#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e59a0.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"

int32_t sub_1433e59a0(void *a1, int32_t a2, uint64_t a3)
{
    uint64_t rbx;
    uint64_t v1, v2, v3;

    if (a2 < 1) {
        v1 = 0;
    } else {
        v2 = (uint32_t)a2;
        v3 = 1;
        v1 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            if ((uint8_t)sub_1404a2380(*(uint64_u *)(a1 + (v3 << 3) - 8), a3, 0) != 0) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v3 < v2);
            if (v3 != v2) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
