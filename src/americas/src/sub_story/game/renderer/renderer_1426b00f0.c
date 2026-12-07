#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426b00f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/network/network_140114b70.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/peds/peds_1409962c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/system/system_141fd7790.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1455b1dd0.h"

int32_t sub_1426b00f0(struct s_1426b00f0_0 *a1, struct s_1426b00f0_1 *a2, void *a3, void *a4)
{
    struct s_1426b00f0_32 *v1, *v3;
    uint64_t v2, v4;
    struct s_1426b00f0_1 *v5;
    bool v6;
    int32_t v7;
    uint32_t local_34;

    v1 = (struct s_1426b00f0_32 *)a1->f0x8a0_64;
    if (v1 != NULL) {
        v2 = a1->f0x8a8_64;
        if (v2 != 0) {
            VCALL(v1, 60)(v1, v2);
            v1 = (struct s_1426b00f0_32 *)a1->f0x8a0_64;
            if (v1 == NULL) goto L_b1;
        }
        VCALL(v1, 0)(v1, 1);
        if (a1->f0x8a0_64 != 0) {
            sub_140004b40(&g_14abbf350);
            v3 = (struct s_1426b00f0_32 *)a1->f0x8a0_64;
            if (v3 != NULL) {
                sub_1452dfd90(v3, (void *)a1 + 2208);
            }
            a1->f0x8a0_64 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
    }
L_b1:
    a1->f0x8b8_8 = 0;
    a1->f0x8b0_64 = 0;
    if ((a2->f0x1c_8 & 0x1f) != 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 35))(a2)   == 0) {
        v4 = sub_144fdf400(*(uint32_u *)(a1->f0x30_64 + 156));
        if ((uint8_t)sub_141fd7790(v4 + 0x6860, a2->f0x10_32) != 0) {
            return 0;
        }
        v5 = NULL;
        a4 = NULL;
    } else {
        if (a2->f0xb0_8 == 1) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 142))(a2)   == 0) {
                v5 = a2;
                goto L_b9;
            }
        }
        sub_140114b70(a2, a1->f0x30_64, a3, a4, 0);
        sub_140996500(sub_144fdf400(*(uint32_u *)(a1->f0x30_64 + 156)));
        v5 = a2;
    }
L_b9:
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 50))(a2, a1->f0x30_64, (void *)a1 + 2208)   == 0) {
        v6 = v5 == NULL;
        if (!v6) {
            if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v5->f0xb1_8) != 0) goto L_b12;
        }
        sub_1455b1dd0(a2->f0x40_32, &local_34, *(uint32_u *)a3);
        a2->f0x40_32 = local_34;
        VCALL(a2, 45)(a2, a1->f0x30_64, 0);
        v7 = a2->f0x44_32;
        if ((int16_t)v7 < (int16_t)a2->f0x40_16 || v7 >> 16 > (int16_t)a2->f0x42_16) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 82))(a2, (uint32_t)(int16_t)v7)   != 0) {
            a2->f0x1c_32 = (a2->f0x1c_32 & 0xffffffe0) | 4;
            return 0;
        }
        a2->f0x29_8 = a2->f0x29_8 & 0xfe;
        if (v6) {
            return 0;
        }
        v5->f0xb0_16 = 0;
        v5->f0xa0_64 = 0;
        v5->f0xa8_32 = 0xffffffff;
        return 0;
    }
L_b12:
    a1->f0x8b0_32 = (uint32_t)sub_1403e33b0(a2);
    return ((uint64_t)a4 & 0xffffffffffffff00) | 1;
}
