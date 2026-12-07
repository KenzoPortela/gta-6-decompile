#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1413deb10.h"

int32_t sub_1413deb10(void *a1)
{
    uint32_t v1, v5, v6;
    uint8_t v2, v7;
    int8_t v3;
    void *v4;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint8_t *)a1;
        v3 = v2;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = 0;
            v4 = a1 + 1;
            do {
                v5 = v3 + (v1 << 4);
                v6 = (v5 >> 24) & 0xfffffff0;
                v1 = (v5 & 0xfffffff) ^ v6;
                v7 = *(uint8_t *)v4;
                v3 = v7;
                v4 = v4 + 1;
            } while (v3 != 0);
        }
    }
    return v1;
}
