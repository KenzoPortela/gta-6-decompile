#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141966e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"
#include "americas/src/sub_story/game/peds/peds_1409b16a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03270.h"
#include "americas/src/sub_story/game/vfx/vfx_14185c480.h"
#include "americas/src/sub_story/game/vfx/vfx_141f84bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14253df80.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e68080.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

uint64_t sub_141966e70(uint32_t a1)
{
    uint64_t local_18;

    sub_140347fd0(&local_18, &g_1476454b8);
    sub_141966eb0(*(uint64_u *)(g_147645500 + ((uint64_t)a1 << 3)));
    return sub_1402c59f0(local_18);
}

void sub_141966eb0(struct s_141966eb0_0 *a1)
{
    struct s_141966eb0_33 *v1;
    void *v2, *v4;
    uint64_t v3, v5;

    if ((uint8_t)sub_14185c5a0(a1) == 0) {
        return;
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x124c_8 = 1;
    v1->f0x10a8_8 = *(uint8_t *)(sub_140c65040(a1->f0x0_32) + 158);
    v1->f0x10a0_64 = a1->f0x8_64;
    if (a1->f0x1133_8 == 0) {
        v2 = (void *)a1 + 4600;
        if (a1->f0x11e4_8 == 1) {
            v3 = a1->f0x11d8_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        a1->f0x11f0_16 = 0;
        a1->f0x11e0_32 = 0;
        a1->f0x11e4_8 = 0;
        a1->f0x11d8_64 = (uint64_t)v2;
        a1->f0x11e2_16 = 64;
        a1->f0x11d0_32 = 1;
        v4 = (void *)a1 + 5152;
        if (a1->f0x140c_8 == 1) {
            v5 = a1->f0x1400_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        a1->f0x1418_16 = 0;
        a1->f0x1408_32 = 0;
        a1->f0x140c_8 = 0;
        a1->f0x1400_64 = (uint64_t)v4;
        a1->f0x140a_16 = 64;
        a1->f0x13f8_32 = 1;
        sub_141967020(a1, (void *)a1 + 4560, (void *)a1 + 5112);
    }
    v1->f0x10a0_64 = 0;
    v1->f0x10a8_8 = 0;
    v1->f0x124c_8 = 0;
    return;
}

void sub_141967020(struct s_141967020_0 *a1, struct s_141967020_1 *a2, struct s_141967020_2 *a3)
{
    uint64_t r13;
    uint32_t v1, v2, v7, v16, v19;
    void *v3, *v5, *v6, *v12, *v18;
    struct s_141967020_32 *v4;
    struct s_141967020_33 *v8;
    uint16_t v9;
    uint64_t v10, v11, v21;
    struct s_141967020_34 *v13;
    uint8_t v14, v15;
    struct s_141967020_36 *v17;
    struct s_141967020_37 *v20;

    v1 = a1->f0x1624_32;
    if (v1 < 65) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x1628_64;
        sub_14253dfc0(v3, v3 + ((uint64_t)v1 << 3), v1, a1);
        v2 = a1->f0x1624_32;
    }
    v4 = (struct s_141967020_32 *)sub_140c65040(a1->f0x0_32);
    if (v2 == 0) {
        return;
    }
    v5 = (void *)a1->f0x1628_64;
    v6 = v5 + ((uint64_t)v2 << 3);
    v7 = (r13 & 0xffffffffffffff00) | v4->f0x92_8;
    do {
        v8 = *(ptr_u *)v5;
        if ((uint8_t)v7 == 0) {
            v9 = a3->f0x10_16;
            if (v9 < a3->f0x12_16) {
                v10 = a3->f0x20_16;
                v11 = v8->f0x10_32;
                v12 = (void *)a3->f0x8_64;
                a3->f0x10_16 = (uint64_t)v9 + 1;
                *(uint64_u *)(v12 + ((uint64_t)v9 << 3)) = (v10 << 32) | v11;
            }
        }
        if (v8->f0x10_32 == 0) goto continue_b20;
        if (a2->f0x10_16 >= a2->f0x12_16) goto continue_b20;
        if ((uint8_t)sub_14253f9c0(a1, v8) == 0) goto continue_b20;
        if ((v8->f0x154_8 & 1) == 0) {
            v13 = NULL;
        } else {
            v13 = (struct s_141967020_34 *)v8->f0x48_64;
        }
        sub_141f84bd0(a1->f0x0_32, a1->f0x10_64, a2, v13, v8);
        if (v13 == NULL) goto continue_b20;
        v14 = v13->f0x30_8;
        if (v14 != 3) {
            v15 = 0;
        } else {
            v16 = v13->f0x9c_32;
            if ((uint8_t)sub_144ed25d0(v16) == 0) {
                v15 = 0;
            } else {
                v15 = sub_14296ade0(*(uint64_u *)(sub_144f03110(v16) + 8)) != 0;
            }
        }
        if (v15 == 0 && v14 != 2) goto continue_b20;
        sub_141f84c70(a1, a2, v13->f0x9c_32);
        if (v14 != 2) {
            if (v15 == 0) goto continue_b20;
        } else {
            if ((uint32_t)v13->f0xfa_8 - 7 >= 2) {
                if ((uint8_t)sub_144e68080(v13) != 0) {
                    if ((uint32_t)sub_144ebf770(v13->f0x9c_32, 0) == 0) {
                        if ((v15 | ((v4->f0x0_32 != 10) & (*(uint16_u *)(*(uint64_u *)*(uint64_u *)(v13->f0x20_64 + 248) + 10) == 0xffff))) == 0) goto continue_b20;
                        goto L_b29;
                    }
                }
            }
            if ((v15 | (v4->f0x0_32 != 10)) == 0) goto continue_b20;
        }
    L_b29:
        v17 = (struct s_141967020_36 *)sub_144eb3780(v13->f0x9c_32);
        if (v17 == NULL) goto continue_b20;
        v18 = (void *)v17 + 64;
        v19 = 0;
        for (;;) {
            if (v19 >= (uint32_t)sub_144db6280(v17->f0x8_64)) break;
            v20 = (struct s_141967020_37 *)sub_144db6390(v18, v19);
            if (v20 != NULL) {
                v21 = *(uint64_u *)(sub_144e25990(v20->f0x9c_32) + 24);
                sub_141f84bd0(a1->f0x0_32, a1->f0x10_64, a2, v20, v21);
                v7 = v7;
            }
            v19 = v19 + 1;
        }
    continue_b20:
        v5 = v5 + 8;
    } while (v5 != v6);
    return;
}
