#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141800d00.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ef10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415caa50.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/script/script_141801210.h"
#include "americas/src/sub_story/game/renderer/renderer_141844140.h"
#include "americas/src/sub_story/game/animation/animation_141abba00.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/renderer/renderer_144935d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/system/system_1454dce70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_141800d00(struct class_146697800 *a1, uint32_t a2, struct s_141800d00_2 *a3)
{
    struct s_144da54f0_0 *v1;
    struct s_144f62a80_2 *v2;
    void *v3, *v4, *v5, *v10, *v15;
    struct s_141800d00_46 *v6;
    uint64_t v7, v13, v18, v19, v27;
    struct s_141800d00_35 *v8;
    struct s_144f62a80_2 *v9;
    struct s_141800d00_36 *v11;
    uint32_t v12, v22, v23, v24, v25;
    struct s_141800d00_37 *v14;
    struct s_141800d00_39 *v16;
    struct s_141800d00_40 *v17;
    struct s_141800d00_32 *v20, *v21;
    struct class_1465e2ae0 *v26;
    uint8_t local_76e8[16];
    uint64_t local_76d8;
    uint8_t local_76c8[15144];
    uint64_t local_3b88;
    uint8_t local_3b78[15176];

    __chkstk();
    if (a2 == 4) {
        v1 = (struct s_144da54f0_0 *)a3->f0x8_64;
        sub_144da54f0(v1, ((struct s_140034e90_1 *)(a1->f0xf50_64)), 0, ((uint64_t)(&g_14abbebc8)));
        v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_76d8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
        v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b88))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
        sub_1408c8140(((struct class_146696f80 *)(&local_3b88)), &local_76d8, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        if ((int32_t)a1->f0x1060_32 >= 0 && a1->f0x844_32 != 0) {
            v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v6 = (struct s_141800d00_46 *)sub_1415cab80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
            if (!(lshr32((uint32_t)*(uint8_t *)(v6->f0x30_64 + 715), (uint32_t)(a1->f0x1060_32 == 1)) & 1)) {
                sub_141846070(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_76d8)));
                sub_144935d40(a1, ((struct class_146699020 *)(&local_3b88)), ((struct class_1466998a0 *)(&local_76d8)));
            }
        }
        sub_141801210(a1);
        local_3b88 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3b78);
        local_76d8 = (uint64_t)&g_146696f80;
        v7 = (uint64_t)local_76c8;
    } else {
        if (a2 != 0) {
            if (a2 == 6) {
                sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 26, 0);
                a1->f0x1088_8 = a1->f0x1088_8 & 0x7f;
                return ((uint64_t)(sub_1454dce70(((char *)((void *)a1)) + 3920, 0)));
            }
            return 0x76e8;
        }
        v8 = (struct s_141800d00_35 *)a1->f0x20_64;
        v9 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_76d8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint8_t *)(((char *)(v10)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v9);
        a1->f0xf7b_8 = a1->f0xf7b_8 | 0x20;
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 8, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 6, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 5, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 11, 0);
        v11 = (struct s_141800d00_36 *)a1->f0xf58_64;
        if (v11 != NULL) {
            v12 = atomic_add32((uint64_t)&v11->f0x30_32, 0xffffffff);
            if (v12 == 1) {
                sub_144e3f350(v11);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 64);
            }
            a1->f0xf58_64 = 0;
        }
        v13 = sub_14166ca70(0x6f0783f5, 0xcf7c3b18);
        v14 = (struct s_141800d00_37 *)sub_144f97130(72);
        if (v14 != NULL) {
            sub_144f92480(v14);
        }
        v15 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v16 = ((struct s_141800d00_39 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v15)) + ((uint64_t)*(uint8_t *)(((char *)(v15)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48)));
        v17 = (struct s_141800d00_40 *)v16->f0x80_64;
        v18 = v16->f0xa8_64;
        if (v17 == NULL) {
            v19 = 0;
        } else {
            v19 = v17->f0x40_64;
        }
        *(uint64_u *)local_76e8 = v19;
        *(uint64_u *)&local_76e8[8] = v18;
        ((struct class_14667a880 *)((struct class_14667a880 *)&local_3b88))->ctor(((void *)(*(uint64_u *)(sub_14037bcb0(v15) + 8))), v13, local_76e8);
        sub_144db8f30(((struct class_14667a880 *)(&local_3b88)), v14);
        v20 = (struct s_141800d00_32 *)sub_144f97130(64);
        if (v20 != NULL) {
            sub_14521d3d0(v20, v14, 0, 0, 1);
        }
        sub_144da54f0(v20, ((struct s_140034e90_1 *)(sub_141af7ed0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))), 0, ((uint64_t)(&g_14abbebc8)));
        v21 = (struct s_141800d00_32 *)a1->f0xf50_64;
        if (v21 != v20) {
            v22 = atomic_add32((uint64_t)&v20->f0x30_32, 1);
            if (v21 != NULL) {
                v23 = atomic_add32((uint64_t)&v21->f0x30_32, 0xffffffff);
                if (v23 == 1) {
                    sub_144e3f350(v21);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 64);
                }
            }
            a1->f0xf50_64 = (uint64_t)v20;
        }
        v24 = atomic_add32((uint64_t)&v20->f0x30_32, 0xffffffff);
        if (v24 == 1) {
            sub_144e3f350(v20);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 64);
        }
        v25 = atomic_add32((uint64_t)&v14->f0x20_32, 0xffffffff);
        if (v25 == 1) {
            sub_14521d280(((struct s_140b0ad20_0 *)(v14)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 72);
        }
        sub_141abba00(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_76d8)), 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 1, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
        v26 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 26, 0);
        v26->f0x28_32 = v8->f0x4b4_32;
        v26->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v26)));
        sub_141373140(v26, ((struct class_146696f80 *)(&local_76d8)), 0x4fffff, 0xe4df46d5, ((uint64_t)(((char *)((void *)v8)) + 1136)));
        *(uint32_u *)(*(uint64_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_76c8[15136] + 8)))) + 48) + 708) = 0x7f7fffff;
        local_76d8 = (uint64_t)&g_146696f80;
        v7 = (uint64_t)local_76c8;
    }
    v27 = sub_144e2aa90(((void *)(v7)));
    return v27;
}
