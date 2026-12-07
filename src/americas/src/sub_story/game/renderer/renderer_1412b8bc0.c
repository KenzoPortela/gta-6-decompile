#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b8bc0.h"
#include "americas/src/sub_story/game/vfx/vfx_14574d1a0.h"

uint64_t sub_1412b8bc0(void *a1)
{
    uint64_t v1, v3, v4, v5;
    uint8_t v2;
    uint8_t local_78[70];
    uint8_t local_32[50];

    *(v256_u *)&local_78[32] = *(v256_u *)&g_146202ce0;
    *(uint64_u *)&local_78[61] = 0x84fbe8f5f3eeeee2;
    *(uint8_t *)&local_78[69] = 1;
    v1 = 0;
    v2 = 160;
    do {
        v3 = (uint64_t)local_78 + v1;
        *(uint8_t *)(v3 + 70) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 37);
    v4 = sub_14574d4e0(local_32, a1);
    if (*(uint8_t *)&local_78[69] == 1) {
        v5 = 0xffffffffffffffdb;
        for (;;) {
            *(uint8_t *)(local_78 + v5 + 107) = 0;
            v4 = v5 + 1;
            if (v5 != -1) {
                v5 = v4;
            } else {
                break;
            }
        }
    }
    return v4;
}
