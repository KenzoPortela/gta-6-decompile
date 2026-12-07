#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c0e90.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdae0.h"

void *sub_1406c0e90(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3, v5;

    if (a2 == 0) {
        if (a1 == 0) {
            return NULL;
        }
        v1 = *(uint32_u *)&g_14765f9dc;
        if (v1 != 0) {
            v2 = (void *)&g_14765f9e0;
            v3 = v1;
            do {
                if (*(uint32_u *)v2 == a1) {
                    return v2;
                }
                v2 = v2 + 144;
                v3 = v3 - 1;
            } while (v3 != 0);
        }
    } else {
        v4 = *(uint32_u *)&g_147660be4;
        if (v4 != 0) {
            v2 = (void *)&g_147660be8;
            v5 = v4;
            do {
                if (*(uint32_u *)v2 == a1) {
                    return v2;
                }
                v2 = v2 + 144;
                v5 = v5 - 1;
            } while (v5 != 0);
        }
    }
    return NULL;
}
