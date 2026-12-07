#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145316b30.h"
#include "americas/src/sub_story/game/task/ai_14013d370.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90fa0.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/audio/audio_141562b60.h"
#include "americas/src/sub_story/game/peds/peds_1439aba80.h"
#include "americas/src/sub_story/game/peds/peds_143aa1870.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a40090.h"

void sub_145316b30(struct s_145316b30_0 *a1, struct s_145316b30_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3, v4, v5;

    v1 = (void *)a2 + 672;
    v2 = a2->f0x8_64;
    sub_145316c30(a1, a1->f0xe8_8, v1);
    a1->f0xe8_8 = 0;
    if (a2->f0x2b0_8 != 0 || a2->f0x678_8 == 1) {
        if (sub_145491cc0(a2->f0x3f0_32, a2->f0x3f4_8) == 0) {
            if (sub_145491cc0(a2->f0x330_32, a2->f0x334_8) == 0) goto L_b2;
        }
        sub_1439aba80((void *)a1 + 64, v2 & 0xfffffffffffffff0, v1);
        goto L_b3;
    }
L_b2:
    if ((a1->f0xe0_8 & 0x40) != 0) {
        sub_1415631c0((void *)a1 + 64);
    }
L_b3:
    v3 = (a1->f0xe9_8 & 0xfe) | (a2->f0x10_8 >> 7);
    a1->f0xe9_8 = v3;
    v4 = (v3 & 0xfd) | ((uint8_t)(a2->f0x10_32 >> 7) & 2);
    a1->f0xe9_8 = v4;
    v5 = (v4 & 0xfb) | ((uint8_t)(a2->f0x10_32 >> 7) & 4);
    a1->f0xe9_8 = v5;
    a1->f0xe9_8 = (v5 & 0xf7) | ((uint8_t)(a2->f0x10_32 >> 7) & 8);
    return;
}

void sub_145316c30(struct s_145316c30_0 *a1, uint8_t a2, struct s_145316c30_2 *a3)
{
    uint64_t v1, v4;
    struct s_145316c30_32 *v2;
    struct s_145316c30_33 *v3;
    void *v5;
    uint8_t v6;
    uint128_t local_48;

    if (a2 != 0) {
        a1->f0x36_8 = a1->f0x36_8 & 0xfe;
    }
    if (a3 != NULL) {
        if (a3->f0x10_8 != 0) {
            v1 = sub_145491cc0(a3->f0x90_32, a3->f0x94_8) == 0 ? (uint64_t)a3 + 288 : (uint64_t)a3 + 96;
            v2 = (struct s_145316c30_32 *)sub_145491cc0(*(uint32_u *)(v1 + 48), *(uint8_t *)(v1 + 52));
            if (v2 == NULL) {
                a1->f0x34_8 = 0;
                a1->f0x30_32 = 0;
                a1->f0x36_8 = a1->f0x36_8 & 0xfd;
                return;
            }
            v3 = (struct s_145316c30_33 *)sub_14523d920(v2->f0x130_16);
            v4 = sub_145491cc0(a3->f0x90_32, a3->f0x94_8);
            v5 = (void *)a1 + 16;
            if (v4 == 0) {
                sub_145a40690(a3, &local_48);
                *(uint128_t *)v5 = local_48;
                sub_140be59a0(a3, &local_48);
            } else {
                sub_14013d370(a3, &local_48);
                *(uint128_t *)v5 = local_48;
                sub_140be5a10(a3, &local_48);
            }
            *(uint128_t *)a1 = local_48;
            v6 = v2->f0x98_8;
            a1->f0x34_8 = v6;
            a1->f0x30_32 = (uint32_t)sub_143aa1cc0(v6);
            a1->f0x36_8 = a1->f0x36_8 | 2;
            if (v3 == NULL) {
                return;
            }
            a1->f0x35_8 = v3->f0x1f8_8;
            return;
        }
    }
    a1->f0x34_8 = 0;
    a1->f0x30_32 = 0;
    a1->f0x36_8 = a1->f0x36_8 & 0xfd;
    return;
}
