#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14225dc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b7f50.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1458d7e00.h"

void sub_14225dc10(struct s_14225dc10_0 *a1, uint32_t a2)
{
    struct s_14225dc10_35 *v1, *v5;
    uint64_t v2;
    uint32_t v3, v6;
    void *v4;

    if (a2 == 12) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(v1->f0x8_64 + 840);
        }
        v3 = a1->f0x10_32;
        v4 = (void *)a1->f0x18_64;
    } else {
        if (a2 != 4) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
        if (v5 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(v5->f0x8_64 + 840);
        }
        v3 = a1->f0x0_32;
        v4 = (void *)a1->f0x8_64;
    }
    v6 = (uint32_t)sub_1458d7e00(v3, v4, v2);
    if (v6 == -1) {
        return;
    }
    sub_144036260(v4 + (uint64_t)(v6 >> 4) * 208 + (uint64_t)(v6 & 0xf) * 12 + 20); return;
}
