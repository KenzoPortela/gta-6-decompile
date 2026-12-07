#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14135c440.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/streaming/streaming_140006590.h"

void sub_14135c440(struct s_14135c440_0 *a1, uint64_t a2)
{
    int32_t v1, v3;
    void *v2, *v4;

    if ((int32_t)a2 < 1) {
        return;
    }
    for (;;) {
        if (a1->f0x24_32 != 0) {
            sub_140006590(a1, 32);
            a2 = (uint32_t)a2;
        } else {
            v1 = a1->f0x20_32;
            if (v1 >= (int32_t)a1->f0x28_32) {
                sub_140006590(a1, 32);
                a2 = (uint32_t)a2;
            } else {
                v2 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v1 + 1;
                *(uint8_t *)(v2 + v1) = 32;
            }
        }
        if (a1->f0x24_32 == 0) {
            v3 = a1->f0x20_32;
            if (v3 < (int32_t)a1->f0x28_32) {
                v4 = (void *)a1->f0x10_64;
                a1->f0x20_32 = v3 + 1;
                *(uint8_t *)(v4 + v3) = 32;
                goto continue_b7;
            }
        }
        sub_140006590(a1, 32);
        a2 = (uint32_t)a2;
    continue_b7:
        if ((uint32_t)a2 != 1) {
            a2 = (uint32_t)a2 - 1;
        } else {
            break;
        }
    }
    return;
}
