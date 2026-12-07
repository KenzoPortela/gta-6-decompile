#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423d9d70.h"

void *sub_1423d9d70(void *a1, void *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4;

    if (a1 == a2) {
        return a2;
    }
    v1 = a1 + 4;
    if (v1 != a2) {
        do {
            v2 = *(uint32_u *)v1;
            v3 = *(uint32_u *)a1 & 0x3fffff;
            v4 = v2 & 0x3fffff;
            if ((uint8_t)(v3 != 0x3fffff ? (uint32_t)((v4 == v3) & (v4 != 0x3fffff)) : (uint32_t)(v4 == 0x3fffff)) == 0) {
                v5 = a1 + 4;
                if ((uint64_t)v1 - 4 == (uint64_t)a1) {
                    a1 = v5;
                } else {
                    *(uint32_u *)v5 = v2;
                    a1 = v5;
                }
            }
            v1 = v1 + 4;
        } while (v1 != a2);
    }
    a2 = a1 + 4;
    return a2;
}
