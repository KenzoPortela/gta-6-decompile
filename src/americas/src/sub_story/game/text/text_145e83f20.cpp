#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e83f20.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/text/text_1410fdef0.h"
#include "americas/src/sub_story/game/audio/audio_1411aca00.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/text/text_141364f90.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/text/text_1418a2810.h"
#include "americas/src/sub_story/game/text/text_1418a2a60.h"
#include "americas/src/sub_story/game/text/text_1418a2ae0.h"
#include "americas/src/sub_story/game/text/text_1418a2b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c2270.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/network/network_141b4c0c0.h"
#include "americas/src/sub_story/game/network/network_141b4c5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448fc570.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/scene/scene_145850e90.h"
#include "americas/src/sub_story/game/network/network_14585fc00.h"
#include "americas/src/sub_story/game/network/network_14585fc30.h"
#include "americas/src/sub_story/game/network/network_14585fcc0.h"
#include "americas/src/sub_story/game/network/network_14585fdd0.h"
#include "americas/src/sub_story/game/network/network_1458601a0.h"

uint64_t sub_145e83f20(struct class_146698380 *a1, uint32_t a2, struct s_145e83f20_2 *a3)
{
    uint64_t v1, v4, v14, v15, v21, v22;
    struct s_144f62a80_2 *v2;
    void *v3, *v7, *v24, *v27, *v30, *v31;
    struct s_145e83f20_33 *v5, *v28;
    struct s_144f62a80_2 *v6;
    struct class_1465e2a40 *v8;
    uint8_t v9, v10, v11, v12, v13;
    float v16, v17, v18, v19;
    struct s_145e83f20_47 *v20;
    struct s_144f62a80_2 *v23;
    struct s_145e83f20_37 *v25;
    struct s_144f62a80_2 *v26;
    struct s_144f62a80_2 *v29;
    uint64_t local_b238;
    uint8_t local_b228[15144];
    uint8_t local_76e8[16];
    uint8_t local_76d8[10];
    uint64_t local_3b98;
    uint8_t local_3b88[15168];

    __chkstk();
    if (a2 > 4) {
        return 0xb220;
    }
    v1 = a2;
    switch (v1) {
    case 0:
        v2 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 100);
        v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_14669a4c0 *)((struct class_14669a4c0 *)&local_b238))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
        sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 0, 0);
        a1->f0x1f4_64 = 0xffffffffffffffff;
        a1->f0x1f0_8 = a1->f0x1f0_8 | 0x3c;
        v4 = (uint64_t)&local_b238;
        break;
    case 1:
        v5 = (struct s_145e83f20_33 *)a1->f0x20_64;
        v6 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 100);
        v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_14669a4c0 *)((struct class_14669a4c0 *)&local_b238))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v6);
        if (sub_1411ace20(((struct s_14036ec40_0 *)(a1)), 6) == 0) {
            v8 = (struct class_1465e2a40 *)sub_141364f90(((struct s_14036ec40_0 *)(a1)), 6);
            v9 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_b228[15136] + 8)))) + 76);
            *(ptr_u *)&local_76e8[8] = &local_b238;
            *(uint8_t *)local_76d8 = v9;
            *(uint16_u *)&local_76d8[8] = 2;
            *(ptr_u *)local_76e8 = (void *)&g_14669deb0;
            sub_141b4c5a0(v8, ((struct class_14669edf0 *)(local_76e8)));
            v10 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_b228[15136] + 8)))) + 77);
            *(ptr_u *)&local_76e8[8] = &local_b238;
            *(uint8_t *)local_76d8 = v10;
            *(uint16_u *)&local_76d8[8] = 3;
            *(ptr_u *)local_76e8 = (void *)&g_14669deb0;
            sub_141b4c5a0(v8, ((struct class_14669edf0 *)(local_76e8)));
            v11 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_b228[15136] + 8)))) + 74);
            *(ptr_u *)&local_76e8[8] = &local_b238;
            *(uint8_t *)local_76d8 = v11;
            *(uint16_u *)&local_76d8[8] = 0;
            *(ptr_u *)local_76e8 = (void *)&g_14669deb0;
            sub_141b4c5a0(v8, ((struct class_14669edf0 *)(local_76e8)));
            v12 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_b228[15136] + 8)))) + 75);
            *(ptr_u *)&local_76e8[8] = &local_b238;
            *(uint8_t *)local_76d8 = v12;
            *(uint16_u *)&local_76d8[8] = 1;
            *(ptr_u *)local_76e8 = (void *)&g_14669deb0;
            sub_141b4c5a0(v8, ((struct class_14669edf0 *)(local_76e8)));
        }
        sub_141b2e3d0(a1, ((struct class_14669a4c0 *)(&local_b238)));
        v13 = a1->f0x290_8;
        v14 = sub_14585fc00(a1);
        v15 = (uint32_t)v14;
        v16 = v5->f0x26c_f32;
        v17 = v16 * *(float_u *)(sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_b228[15136] + 8)))) + 468);
        v18 = a1->f0x48_f32;
        if ((uint8_t)v14 != 0 || v13 != 0 || !(v18 > v17)) {
            if (!(v18 > v17)) goto L_b25;
        } else {
            sub_1458601a0(a1, ((struct class_14669a4c0 *)(&local_b238)));
            v15 = (v15 & 0xffffffffffffff00) | 1;
        }
        v19 = v5->f0x22c_f32;
        v20 = (struct s_145e83f20_47 *)sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_b228[15136] + 8))));
        if ((uint8_t)v15 == 0) {
            if (v19 * v20->f0x1d8_f32 > 0.0f) {
                v15 = sub_1448fc570(a1, ((struct class_14669a4c0 *)(&local_b238)));
            }
        }
    L_b25:
        if ((uint8_t)v15 == 0) {
            a1->f0x61_8 = 0;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
        sub_14585fc30(a1);
        local_b238 = (uint64_t)&g_146696f80;
        v21 = (uint64_t)local_b228;
        v22 = sub_144e2aa90(((void *)(v21)));
        return v22;
    case 2:
        return *(int32_u *)(g_14676e964 + (v1 << 2)) + (uint64_t)g_14676e964;
    case 3:
        v23 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 100);
        v24 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_14669a4c0 *)((struct class_14669a4c0 *)&local_b238))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v24)) + ((uint64_t)*(uint8_t *)(((char *)(v24)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v23);
        sub_14585fcc0(a1, ((struct class_14669a4c0 *)(&local_b238)));
        v4 = (uint64_t)&local_b238;
        break;
    case 4:
        v25 = (struct s_145e83f20_37 *)a3->f0x8_64;
        v26 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 100);
        v27 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_14669a4c0 *)((struct class_14669a4c0 *)&local_b238))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v27)) + ((uint64_t)*(uint8_t *)(((char *)(v27)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v26);
        sub_145850e90(a1, ((void *)(v25->f0x0_64)), ((struct s_140075a70_38 *)(v25->f0x8_64)));
        v28 = (struct s_145e83f20_33 *)a1->f0x20_64;
        sub_1418a2b00(a1, ((struct class_14669a4c0 *)(&local_b238)), a1->f0x40_f32 / v28->f0x25c_f32);
        v29 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v30 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_14669a4c0 *)((struct class_14669a4c0 *)local_76e8))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v30)) + ((uint64_t)*(uint8_t *)(((char *)(v30)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v29);
        v31 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_14669a4c0 *)((struct class_14669a4c0 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v31)) + ((uint64_t)*(uint8_t *)(((char *)(v31)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v25);
        if (v28->f0x2a4_8 == 1) {
            sub_1408c8140(((struct class_146696f80 *)(&local_3b98)), local_76e8, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
        sub_14585fdd0(a1, v25, ((struct class_14669a4c0 *)(&local_b238)));
        sub_1418a2ae0(a1);
        local_3b98 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3b88);
        *(ptr_u *)local_76e8 = (void *)&g_146696f80;
        sub_144e2aa90(local_76d8);
        local_b238 = (uint64_t)&g_146696f80;
        v21 = (uint64_t)local_b228;
        v22 = sub_144e2aa90(((void *)(v21)));
        return v22;
    default:
        __unreachable();
    }
    *(ptr_u *)v4 = (void *)&g_146696f80;
    v21 = (uint64_t)local_b228;
    v22 = sub_144e2aa90(((void *)(v21)));
    return v22;
}
