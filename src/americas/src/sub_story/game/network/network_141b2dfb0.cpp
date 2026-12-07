#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b2dfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/audio/audio_1411aca00.h"
#include "americas/src/sub_story/game/text/text_141364f90.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/text/text_1418a2810.h"
#include "americas/src/sub_story/game/text/text_1418a2a60.h"
#include "americas/src/sub_story/game/text/text_1418a2ae0.h"
#include "americas/src/sub_story/game/text/text_1418a2b00.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/scene/scene_145850e90.h"
#include "americas/src/sub_story/game/renderer/renderer_145850ed0.h"

void sub_141b2dfb0(struct class_146698380 *a1, uint32_t a2, struct s_141b2dfb0_2 *a3)
{
    struct s_141b2dfb0_36 *v1;
    float v2, v3;
    struct s_144f62a80_2 *v4;
    void *v5, *v23, *v26, *v30, *v31;
    uint32_t v6, v7, v8, v10, v11, v12, v14, v15, v16, v18, v19;
    struct s_141b2dfb0_37 *v9;
    struct s_141b2dfb0_38 *v13;
    struct s_141b2dfb0_39 *v17;
    struct s_141b2dfb0_40 *v20;
    struct class_1465e2a40 *v21;
    struct s_144f62a80_2 *v22;
    struct s_141b2dfb0_35 *v24;
    struct s_144f62a80_2 *v25;
    struct s_141b2dfb0_34 *v27;
    uint128_t v28;
    struct s_144f62a80_2 *v29;
    uint64_t v32;
    uint8_t local_b258[64];
    uint64_t local_b218;
    uint8_t local_b208[15168];
    uint64_t local_76c8;
    uint8_t local_76b8[15168];
    uint64_t local_3b78;
    uint8_t local_3b68[15176];

    __chkstk();
    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = (struct s_141b2dfb0_36 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 1, 0);
        if (v1 != NULL) {
            v2 = v1->f0x20_f32;
            v3 = v1->f0x24_f32;
            if (!(v2 >= v3)) {
                if (v2 > v3 - v1->f0x2c_f32) goto L_b15;
            }
            v1->f0x2c_32 = 0x3e99999a;
            v1->f0x30_32 = (uint32_t)sub_1407f4f10(v1);
            VCALL(v1, 2)(v1);
        }
    L_b15:
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 4, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 6, 0);
        v4 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_14669a4c0 *)((struct class_14669a4c0 *)&local_b218))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v4);
        v6 = a1->f0x1f0_32;
        if (a1->f0x2a8_32 != 1) {
            v7 = v6 & 0xfffffffb;
            a1->f0x1f0_32 = v7;
            v8 = v7;
        } else {
            v9 = (struct s_141b2dfb0_37 *)a1->f0x6f8_64;
            if (v9 == NULL) {
                v10 = v6 & 0xfffffffb;
                a1->f0x1f0_32 = v10;
                v8 = v10;
            } else if (v9->f0x66_8 != 0) {
                v8 = v6;
            } else {
                v11 = v6 & 0xfffffffb;
                a1->f0x1f0_32 = v11;
                v8 = v11;
            }
        }
        if (a1->f0x708_32 != 1) {
            v12 = v8 & 0xfffffff7;
            a1->f0x1f0_32 = v12;
            v8 = v12;
        } else {
            v13 = (struct s_141b2dfb0_38 *)a1->f0xb58_64;
            if (v13 == NULL) {
                v14 = v8 & 0xfffffff7;
                a1->f0x1f0_32 = v14;
                v8 = v14;
            } else if (v13->f0x66_8 == 0) {
                v15 = v8 & 0xfffffff7;
                a1->f0x1f0_32 = v15;
                v8 = v15;
            }
        }
        if (a1->f0xb68_32 != 1) {
            v16 = v8 & 0xffffffef;
            a1->f0x1f0_32 = v16;
            v8 = v16;
        } else {
            v17 = (struct s_141b2dfb0_39 *)a1->f0xfb8_64;
            if (v17 == NULL) {
                v18 = v8 & 0xffffffef;
                a1->f0x1f0_32 = v18;
                v8 = v18;
            } else if (v17->f0x66_8 == 0) {
                v19 = v8 & 0xffffffef;
                a1->f0x1f0_32 = v19;
                v8 = v19;
            }
        }
        if (a1->f0xfc8_32 == 1) {
            v20 = (struct s_141b2dfb0_40 *)a1->f0x1418_64;
            if (v20 != NULL && v20->f0x66_8 != 0) break;
        }
        a1->f0x1f0_32 = v8 & 0xffffffdf;
        break;
    case 1:
        if (sub_1411ace20(((struct s_14036ec40_0 *)(a1)), 5) == 0) {
            v21 = (struct class_1465e2a40 *)sub_141364f90(((struct s_14036ec40_0 *)(a1)), 5);
            v21->f0x28_64 = 0xffffffff00000000;
            v21->f0x18_32 = 2;
        }
        v22 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v23 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_14669a4c0 *)((struct class_14669a4c0 *)&local_b218))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v23)) + ((uint64_t)*(uint8_t *)(((char *)(v23)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v22);
        sub_141b2e3d0(a1, ((struct class_14669a4c0 *)(&local_b218)));
        if ((uint8_t)sub_145850ed0(((struct s_145850ed0_0 *)(a1->f0x20_64)), (uint8_t)a1->f0x1e8_32, ((struct class_14669a4c0 *)(&local_b218))) != 0) {
            a1->f0x61_8 = 3;
            a1->f0x62_8 = a1->f0x62_8 | 2;
        }
        a1->f0x1e9_8 = a1->f0x1e9_8 | 0x10;
        break;
    case 2: case 3: case 5:
        return;
    case 4:
        v24 = (struct s_141b2dfb0_35 *)a3->f0x8_64;
        v25 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 120);
        v26 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_14669a4c0 *)((struct class_14669a4c0 *)&local_b218))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)*(uint8_t *)(((char *)(v26)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v25);
        sub_145850e90(a1, ((void *)(v24->f0x0_64)), ((struct s_140075a70_38 *)(v24->f0x8_64)));
        v27 = (struct s_141b2dfb0_34 *)a1->f0x20_64;
        v28 = (uint128_t)a1->f0x40_32 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_1418a2b00(a1, ((struct class_14669a4c0 *)(&local_b218)), insert128(v28, as_u32(as_f32((uint32_t)v28) / v27->f0x248_f32), 0, 32));
        v29 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v30 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_14669a4c0 *)((struct class_14669a4c0 *)&local_3b78))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v30)) + ((uint64_t)*(uint8_t *)(((char *)(v30)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v29);
        v31 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_14669a4c0 *)((struct class_14669a4c0 *)&local_76c8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v31)) + ((uint64_t)*(uint8_t *)(((char *)(v31)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v24);
        if (v27->f0x2a4_8 == 1) {
            sub_1408c8140(((struct class_146696f80 *)(&local_76c8)), &local_3b78, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
        VCALL(&local_76c8, 17)(&local_76c8, local_b258);
        sub_1418a2ae0(a1);
        local_76c8 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_76b8);
        local_3b78 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3b68);
        local_b218 = (uint64_t)&g_146696f80;
        v32 = (uint64_t)local_b208;
        sub_144e2aa90(((void *)(v32)));
        return;
    case 6:
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0); return;
    default:
        __unreachable();
    }
    local_b218 = (uint64_t)&g_146696f80;
    v32 = (uint64_t)local_b208;
    sub_144e2aa90(((void *)(v32)));
    return;
}
