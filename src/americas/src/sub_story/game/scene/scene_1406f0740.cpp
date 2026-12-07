#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_14002d2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/audio/audio_1400586d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/camera/camera_1400be080.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/renderer/renderer_1401016a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/network/network_14011a080.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/scene/scene_1401f6e60.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa830.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/network/network_1404e1500.h"
#include "americas/src/sub_story/game/network/network_1404e1520.h"
#include "americas/src/sub_story/game/network/network_1404e1660.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/vfx/vfx_1405249a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/text/text_140f18ce0.h"
#include "americas/src/sub_story/game/text/text_140f18e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6ab30.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6ac20.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_1411ad110.h"
#include "americas/src/sub_story/game/physics/physics_141837a40.h"
#include "americas/src/sub_story/game/network/network_141a5a3e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b10230.h"
#include "americas/src/sub_story/game/peds/peds_14206c090.h"
#include "americas/src/sub_story/game/peds/peds_142073790.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d730.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bf10.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"
#include "americas/src/sub_story/game/physics/physics_144f56fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0d70.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/peds/peds_14521e1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452327e0.h"
#include "americas/src/sub_story/game/scene/scene_1452f8e30.h"
#include "americas/src/sub_story/game/task/ai_145361c50.h"
#include "americas/src/sub_story/game/scene/scene_145387f50.h"
#include "americas/src/sub_story/game/scene/scene_145387f70.h"
#include "americas/src/sub_story/game/scene/scene_145387fb0.h"
#include "americas/src/sub_story/game/scene/scene_145388040.h"
#include "americas/src/sub_story/game/physics/physics_1453aba30.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d21e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d2210.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"
#include "americas/src/sub_story/game/system/system_14594b1f0.h"

int32_t sub_1406f0740(struct s_1406f0740_0 *a1, void *a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v6;
    uint32_t v7, v10;
    int32_t v8;
    struct s_1406f0740_32 *v9;
    uint8_t local_c478[32];
    uint128_t local_c458;
    uint128_t local_c448;
    uint128_t local_c438;
    uint8_t local_c428[25088];
    uint8_t local_6228[25088];

    __chkstk();
    v1 = ((char *)((void *)a1)) + 640;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_1406f0b40(a1);
    sub_1406f0b90(a1);
    sub_1406f0ad0(a1);
    sub_1406f0b00(a1);
    v2 = a1->f0x2e9_8;
    if (__builtin_expect(!!((v2 & 0x20) != 0), 0)) {
        a1->f0x2e9_8 = v2 & 0xdf;
        v3 = 0;
        do {
            v4 = (uint64_t)local_c478 + v3;
            sub_145387f50(((void *)(v4 + 0x6250)));
            sub_145387f50(((void *)(v4 + 0x6280)));
            sub_145387f50(((void *)(v4 + 0x62b0)));
            sub_145387f50(((void *)(v4 + 0x62e0)));
            sub_145387f50(((void *)(v4 + 0x6310)));
            sub_145387f50(((void *)(v4 + 0x6340)));
            sub_145387f50(((void *)(v4 + 0x6370)));
            sub_145387f50(((void *)(v4 + 0x63a0)));
            sub_145387f50(((void *)(v4 + 0x63d0)));
            sub_145387f50(((void *)(v4 + 0x6400)));
            sub_145387f50(((void *)(v4 + 0x6430)));
            sub_145387f50(((void *)(v4 + 0x6460)));
            sub_145387f50(((void *)(v4 + 0x6490)));
            sub_145387f50(((void *)(v4 + 0x64c0)));
            sub_145387f50(((void *)(v4 + 0x64f0)));
            sub_145387f50(((void *)(v4 + 0x6520)));
            *(uint32_u *)(v4 + 0x6550) = 0;
            v3 = v3 + 784;
        } while (v3 != 0x6200);
        v5 = 0;
        do {
            v6 = (uint64_t)local_c478 + v5;
            sub_145387f50(((void *)(v6 + 80)));
            sub_145387f50(((void *)(v6 + 128)));
            sub_145387f50(((void *)(v6 + 176)));
            sub_145387f50(((void *)(v6 + 224)));
            sub_145387f50(((void *)(v6 + 272)));
            sub_145387f50(((void *)(v6 + 320)));
            sub_145387f50(((void *)(v6 + 368)));
            sub_145387f50(((void *)(v6 + 416)));
            sub_145387f50(((void *)(v6 + 464)));
            sub_145387f50(((void *)(v6 + 512)));
            sub_145387f50(((void *)(v6 + 560)));
            sub_145387f50(((void *)(v6 + 608)));
            sub_145387f50(((void *)(v6 + 656)));
            sub_145387f50(((void *)(v6 + 704)));
            sub_145387f50(((void *)(v6 + 752)));
            sub_145387f50(((void *)(v6 + 800)));
            *(uint32_u *)(v6 + 848) = 0;
            v5 = v5 + 784;
        } while (v5 != 0x6200);
        local_c438 = *(uint128_t *)a2;
        sub_1406f1cc0(a1, &local_c438, ((uint64_t)(local_6228)), ((uint64_t)(local_c428)));
        if ((a1->f0x2e9_8 & 8) == 0) {
            local_c448 = *(uint128_t *)a2;
            sub_1406f0e30(a1, &local_c448, ((uint64_t)(local_6228)));
            local_c458 = *(uint128_t *)a2;
            sub_1406f0c70(a1, ((uint64_t)(&local_c458)), ((uint64_t)(local_c428)));
        }
    }
    if (__builtin_expect(!!(sub_1450fb340(a1->f0x270_32) == 0), 1)) {
        v7 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v7;
    }
    if (a1->f0x2dc_f32 > 0.0f && 0.0f >= a1->f0x2e0_f32) {
        v7 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v7;
    }
    v8 = a1->f0x250_32;
    if ((a1->f0x2ea_8 & 2) == 0) {
        if (v8 > 0) {
            v9 = ((struct s_1406f0740_32 *)(*(ptr_u *)a1->f0x240_64));
            if (v9->f0x238_32 != 0) {
                v10 = a1->f0x2c0_32;
                if ((int32_t)v10 < v9->f0x2ba_16) {
                    if (!((*(uint32_u *)(v9->f0x2b0_64 + ((uint64_t)(v10 >> 5) << 2)) >> (v10 & 0x1f)) & 1)) goto L_b20;
                    v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                    return v7;
                }
            }
        }
        if (a1->f0x238_32 == 0) {
            v7 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v7;
        }
        v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v7;
    }
    if (v8 != 0) {
        v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v7;
    }
L_b20:
    if (a1->f0x238_32 != 0) {
        v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v7;
    }
    v7 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v7;
}

void sub_1406f0ad0(void *a1)
{
    sub_145387f70(((char *)(a1)) + 48);
    sub_145387f70(((char *)(a1)) + 304); return;
}

void sub_1406f0b00(struct s_1406f0b00_0 *a1)
{
    struct s_1406f0b00_32 *v1;

    v1 = (struct s_1406f0b00_32 *)sub_1450fb340(a1->f0x270_32);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        if ((uint8_t)sub_1400be080(v1) != 0) {
            a1->f0x2ea_8 = a1->f0x2ea_8 | 0x40;
        }
    }
    return;
}

void sub_1406f0b40(struct s_1406f0b40_0 *a1)
{
    struct s_1406f0b40_32 *v1;
    struct s_1406f0b40_33 *v2;

    if (__builtin_expect(!!((a1->f0x2eb_8 & 4) == 0), 0)) {
        return;
    }
    v1 = (struct s_1406f0b40_32 *)sub_1450fb340(a1->f0x270_32);
    if (v1 != NULL) {
        v2 = (struct s_1406f0b40_33 *)v1->f0x28_64;
        if (v2 != NULL && v2->f0x8_64 != 0) {
            return;
        }
    }
    sub_1406f6140(a1); return;
}

void sub_1406f0b90(struct s_1406f0b90_0 *a1)
{
    struct s_1406f0b90_32 *v1;
    struct s_1406f0b90_33 *v2;
    struct s_1406f0b90_34 *v3;
    uint64_t v4, v5, v6, v7, v8;
    uint8_t local_28[16];

    v1 = (struct s_1406f0b90_32 *)sub_1450fb340(a1->f0x270_32);
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x2e9_8 & 0x10) == 0), 0)) {
        return;
    }
    v2 = (struct s_1406f0b90_33 *)sub_144e258f0(v1);
    v3 = (struct s_1406f0b90_34 *)VCALL(v1, 21)(v1);
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v4 = v2->f0x1a8_64;
    if (v4 == 0) {
        return;
    }
    v5 = sub_140dd8e70(v3->f0x1b8_64, ((void *)(v4)));
    if (v5 != a1->f0x2a0_64) {
        v6 = sub_141a5a790(v1);
        v7 = a1->f0x2a0_64;
        if (v6 != v7) {
            sub_143a02570(((struct s_140003fc0_0 *)(local_28)), v7, v6);
            sub_143a02660(a1, a1->f0x2a0_64, v6, ((struct s_1400095e0_32 *)(local_28)));
            sub_143a021f0(a1->f0x2a0_64);
            a1->f0x2a0_64 = v6;
            v8 = *(uint64_u *)&local_28[8];
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        }
    }
    return;
}

void sub_1406f0c70(struct s_1406f0c70_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v7;
    struct s_1406f0c70_32 *v2;
    uint128_t v3, v4, v11;
    void *v5;
    struct s_1406f0c70_35 *v6;
    uint64_t v8;
    struct s_1406f0c70_33 *v9, *v10;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];

    v1 = a1->f0x270_32;
    *(uint64_u *)&local_f8[8] = a2;
    sub_1406f2990(v1, local_98);
    v2 = (struct s_1406f0c70_32 *)a1->f0x258_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = *(uint128_t *)local_98;
    v4 = *(uint128_t *)&local_98[16];
    v5 = ((char *)((void *)a1)) + 304;
    do {
        *(uint64_u *)local_f8 = 0;
        local_e8 = *(uint128_t *)(*(uint64_u *)v2->f0x0_64 + 208);
        sub_145388040(((struct s_140006c10_32 *)(&local_e8)), ((struct s_145388040_1 *)(v5)), a3, local_f8, 1);
        v6 = ((struct s_140100720_32 *)(*(ptr_u *)local_f8));
        if (((v6 != NULL) & (v2->f0x18_8 >> 2)) != 1) goto continue_b3;
        v7 = ((int64_t)((uint64_t)v6 - a3) >> 4) * 9035139954469984465;
        v8 = (uint64_t)v5 + ((int64_t)(int32_t)v7 << 3) + 6;
        *(uint8_t *)v8 = *(uint8_t *)v8 | 1;
        v9 = (struct s_1406f0c70_33 *)v2->f0x0_64;
        if (v9 == NULL) goto continue_b3;
        v10 = v9;
        for (;;) {
            if (*(float_u *)(v10->f0x0_64 + 160) > 0.0f) break;
            v10 = (struct s_1406f0c70_33 *)v10->f0x8_64;
            if (v10 == NULL) goto continue_b3;
        }
        if ((int32_t)v6->f0x300_32 >= 1) {
            sub_1406f5c80(v9, local_b8, 0);
            v11 = v_fmin_x86_32x4(v4, *(uint128_u *)&local_b8[16]);
            *(uint128_t *)local_d8 = v_fmax_x86_32x4(v3, *(uint128_u *)local_b8);
            *(uint128_t *)&local_d8[16] = v11;
            sub_1406f61a0(a1, v7, v6, local_d8);
            a1->f0x2d0_f32 = a1->f0x2d0_f32 - *(float_u *)*(uint64_u *)&local_f8[8];
        }
    continue_b3:
        v2 = (struct s_1406f0c70_32 *)v2->f0x20_64;
    } while (v2 != NULL);
    return;
}

void sub_1406f0e30(struct s_1406f0e30_0 *a1, void *a2, uint64_t a3)
{
    struct s_1406f0e30_32 *v1;
    struct s_1406f0e30_33 *v2;
    void *v3, *v8, *v12, *v13, *v30, *v39, *v47, *v49;
    struct s_145388040_1 *v4;
    uint128_t v5, v15, v16, v18, v19, v20, v21, v40, v41, v42, v44, v45;
    float v6, v27, v32, v54;
    struct s_1406f0e30_35 *v7;
    uint64_t v9, v11, v28, v31, v46, v48;
    int32_t v10, v22, v25, v43, v50, v51;
    uint8_t v14, v23;
    struct s_1406f0e30_34 *v17;
    struct s_1406f0e30_36 *v24;
    struct s_1406f0e30_37 *v26;
    struct s_1406f0e30_38 *v29;
    struct s_1406f0e30_39 *v33;
    struct s_1406f0e30_40 *v34;
    struct s_1406f0e30_41 *v35;
    struct s_1406f0e30_42 *v36;
    struct s_1406f0e30_44 *v37;
    uint16_t v38;
    struct s_1406f0e30_45 *v52;
    struct s_144e4bf10_0 *v53;
    int8_t v55;
    uint64_t local_1d0;
    uint8_t local_1c8[24];
    uint8_t local_1b0[24];
    uint128_t local_198;
    uint8_t local_188[8];
    uint128_t local_178;
    uint8_t local_168[64];
    uint8_t local_128[32];
    uint8_t local_108[32];

    v1 = (struct s_1406f0e30_32 *)sub_1450fb340(a1->f0x270_32);
    v2 = (struct s_1406f0e30_33 *)a1->f0x258_64;
    if (v2 != NULL) {
        v3 = (void *)v1->f0x20_64;
        v4 = ((struct s_145388040_1 *)(((char *)((void *)a1)) + 48));
        local_1d0 = (uint64_t)v4;
        v5 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(*(uint128_t *)(((char *)(v3)) + 64), *(uint128_u *)(((char *)(v3)) + 48)));
        do {
            *(uint64_u *)local_1c8 = 0;
            local_198 = *(uint128_t *)(*(uint64_u *)v2->f0x0_64 + 208);
            sub_145388040(((struct s_140006c10_32 *)(&local_198)), v4, a3, local_1c8, 0);
            if (__builtin_expect(!!((v2->f0x18_8 & 2) == 0), 0)) {
                v6 = -3.4028235e38f;
            } else {
                v7 = ((struct s_140100720_32 *)(*(ptr_u *)local_1c8));
                if (v7 == NULL) {
                    v6 = -3.4028235e38f;
                } else {
                    v8 = (void *)local_1d0;
                    v9 = (int64_t)((uint64_t)v7 - a3) >> 4;
                    v10 = v9 * 0x7d6343eb1a1f58d1;
                    v11 = (int64_t)(int32_t)v10 << 3;
                    v12 = ((char *)(v8)) + v11;
                    v13 = ((char *)(v12)) + 6;
                    v14 = *(uint8_t *)v13;
                    *(uint8_t *)v13 = v14 | 1;
                    if (__builtin_expect(!!((v2->f0x18_8 & 8) != 0), 1)) {
                        v15 = *(uint32_u *)&g_1499a3bfc;
                        *(uint8_t *)v13 = v14 | 3;
                    } else {
                        __unknown("unlifted vcvtph2ps",   *(uint32_u *)(((char *)(v12)) + 4),   &v15);
                        if ((v14 & 2) == 0) {
                            if ((int8_t)a1->f0x2e9_8 >= 0) {
                                v15 = insert128(v15, as_u32(as_f32((uint32_t)v15) - *(float_u *)a2), 0, 32);
                            }
                            v8 = (void *)local_1d0;
                        } else {
                            v15 = insert128(v15, as_u32(as_f32((uint32_t)v15) + *(float_u *)a2), 0, 32);
                        }
                    }
                    __unknown("unlifted vcvtps2ph",   v15,   &v16);
                    *(uint16_u *)(((char *)(v8)) + v11 + 4) = v16;
                    if (__builtin_expect(!!(as_f32((uint32_t)v15) > 0.0f), 1)) {
                        v17 = (struct s_1406f0e30_34 *)v2->f0x0_64;
                        if (v17 != NULL && (int32_t)v7->f0x300_32 >= 1) {
                            sub_1406f5c80(v17, local_108, 0);
                            v18 = *(uint128_t *)local_108;
                            v19 = *(uint128_t *)&local_108[16];
                            v20 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v19, v18));
                            v21 = v_fmin_x86_32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v19, v18)), v5);
                            *(uint128_t *)local_128 = v_fsub32x4(v20, v21);
                            *(uint128_t *)&local_128[16] = v_fadd32x4(v20, v21);
                            *(uint64_u *)local_168 = 0x3f800000;
                            *(uint64_u *)&local_168[8] = 0;
                            *(uint64_u *)&local_168[24] = 0;
                            *(uint64_u *)&local_168[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_168[32] = 0;
                            *(uint64_u *)&local_168[40] = 0x3f800000;
                            *(uint128_t *)&local_168[48] = 0;
                            sub_1406f1470(a1, v10, v7, ((uint64_t)(local_128)), ((uint64_t)(local_168)));
                            if (v1 == NULL) {
                                v22 = 0x1ffff;
                            } else {
                                v23 = v1->f0x30_8;
                                v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3))));
                                v25 = (uint32_t)(((uint64_t)v1 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
                                v22 = (((uint32_t)v23 & 0x1f) << 17) | v25 | ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) << 5) & 0xffc00000);
                            }
                            *(uint32_u *)local_1b0 = v22;
                            *(uint32_u *)&local_1b0[4] = 0;
                            *(uint64_u *)&local_1c8[8] = a3;
                            *(ptr_u *)&local_1c8[16] = a2;
                            *(ptr_u *)&local_1b0[8] = a1;
                            *(uint64_u *)&local_1b0[16] = (int64_t)(v9 * 0x1a1f58d100000000 + 0x100000000) >> 32;
                            v26 = (struct s_1406f0e30_37 *)((void * (*)(FD_ANYARGS))sub_1452327e0)(local_1b0, 255);
                            if (v26 == NULL) {
                                v27 = 0.0f;
                            } else {
                                v28 = ((uint64_t)(sub_144e40400(v26->f0x18_32)));
                                if (v28 == 0) {
                                    v27 = 0.0f;
                                } else {
                                    v29 = ((struct s_1404eb0f0_0 *)(*(ptr_u *)v28));
                                    if (v29->f0x40_16 == 0) {
                                        v27 = 0.0f;
                                    } else {
                                        v30 = (void *)(v28 + 8);
                                        v31 = 0;
                                        v32 = 0.0f;
                                        do {
                                            v33 = ((struct s_140006c10_32 *)(*(ptr_u *)(v29->f0x38_64 + (v31 << 3))));
                                            if (v33 == NULL) goto continue_b37;
                                            if (v33->f0xc_32 != 0) goto continue_b37;
                                            v34 = (struct s_1406f0e30_40 *)sub_144ed1510(*(uint32_u *)(((char *)(v30)) + v31 * 12));
                                            if (v34 == NULL) goto continue_b37;
                                            v35 = (struct s_1406f0e30_41 *)v34->f0x88_64;
                                            v36 = (struct s_1406f0e30_42 *)sub_144e36e50(((struct s_14052fd70_32 *)(v34->f0x98_64)));
                                            v37 = ((struct s_1406f0e30_44 *)(*(ptr_u *)(v35->f0x2c8_64 + 16)));
                                            v38 = v37->f0x10_16;
                                            if (v38 != 0) {
                                                v39 = (void *)v37->f0x8_64;
                                                v40 = *(uint128_t *)(((char *)(v39)) + ((uint64_t)(uint32_t)((uint64_t)v38 + 0xffffffff) << 5) + 16);
                                                if (v38 != 1) {
                                                    v41 = *(uint128_t *)(((char *)(v39)) + 32);
                                                    v42 = *(uint128_t *)(((char *)(v39)) + 48);
                                                    if (!(as_f32((uint32_t)v41) > 0.0f)) {
                                                        v46 = (uint64_t)v38 - 1;
                                                        v47 = ((char *)(v39)) + 80;
                                                        for (;;) {
                                                            v48 = v46 - 1;
                                                            if (v46 == 1) goto L_b22;
                                                            v44 = *(uint128_t *)(((char *)(v47)) - 16);
                                                            v45 = *(uint128_t *)v47;
                                                            v47 = ((char *)(v47)) + 32;
                                                            if (as_f32((uint32_t)v44) > 0.0f) {
                                                                v43 = v41;
                                                                break;
                                                            }
                                                            v46 = v48;
                                                            v41 = v44;
                                                            v42 = v45;
                                                        }
                                                    } else {
                                                        v43 = *(uint128_t *)v39;
                                                        v44 = v41;
                                                        v45 = v42;
                                                        v42 = *(uint128_t *)(((char *)(v39)) + 16);
                                                    }
                                                    v40 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4((uint128_t)v43, (uint128_t)v43, 0, 0, 0, 0), v_shuffle32x4(v44, v44, 1, 1, 5, 5)), v_fsub32x4(v42, v45), v42);
                                                }
                                            } else {
                                                v49 = (void *)v37->f0x20_64;
                                                if (v49 == NULL) {
                                                    v40 = 0;
                                                } else {
                                                    v40 = *(uint128_t *)v49;
                                                }
                                            }
                                        L_b22:
                                            if (v36 != NULL) {
                                                v50 = v36->f0x28_32;
                                                if (v50 != 0) {
                                                    v51 = v37->f0x28_32;
                                                    v52 = ((struct s_1406f0e30_45 *)(*(ptr_u *)(v36->f0x20_64 + ((uint64_t)(v51 % v50) << 3))));
                                                    for (; v52 != NULL; v52 = ((struct s_1406f0e30_45 *)(v52->f0x10_64))) {
                                                        if (v51 != v52->f0x0_32) continue;
                                                        v53 = (struct s_144e4bf10_0 *)v52->f0x8_64;
                                                        if (v53 == NULL) break;
                                                        *(uint128_t *)local_168 = 0;
                                                        local_178 = v40;
                                                        sub_144e4bf10(v53, local_188, &local_178, local_168, v28 + 944);
                                                        v54 = *(float_u *)&local_188[4];
                                                        goto L_b36;
                                                    }
                                                }
                                            }
                                            v54 = as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3));
                                        L_b36:
                                            v32 = f32_max_x86(v32, 0.5f * v54);
                                        continue_b37:
                                            v29 = ((struct s_1404eb0f0_0 *)(*(ptr_u *)v28));
                                            v31 = v31 + 1;
                                        } while (v31 < v29->f0x40_16);
                                        v27 = v32;
                                    }
                                }
                            }
                            a2 = *(ptr_u *)&local_1c8[16];
                            a3 = *(uint64_u *)&local_1c8[8];
                            a1->f0x2d8_f32 = f32_max_x86(a1->f0x2d8_f32, v27);
                        }
                    }
                    v6 = f32_max_x86(-3.4028235e38f, as_f32((uint32_t)v15));
                    v2->f0x14_32 = (uint32_t)sub_1406f1bb0(a1, v10);
                }
            }
            v55 = a1->f0x2e9_8;
            if (__builtin_expect(!!((v55 & 0x40) != 0 && (0.0f >= v6 || v55 <= -1)), 1)) {
                sub_143a02c40(a1);
                a1->f0x2e9_8 = a1->f0x2e9_8 & 0xbf;
                break;
            }
            v2 = (struct s_1406f0e30_33 *)v2->f0x20_64;
            v4 = (struct s_145388040_1 *)local_1d0;
        } while (v2 != NULL);
    }
    v1->f0xb0_32 = (v1->f0xb0_32 & 0xfffffbff) | ((uint32_t)(a1->f0x2d8_f32 >= 0.0f) << 10);
    a1->f0x2d8_f32 = a1->f0x2d8_f32 - *(float_u *)a2;
    return;
}

void sub_1406f1470(struct s_1406f1470_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_1406f1470_32 *v1, *v33, *v53;
    uint8_t v2, v4, v10, v11, v35;
    uint32_t v3, v6, v16, v23, v26, v29, v30, v37, v39, v41, v45, v46, v50, v51, v52, v54;
    struct s_1406f1470_33 *v5;
    uint64_t v7, v8, v15, v17, v20, v25, v31, v36, v38, v42, v44, v48, v49, v56;
    struct s_1406f1470_34 *v9, *v32, *v55;
    struct s_1406f1470_40 *v12;
    struct s_1406f1470_35 *v13, *v34;
    struct s_1406f1470_41 *v14;
    void *v18, *v28, *v58, *v60;
    int64_t v19;
    struct s_1406f1470_42 *v21;
    struct s_1406f1470_43 *v22;
    struct s_1406f1470_44 *v24;
    struct s_1406f1470_45 *v27;
    struct s_1406f1470_36 *v40;
    struct s_1406f1470_37 *v43;
    struct s_144f56fa0_0 *v47;
    struct s_144e40a00_0 *v57;
    struct s_1406f1470_39 *v59;
    uint8_t local_158[44];
    uint8_t local_122[6];
    uint32_t local_11c;
    uint8_t local_118[72];
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[8];
    uint8_t local_c0[56];
    uint8_t local_88[16];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[24];

    *(uint8_t *)local_122 = 0;
    *(uint64_u *)&local_118[64] = a4;
    *(ptr_u *)&local_118[56] = a3;
    *(uint64_u *)&local_118[32] = a2;
    v1 = (struct s_1406f1470_32 *)sub_1450fb340(a1->f0x270_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = *(uint8_t *)48;
        v3 = 0x1ffff;
    } else {
        v4 = v1->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)v1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v2 = v4;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    if (__builtin_expect(!!((uint8_t)(v2 - 2) > 2), 0)) {
        if ((uint8_t)sub_1406f1b70(a1) == 0) {
            return;
        }
    }
    v7 = (int32_t)((uint32_t)*(uint64_u *)&local_118[32] + 1);
    sub_1406f1bf0(&local_cc, v1);
    v8 = local_cc;
    *(uint32_u *)local_58 = v3;
    *(uint32_u *)&local_58[4] = 0;
    *(ptr_u *)&local_58[8] = a1;
    *(uint64_u *)&local_58[16] = v7;
    v9 = (struct s_1406f1470_34 *)sub_140058310(((struct s_140001830_35 *)(local_58)), v8, local_122, 0, 0, 0);
    if (v9 == NULL) {
        return;
    }
    v10 = (uint8_t)sub_1406f1b70(a1);
    *(uint8_t *)&local_122[1] = v10;
    if (v10 == 0) {
        *(ptr_u *)&local_118[16] = a1;
        v11 = v1->f0x30_8;
        if (__builtin_expect(!!(v11 == 3), 0)) {
            sub_1421fd610(local_c8, ((struct s_140057970_32 *)(&g_149df7228)));
            v12 = (struct s_1406f1470_40 *)sub_143385ff0(((uint64_t)(v9)));
            sub_140323580(((struct s_14002cd70_36 *)(*(uint64_u *)local_c8)));
            if (__builtin_expect(!!(v12 == NULL), 0)) {
                v13 = (struct s_1406f1470_35 *)v1->f0x28_64;
                if ((uint8_t)sub_144d9db40(v13) == 0) {
                    v14 = NULL;
                } else {
                    v14 = (struct s_1406f1470_41 *)VCALL(v13, 36)(v13);
                    if (v14 != NULL) {
                        sub_143374240(((uint64_t)(v9)), v14, v1);
                    }
                }
            } else {
                v14 = (struct s_1406f1470_41 *)v12->f0x8_64;
            }
            v15 = ((uint64_t)(sub_1450a16e0(v1->f0x9c_32)));
            a1 = ((struct s_140337170_32 *)(*(ptr_u *)&local_118[16]));
            if (__builtin_expect(!!(v14 != NULL && v15 != 0), 0)) {
                v16 = v14->f0x1c_32;
                *(uint64_u *)local_c8 = 10;
                if (v16 == 0) {
                    v17 = 0;
                } else {
                    v18 = (void *)(v15 + 200);
                    v19 = 0;
                    v17 = 0;
                    do {
                        if (v19 >= (int32_t)v14->f0x1c_32) {
                            v20 = 0;
                        } else {
                            v20 = *(uint32_u *)(v14->f0x20_64 + v19 * 272 + 16);
                        }
                        v21 = (struct s_1406f1470_42 *)sub_1427a9f10(((struct s_140183fc0_32 *)(v18)), v20);
                        if (v21 == NULL) goto continue_b62;
                        v22 = (struct s_1406f1470_43 *)v21->f0x20_64;
                        if (v22 == NULL) goto continue_b62;
                        v23 = v22->f0x8_32;
                        if (v23 == 0) goto continue_b62;
                        v24 = (struct s_1406f1470_44 *)v22->f0x0_64;
                        v25 = (uint64_t)v23 << 3;
                        do {
                            if (v24->f0x4_16 != 0 || v24->f0x6_8 != 2) goto continue_1406f19d3;
                            v26 = v24->f0x0_32;
                            sub_144d9edb0(*(uint32_u *)&g_14a92e708, local_118, v26);
                            if ((~v26 & 0x3fffff) == 0) break;
                            *(uint32_u *)&local_118[24] = *(uint32_u *)local_118;
                            v27 = ((struct s_140014250_35 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14a92e700)), v26)));
                            if (v27 == NULL) break;
                            v28 = *(ptr_u *)v27->f0x30_64;
                            if (v28 == NULL || v1->f0x20_64 == 0 || (*(uint8_t *)(v14->f0x30_64 + v19 * 80 + 72) & 0x10) != 0 || (*(uint32_u *)(((char *)((void *)v14)) + ((uint64_t)((uint32_t)v19 >> 5) << 2) + 908) >> ((uint32_t)v19 & 0x1f)) & 1) break;
                            if (!((VCALL(v28, 8)(v28, 0)   >> 8) & 1)) break;
                            v29 = *(uint32_u *)&local_118[24];
                            v30 = v17 + 1;
                            *(uint32_u *)&local_c8[4] = v30;
                            *(uint32_u *)(local_158 + ((uint64_t)(uint32_t)v17 << 2) + 152) = v29;
                            if (__builtin_expect(!!(v30 != 10), 0)) {
                                v17 = v30;
                                break;
                            }
                            v17 = 10;
                            goto L_b78;
                        continue_1406f19d3:
                            v24 = ((struct s_140004ce0_32 *)(((char *)((void *)v24)) + 8));
                            v25 = v25 - 8;
                        } while (v25 != 0);
                    continue_b62:
                        v19 = v19 + 1;
                    } while ((uint64_t)v19 != v16);
                }
            L_b78:
                *(uint8_t *)&local_158[40] = 0;
                *(uint32_u *)&local_158[32] = 0;
                *(ptr_u *)local_68 = local_c0;
                *(uint32_u *)&local_68[8] = v17;
                v31 = (uint64_t)local_68;
                v32 = v9;
                v33 = v1;
                sub_144e90900(v9, v1, 0xffffffff, v31, *(uint32_u *)&local_158[32], *(uint32_u *)&local_158[40]);
                a1 = ((struct s_140337170_32 *)(*(ptr_u *)&local_118[16]));
                v9 = v32;
                v1 = v33;
            }
        } else {
            v34 = (struct s_1406f1470_35 *)v1->f0x28_64;
            if (v34 != NULL) {
                v35 = v34->f0x138_8;
                if (v35 <= 16 && ((uint32_t)0x12002 >> ((uint32_t)v35 & 0x1f)) & 1) {
                    v36 = ((uint64_t)(sub_144e34680(v1->f0x9c_32)));
                    *(uint64_u *)&local_118[24] = v36;
                    if (v36 == 0) {
                        return;
                    }
                    *(uint64_u *)local_c8 = 10;
                    *(ptr_u *)&local_118[40] = v9;
                    *(ptr_u *)&local_118[48] = v1;
                    *(uint32_u *)&local_122[2] = 0;
                    v37 = (uint32_t)sub_1452f8e30(v34->f0x854_32, v34->f0xb14_16, 0);
                    if (v37 != 0) {
                        *(uint32_u *)&local_122[2] = 0;
                        v38 = 0;
                        v39 = 0;
                        for (;;) {
                            if ((uint32_t)v38 == 10) break;
                            v40 = (struct s_1406f1470_36 *)sub_144fcc4b0(v34, v39, 0);
                            if (v40 == NULL) goto continue_b23;
                            v41 = v40->f0x14_32;
                            if (v41 == 0) goto continue_b23;
                            v42 = 0;
                            for (;;) {
                                v43 = ((struct s_1406f1470_37 *)(*(ptr_u *)(((char *)((void *)v40)) + (v42 << 3) + 24)));
                                if (__builtin_expect(!!(v43 != NULL), 0)) {
                                    *(uint32_u *)local_118 = 0x3fffff;
                                    v44 = VCALL(v43, 13)(v43);
                                    v45 = v43->f0x48_32;
                                    v46 = v43->f0x4c_32;
                                    v47 = ((struct s_14004cb50_0 *)(*(ptr_u *)(*(uint64_u *)&local_118[24] + 16)));
                                    if ((uint32_t)v44 == 0) {
                                        if (sub_144f56fa0(v47, v45, v46, local_118) == 0) goto L_b19;
                                        v48 = *(uint32_u *)&g_14a92e8a8;
                                        v49 = *(uint32_u *)local_118;
                                    } else {
                                        if (sub_145387fb0(v47, v45, v46, local_118) == 0) goto L_b19;
                                        v48 = *(uint32_u *)&g_14a92e7d8;
                                        v49 = *(uint32_u *)local_118;
                                    }
                                    sub_144d9edb0(v48, &local_11c, v49);
                                    v50 = local_11c;
                                    if ((~v50 & 0xfffffff) != 0) {
                                        v51 = v38 + 1;
                                        *(uint32_u *)&local_c8[4] = v51;
                                        *(uint32_u *)(local_158 + ((uint64_t)(uint32_t)v38 << 2) + 152) = v50;
                                        *(uint32_u *)&local_122[2] = v51;
                                        if (v51 == 10) {
                                            *(uint32_u *)&local_122[2] = 10;
                                            v38 = 10;
                                            break;
                                        }
                                        v38 = v51;
                                    }
                                }
                            L_b19:
                                v42 = v42 + 1;
                                if (v41 == v42) break;
                            }
                        continue_b23:
                            v52 = v39 + 1;
                            if (v52 == v37) break;
                            v39 = v52;
                        }
                    }
                    v53 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_118[48]));
                    v54 = *(uint32_u *)&local_122[2];
                    v55 = ((struct s_140070be0_32 *)(*(ptr_u *)&local_118[40]));
                    *(uint8_t *)&local_158[40] = 0;
                    *(uint32_u *)&local_158[32] = 0;
                    *(ptr_u *)local_78 = local_c0;
                    *(uint32_u *)&local_78[8] = v54;
                    v56 = (uint64_t)local_78;
                    v9 = v55;
                    v1 = v53;
                    sub_144e90900(v55, v53, 0xffffffff, v56, *(uint32_u *)&local_158[32], *(uint32_u *)&local_158[40]);
                    a1 = ((struct s_140337170_32 *)(*(ptr_u *)&local_118[16]));
                    goto L_b31;
                }
            }
            sub_144e90590(v9, v1, 0xffffffff, 0, 0);
        }
    }
L_b31:
    sub_144e90390(v9, 0xff1c4627, sub_1406f1bb0(a1, *(uint64_u *)&local_118[32]));
    sub_144e90390(v9, 0xc052dea7, a1->f0x2d4_32);
    if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
        v57 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
        if (v57 != NULL) {
            sub_144e40a00(v57, local_88);
        }
    }
    sub_1406f1c30(v9, ((struct s_140100720_32 *)(*(uint64_u *)&local_118[56])));
    v58 = *(ptr_u *)&local_118[64];
    *(uint128_t *)(((char *)((void *)v9)) + 928) = v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v58)) + 16), *(uint128_u *)v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (__builtin_expect(!!((uint8_t)sub_1406f1b70(a1) != 0), 0)) {
        v59 = (struct s_1406f1470_39 *)v1->f0x20_64;
        if (v59 != NULL) {
            sub_140ddbd80(a1->f0x270_32, a1->f0x2c0_32, ((struct s_140118050_0 *)(local_c8)));
            sub_144fd0d70(v59->f0x58_32, v59->f0x84_8, &local_d0);
            sub_1400586d0(((struct s_1400586d0_0 *)(v9)), local_d0, local_c8);
        }
    }
    if (*(uint8_t *)local_122 != 1) {
        return;
    }
    if (v1->f0x30_8 == 3) {
        v9->f0x3bc_8 = v9->f0x3bc_8 | 1;
    } else if (VCALL(v1, 21)(v1)   == 0) {
        v9->f0x3bc_8 = v9->f0x3bc_8 | 1;
    }
    v60 = (void *)a5;
    if (*(uint8_t *)&local_122[1] != 0) {
        sub_1406f2e60(a1->f0x270_32, a1->f0x2c0_32, ((struct s_140118050_0 *)(local_c8)));
        sub_144e911f0(v9, local_118, local_c8);
    }
    sub_140b6c670(v9, v60);
    sub_140b6c9d0(v9);
    return;
}

int8_t sub_1406f1b70(struct s_1406f1b70_0 *a1)
{
    uint8_t v1;
    struct s_1406f1b70_32 *v2;

    if (__builtin_expect(!!((a1->f0x2ea_8 & 2) != 0 || (int32_t)a1->f0x250_32 <= 0), 1)) {
        v1 = 0;
    } else {
        v2 = (struct s_1406f1b70_32 *)sub_1450fb340(a1->f0x270_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x30_8 == 12;
        }
    }
    return v1;
}

float sub_1406f1bb0(void *a1, int32_t a2)
{
    void *v1;
    uint8_t v2;
    uint128_t v3;

    v1 = ((char *)(a1)) + ((int64_t)a2 << 3);
    v2 = *(uint8_t *)(((char *)(v1)) + 54) & 2;
    __unknown("unlifted vcvtph2ps",   *(uint32_u *)(((char *)(v1)) + 52),   &v3);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return f32_max_x86(0.0f, as_f32((uint32_t)v3) / *(float_u *)&g_1499a3c00);
    }
    return f32_min_x86(1.0f, as_f32((uint32_t)v3) / *(float_u *)&g_1499a3bfc);
}

void sub_1406f1bf0(void *a1, struct s_1406f1bf0_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    if (a2 == NULL) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = a2->f0x30_8;
    if (v2 > 3) {
        if (v2 == 4 || v2 == 12) {
            v1 = *(uint32_u *)&g_1499a3bd8;
        } else {
            v1 = 0;
        }
    } else if (v2 == 2) {
        v1 = *(uint32_u *)&g_1499a3be4;
    } else if (v2 != 3) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_1499a3bf0;
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_1406f1c30(void *a1, struct s_1406f1c30_1 *a2)
{
    void *v1, *v2, *v4, *v9, *v11;
    uint32_t v3;
    uint64_t v5, v6, v7;
    int32_t v8;
    v256_t v10;

    v1 = ((char *)(a1)) + (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 784;
    v2 = ((char *)(v1)) + 1856;
    *(uint32_u *)v2 = 0;
    v3 = a2->f0x300_32;
    if ((int32_t)v3 >= 1) {
        v4 = ((char *)(v1)) + 1088;
        v5 = v3 < 16 ? v3 : 16;
        v6 = (v5 << 4) + (v5 << 5);
        v7 = 0;
        do {
            v8 = *(uint32_u *)v2;
            *(uint32_u *)v2 = v8 + 1;
            v9 = ((char *)((void *)a2)) + v7;
            v10 = *(v256_u *)v9;
            v7 = v7 + 48;
            v11 = ((char *)(v4)) + (int64_t)v8 * 48;
            *(v256_u *)(((char *)(v11)) + 16) = *(v256_u *)(((char *)(v9)) + 16);
            *(v256_u *)v11 = v10;
        } while (v6 != v7);
    }
    return;
}

void sub_1406f1cc0(struct s_1406f1cc0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v86, *v87;
    uint32_t v2, v4, v58, v60, v68, v69, v70, v72, v76, v77, v82;
    uint64_t v3, v26, v27, v32, v34, v36, v37, v38, v39, v45, v48, v49, v51, v64, v66, v74, v75, v83,
        v84, v89;
    v256_t v5, v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v28, v29, v35, v44, v56, v62, v88;
    uint8_t v30, v41, v57;
    uint8_t v31, v40, v46, v47, v63, v79, v80, v91, v99;
    struct s_144d9dab0_0 *v33;
    float v42, v43, v55, v61, v94, v96, v97, v98;
    struct s_1406f1cc0_36 *v50;
    struct s_1406f1cc0_37 *v52;
    struct s_1406f1cc0_38 *v53;
    struct s_1406f1cc0_39 *v54;
    struct s_1406f1cc0_33 *v59;
    struct s_1406f1cc0_34 *v65;
    uint16_t v67, v90;
    struct s_1406f1cc0_44 *v71;
    struct s_1406f1cc0_35 *v73;
    struct s_1406f1cc0_40 *v78;
    struct s_1406f1cc0_42 *v81, *v85;
    struct s_1406f2a40_0 *v92;
    struct s_1406f1cc0_41 *v93;
    bool v95;
    uint8_t local_251;
    uint8_t local_250[4];
    uint32_t local_24c;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint32_t local_218;
    uint32_t local_214;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[48];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[32];
    uint8_t local_168[128];
    uint8_t local_e8[16];
    uint8_t local_d8[48];
    uint8_t local_a8[32];

    v1 = ((char *)((void *)a1)) + 640;
    local_228 = a4;
    local_230 = a3;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x270_32;
    v3 = ((uint64_t)(sub_1450fb340(v2)));
    v4 = a1->f0x2c0_32;
    local_240 = v3;
    sub_1406f2e60(v2, v4, ((struct s_140118050_0 *)(local_168)));
    v5 = *(v256_u *)local_168;
    *(v256_u *)&local_d8[16] = *(v256_u *)&local_168[16];
    *(v256_u *)local_d8 = v5;
    sub_1406f2990(a1->f0x270_32, local_188);
    sub_140ddbd80(a1->f0x270_32, a1->f0x2c0_32, ((struct s_140118050_0 *)(local_168)));
    v6 = *(v256_u *)local_168;
    *(v256_u *)&local_1e8[16] = *(v256_u *)&local_168[16];
    *(v256_u *)local_1e8 = v6;
    v7 = *(uint128_t *)&local_1e8[16];
    v8 = *(uint128_t *)local_1e8;
    v9 = *(uint128_t *)&local_1e8[32];
    v10 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v16 = v_fmuladd32x4(v_fneg32x4(v13), v12, v_fmul32x4(v10, v11));
    v17 = v_fmuladd32x4(v_fneg32x4(v10), v15, v_fmul32x4(v12, v14));
    v18 = v_fmuladd32x4(v_fneg32x4(v14), v11, v_fmul32x4(v13, v15));
    v19 = v_shuffle32x4(v_fmul32x4(v16, v9), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rcpps(v21);
    v23 = v_shuffle32x4(v18, v16, 0, 4, 1, 5);
    v24 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22);
    v25 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
    *(uint128_t *)local_1e8 = v_fmul32x4(v_shuffle32x4(v23, v25, 0, 4, 1, 5), v24);
    *(uint128_t *)&local_1e8[16] = v_fmul32x4(v_shuffle32x4(v23, v25, 2, 6, 3, 7), v24);
    *(uint128_t *)&local_1e8[32] = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v18, v16, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5), v24);
    v26 = a1->f0x230_64;
    if (__builtin_expect(!!(v26 != 0), 0)) {
        for (;;) {
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                v26 = v27;
            } else {
                break;
            }
        }
    }
    v28 = *(uint128_t *)local_188;
    v29 = *(uint128_t *)&local_188[16];
    local_238 = (uint64_t)v1;
    *(uint128_t *)local_168 = v28;
    *(uint128_t *)&local_168[16] = v_shuffle32x4(v28, v29, 4, 1, 2, 3);
    *(uint128_t *)&local_168[32] = v_shuffle32x4(v28, v29, 0, 5, 2, 3);
    *(uint128_t *)&local_168[48] = v_shuffle32x4(v28, v29, 4, 5, 2, 3);
    *(uint128_t *)&local_168[64] = v29;
    *(uint128_t *)&local_168[80] = v_shuffle32x4(v28, v29, 0, 5, 6, 3);
    *(uint128_t *)&local_168[96] = v_shuffle32x4(v29, v28, 0, 5, 2, 7);
    *(uint128_t *)&local_168[112] = v_shuffle32x4(v28, v29, 0, 1, 6, 3);
    v30 = a1->f0x2e9_8;
    if (((v30 < 0) & v30) != 0) {
        a1->f0x2e9_8 = v30 | 0x20;
        sub_1406f2f70(a1, ((struct s_1406f0c70_34 *)(a1->f0x230_64)), local_230, local_228);
        v31 = 0;
        v32 = 0;
        v33 = (struct s_144d9dab0_0 *)local_238;
    } else {
        v34 = a1->f0x230_64;
        local_208 = 0xffffffffffffffff;
        *(uint32_u *)local_250 = 0;
        local_1f8 = (uint64_t)a1;
        local_200 = (uint64_t)a2;
        local_210 = v26;
        v35 = 0;
        v36 = 0;
        v32 = 0;
        v37 = (uint64_t)&a1->f0x230_64;
        while (v34 != 0) {
            v38 = *(uint64_u *)v34;
            v39 = v34 + 282;
            v40 = *(uint8_t *)v39;
            if (__builtin_expect(!!((v40 & 2) == 0), 0)) {
                v41 = *(uint8_t *)(v34 + 180);
                if (__builtin_expect(!!(*(float_u *)(v34 + 160) > 0.0f), 1)) {
                    if (v41 > -1) goto L_1406f1f9a;
                } else if ((v41 & 0x88) == 8) {
                    if (*(float_u *)(v34 + 172) > 0.0f) goto L_1406f1f9a;
                }
                if (__builtin_expect(!!((v41 & 0x10) != 0), 0)) {
                    if ((v41 & 0x60) != 32) {
                        v42 = *(float_u *)(v34 + 144);
                        v43 = *(float_u *)(v34 + 148);
                        if ((((v40 & 4) >> 2) | (v41 < 0) | ((v41 > -1) & (f32_lessgreater(v42, v43) | f32_unordered(v42, v43)))) != 0) goto L_1406f1f9a;
                        v37 = v34;
                        goto continue_b31;
                    }
                }
                if ((v40 & 4) == 0 && v41 > -1) {
                    v37 = v34;
                    goto continue_b31;
                }
            }
        L_1406f1f9a:
            v44 = *(uint128_t *)a2;
            local_220 = v38;
            local_1a8 = v44;
            v45 = sub_1406f3cf0(((struct s_1406f0c70_34 *)(v34)), ((uint64_t)(local_d8)), ((uint64_t)(local_1e8)), &local_1a8, ((uint64_t)(a1)));
            v46 = a1->f0x2e9_8;
            a1->f0x2e9_8 = (v46 & 0xdf) | (uint8_t)((uint8_t)v45 != 0 ? 32 : (uint32_t)(v46 & 0x20));
            if (__builtin_expect(!!((uint8_t)v45 == 0), 0)) {
                v38 = local_220;
                *(uint64_u *)v37 = v38;
                sub_140f18ce0(a1, ((struct s_1406f0c70_34 *)(v34)));
                a1->f0x238_64 = a1->f0x238_64 - 1;
            } else {
                if (*(uint32_u *)(v34 + 120) != 0) {
                    sub_1406f2f70(a1, ((struct s_1406f0c70_34 *)(v34)), local_230, local_228);
                    v38 = local_220;
                } else {
                    v47 = *(uint8_t *)v39;
                    local_251 = 1;
                    if ((v47 & 0xa) != 2) {
                        local_251 = (*(uint8_t *)(v34 + 180) & 0x10) >> 4;
                    }
                    if ((v47 & 2) != 0) {
                        v48 = v34 + 112;
                        v49 = *(uint64_u *)v48;
                        if (__builtin_expect(!!(local_208 != v49), 0)) {
                            v50 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                            v51 = v50->f0x10_64 & v49;
                            if (v51 >= v50->f0x18_32) {
                                v51 = 0;
                            }
                            v52 = (struct s_1406f1cc0_37 *)sub_1404e1520(*(uint32_u *)(v50->f0x20_64 + v50->f0x1c_32 * v51 + 64));
                            if (v52 != NULL) {
                                v53 = (struct s_1406f1cc0_38 *)sub_1406f2960(v52->f0x4_32);
                                if (v53 != NULL) {
                                    v54 = (struct s_1406f1cc0_39 *)sub_1404e1660(v53->f0x8_32);
                                    if (v54 != NULL) {
                                        v55 = v54->f0x18_f32;
                                        local_208 = v49;
                                        v56 = (uint128_t)as_u32(v55 + *(float_u *)(v34 + 152));
                                        v35 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                                    }
                                }
                            }
                        }
                        if ((v46 & 0x40) == 0 && (v46 & 1) == 0) {
                            if (*(uint8_t *)(((char *)(sub_1450fb340(a1->f0x270_32))) + 48) != 3) {
                                local_1b8 = v35;
                                if ((uint8_t)sub_1406f3790(((struct s_1406f3790_0 *)(v34)), local_168, &local_1b8) == 255) {
                                    v57 = a1->f0x2e9_8;
                                    v58 = *(uint32_u *)local_250;
                                    a1->f0x2e9_8 = v57 | 0x40;
                                    *(uint32_u *)local_250 = ((uint64_t)v58 & 0xffffffffffffff00) | ((uint8_t)v58 | (v57 > -1));
                                    v36 = (v36 & 0xffffffffffffff00) | ((uint8_t)v36 & (v57 < 0));
                                }
                            }
                        }
                        v59 = ((struct s_1406f1cc0_33 *)(*(ptr_u *)(v34 + 96)));
                        local_24c = v36;
                        if (__builtin_expect(!!(v59 == NULL), 0)) {
                            v60 = 0;
                        } else {
                            v60 = (v49 & 0xffffffffffffff00) | (uint8_t)((v59->f0x125_8 & 0x20) == 0);
                        }
                        v61 = *(float_u *)(v34 + 176);
                        v62 = (uint128_t)(uint32_t)-(int32_t)(v61 != 0.0f) & (uint128_t)as_u32(*(float_u *)(v34 + 172) / v61);
                        v63 = v_fcmp_ole32x4(0x3c23d70a, v62) & v_fcmp_ole32x4(v62, 0x3f7d70a4);
                        if ((uint8_t)v60 != 0 || (v63 & 1) != 0) {
                            v64 = a1->f0x278_64;
                            if (v64 == 0) {
                                sub_1406f60c0(a1);
                                v64 = a1->f0x278_64;
                                if (v64 == 0) {
                                    v36 = local_24c;
                                    v26 = local_210;
                                    goto L_b28;
                                }
                            }
                            local_1f0 = v64;
                            v65 = ((struct s_1401af900_33 *)(*(ptr_u *)(v34 + 192)));
                            local_214 = v32;
                            local_218 = v60;
                            if (v65 == NULL) {
                                v66 = 0;
                                local_248 = 0;
                                v67 = 0xffff;
                                v68 = 0xfffc0000;
                            } else {
                                v69 = v65->f0x270_32;
                                v66 = ((uint64_t)(sub_1450fb340(v69)));
                                if (__builtin_expect(!!(v66 == 0), 0)) {
                                    local_248 = 0;
                                    v67 = 0xffff;
                                    v68 = 0xfffc0000;
                                } else {
                                    v70 = *(uint32_u *)(v66 + 160);
                                    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v70, v70 >> 16) != 0), 1)) {
                                        v71 = (struct s_1406f1cc0_44 *)sub_1450fb340(v69);
                                        v72 = v71->f0xa0_32;
                                        local_248 = ((uint64_t)v71 & 0xffffffffffffff00) | 1;
                                        v67 = v72;
                                        v68 = v72 & 0xffff0000;
                                    } else {
                                        local_248 = 0;
                                        v67 = 0xffff;
                                        v68 = 0xfffc0000;
                                    }
                                }
                            }
                            v73 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                            v74 = v73->f0x10_64 & *(uint64_u *)v48;
                            if (v74 >= v73->f0x18_32) {
                                v74 = 0;
                            }
                            v75 = v34 + 16;
                            v76 = v68 | v67;
                            v77 = *(uint32_u *)(v73->f0x20_64 + v73->f0x1c_32 * v74 + 64);
                            sub_140ddc070(((struct s_1406f0c70_34 *)(v34)), local_198);
                            sub_1406f3440(((struct s_1406f0c70_34 *)(v34)), ((struct s_140005a50_0 *)(local_e8)), local_198, 0);
                            sub_1406f2b50(((struct s_1406f2b50_0 *)(local_1f0)), ((struct s_1406f2b50_1 *)(v75)), ((struct s_14003d350_38 *)(v66)), local_e8, v77, (uint8_t)local_218, v63 & 1, (uint8_t)local_248, v76);
                            v32 = local_214;
                            a1 = (struct s_1406f1cc0_0 *)local_1f8;
                            a2 = (void *)local_200;
                            v36 = local_24c;
                            v26 = local_210;
                        } else {
                            v36 = local_24c;
                        }
                    }
                L_b28:
                    v32 = (v32 & 0xffffffffffffff00) | ((uint8_t)v32 | local_251);
                    sub_1406f2f70(a1, ((struct s_1406f0c70_34 *)(v34)), local_230, local_228);
                    v36 = (v36 & 0xffffffffffffff00) | ((uint8_t)v36 | (*(uint64_u *)(v34 + 96) != 0));
                    v38 = local_220;
                }
                v37 = v34;
            }
        continue_b31:
            if (v34 == v26) break;
            v34 = v38;
        }
        v78 = (struct s_1406f1cc0_40 *)a1->f0x258_64;
        if (v78 == NULL) {
            v31 = 0;
        } else {
            v79 = 0;
            for (;;) {
                v80 = v78->f0x18_8;
                if (((v80 | *(uint8_t *)local_250) & 1) != 0) {
                    v81 = (struct s_1406f1cc0_42 *)v78->f0x0_64;
                    v82 = *(uint32_u *)(v81->f0x0_64 + 220);
                    if (__builtin_expect(!!(a1->f0x30_32 != v82), 0)) {
                        if (a1->f0x38_32 == v82) {
                            v83 = 1;
                        } else if (a1->f0x40_32 == v82) {
                            v83 = 2;
                        } else if (a1->f0x48_32 == v82) {
                            v83 = 3;
                        } else if (a1->f0x50_32 == v82) {
                            v83 = 4;
                        } else if (a1->f0x58_32 == v82) {
                            v83 = 5;
                        } else if (a1->f0x60_32 == v82) {
                            v83 = 6;
                        } else if (a1->f0x68_32 == v82) {
                            v83 = 7;
                        } else if (a1->f0x70_32 == v82) {
                            v83 = 8;
                        } else if (a1->f0x78_32 == v82) {
                            v83 = 9;
                        } else if (a1->f0x80_32 == v82) {
                            v83 = 10;
                        } else if (a1->f0x88_32 == v82) {
                            v83 = 11;
                        } else if (a1->f0x90_32 == v82) {
                            v83 = 12;
                        } else if (a1->f0x98_32 == v82) {
                            v83 = 13;
                        } else if (a1->f0xa0_32 == v82) {
                            v83 = 14;
                        } else if (a1->f0xa8_32 == v82) {
                            v83 = 15;
                        } else if (a1->f0xb0_32 == v82) {
                            v83 = 16;
                        } else if (a1->f0xb8_32 == v82) {
                            v83 = 17;
                        } else if (a1->f0xc0_32 == v82) {
                            v83 = 18;
                        } else if (a1->f0xc8_32 == v82) {
                            v83 = 19;
                        } else if (a1->f0xd0_32 == v82) {
                            v83 = 20;
                        } else if (a1->f0xd8_32 == v82) {
                            v83 = 21;
                        } else if (a1->f0xe0_32 == v82) {
                            v83 = 22;
                        } else if (a1->f0xe8_32 == v82) {
                            v83 = 23;
                        } else if (a1->f0xf0_32 == v82) {
                            v83 = 24;
                        } else if (a1->f0xf8_32 == v82) {
                            v83 = 25;
                        } else if (a1->f0x100_32 == v82) {
                            v83 = 26;
                        } else if (a1->f0x108_32 == v82) {
                            v83 = 27;
                        } else if (a1->f0x110_32 == v82) {
                            v83 = 28;
                        } else if (a1->f0x118_32 == v82) {
                            v83 = 29;
                        } else if (a1->f0x120_32 == v82) {
                            v83 = 30;
                        } else {
                            if (a1->f0x128_32 != v82) {
                                v84 = v81->f0x0_64 + 180;
                                *(uint8_t *)v84 = *(uint8_t *)v84 | 4;
                                v85 = (struct s_1406f1cc0_42 *)v81->f0x8_64;
                                goto L_b122;
                            }
                            v83 = 31;
                        }
                    } else {
                        v83 = 0;
                    }
                    v86 = ((char *)((void *)a1)) + (v83 << 3);
                    v87 = ((char *)(v86)) + 54;
                    *(uint8_t *)v87 = *(uint8_t *)v87 & 0xfd;
                    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_1499a3c00,   &v88);
                    *(uint16_u *)(((char *)(v86)) + 52) = v88;
                    v85 = (struct s_1406f1cc0_42 *)v78->f0x0_64;
                L_b122:
                    while (v85 != NULL) {
                        v89 = v85->f0x0_64 + 180;
                        *(uint8_t *)v89 = *(uint8_t *)v89 | 4;
                        v85 = (struct s_1406f1cc0_42 *)v85->f0x8_64;
                    }
                }
                v90 = v78->f0x10_16;
                if (__builtin_expect(!!((v78->f0x18_8 & 2) == 0), 1)) {
                    if (v90 <= 2047) {
                        sub_1406f6670(v78);
                    }
                } else if (v90 > 2047) {
                    sub_142073790(a1, v78);
                } else {
                    sub_1406f2aa0(a1, v78);
                }
                v78 = (struct s_1406f1cc0_40 *)v78->f0x20_64;
                v91 = v79 | ((v80 >> 3) & 1);
                if (v78 != NULL) {
                    v79 = v91;
                } else {
                    break;
                }
            }
            v31 = (v91 << 3) & 8;
        }
        v33 = (struct s_144d9dab0_0 *)local_238;
        if (__builtin_expect(!!(((uint8_t)v36 & 1) == 0), 0)) {
            sub_1406f2b20(a1);
            goto L_b56;
        }
    }
    a1->f0x2ea_8 = (a1->f0x2ea_8 & 0xf7) | (uint8_t)(*(uint32_u *)&g_14abbef40 < a1->f0x2c4_32 ? (uint32_t)v31 : 8);
    v92 = (struct s_1406f2a40_0 *)a1->f0x278_64;
    if (v92 != NULL) {
        if ((uint8_t)sub_1406f2a40(v92, *(uint32_u *)(g_149ce1fb8 + ((uint64_t)*(uint8_t *)&g_149ce1fc4 << 2))) != 0) {
            sub_1406f2b20(a1);
        }
    }
L_b56:
    v93 = (struct s_1406f1cc0_41 *)local_240;
    if (((uint8_t)v32 & 1) != 0) {
        sub_1406f4fe0(a1);
    }
    v94 = *(float_u *)a2;
    if (v93->f0x30_8 == 3) {
        if ((uint8_t)sub_144e23920(v93->f0x9c_32) != 0 && (int8_t)a1->f0x2ea_8 <= -1) {
            a1->f0x2eb_8 = a1->f0x2eb_8 & 0xfe;
            goto L_b62;
        }
    }
    v95 = f32_lessgreater(v94, 0.0f);
    a1->f0x2eb_8 = (a1->f0x2eb_8 & 0xfe) | (v95 | f32_unordered(v94, 0.0f));
    if (v95 || f32_unordered(v94, 0.0f)) {
        v96 = a1->f0x2dc_f32;
        if (v96 > 0.0f) {
            v97 = a1->f0x2e0_f32 - v94;
            v98 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v97 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v96, v97))));
            a1->f0x2e0_f32 = v98;
            v99 = a1->f0x2e9_8;
            a1->f0x2e9_8 = (v99 & 0xdf) | (uint8_t)(!(v98 > 0.0f) ? (uint32_t)(v99 & 0x20) : 32);
        }
    }
L_b62:
    *(ptr_u *)local_a8 = local_198;
    *(ptr_u *)&local_a8[8] = (void *)sub_143a03190;
    *(ptr_u *)&local_a8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_1406f2a00(a1, ((struct s_140007b80_0 *)(local_a8)));
    sub_144d9dab0(v33);
    return;
}

void *sub_1406f2960(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint16_u *)&g_1499a3a88;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1499a3a80;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + (v3 << 3));
            if (*(uint32_u *)v4 == a1) {
                return v4;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return NULL;
}

void sub_1406f2990(uint32_t a1, void *a2)
{
    void *v1, *v2;
    uint128_t v3;
    uint8_t local_38[32];

    *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x7f7fffff7f7fffff;
    v1 = ((char *)(a2)) + 16;
    *(uint64_u *)v1 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0xff7fffffff7fffff;
    v2 = (void *)sub_1450fb340(a1);
    if (v2 != NULL) {
        VCALL(v2, 70)(v2, local_38);
        *(uint128_t *)a2 = *(uint128_t *)local_38;
        v3 = *(uint128_t *)&local_38[16];
        *(uint128_t *)v1 = v3;
    }
    return;
}

void sub_1406f2a00(struct s_1406f2a00_0 *a1, struct s_1406f2a00_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = (void *)a1->f0x230_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = a2->f0x0_64;
        v3 = a2->f0x8_64;
        if (v2 == 0) {
            v4 = ((fn_t)v3)(v1);
        } else {
            v4 = ((fn_t)v3)(v2, v1);
        }
        if ((uint8_t)v4 == 0) break;
        v1 = *(ptr_u *)v1;
    } while (v1 != NULL);
    return;
}

int8_t sub_1406f2a40(struct s_1406f2a40_0 *a1, float a2)
{
    uint128_t v1;
    uint8_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((a1->f0x16e_8 != 1 || !(a2 > a1->f0x154_f32)) && (a1->f0x23e_8 != 1 || !(a2 > a1->f0x224_f32))), 1)) {
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 240);
        ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_28,   &v1);
        v2 = !(a2 > as_f32((uint32_t)v1));
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_1406f2aa0(struct s_1406f2aa0_0 *a1, struct s_1406f2aa0_1 *a2)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v5;
    uint8_t v4;

    v1 = a2->f0x10_16;
    if (v1 <= 2047) {
        v2 = *(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32) + (uint64_t)v1 * 1696;
        if ((*(uint8_t *)(v2 + 1681) & 1) == 0) {
            sub_145361c50();
            v3 = (void *)(v2 + 1682);
            v4 = atomic_xchg8((uint64_t)v3, 1);
            if (v4 == 0) {
                sub_1406f54d0(((struct s_14033a450_0 *)(v2 + 672)), a1->f0x270_32, a1->f0x2c0_32, a2);
                v5 = (void *)(v2 + 1665);
                *(uint8_t *)v5 = *(uint8_t *)v5 | 2;
                *(uint8_t *)v3 = 0;
            }
        }
    }
    return;
}

void sub_1406f2b20(struct s_1406f2b20_0 *a1)
{
    struct s_140367d50_0 *v1;

    v1 = (struct s_140367d50_0 *)a1->f0x278_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140367d50(v1);
        a1->f0x278_64 = 0;
    }
    return;
}

void sub_1406f2b50(struct s_1406f2b50_0 *a1, struct s_1406f2b50_1 *a2, struct s_1406f2b50_2 *a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint32_t a9)
{
    uint128_t v1, v6, v7;
    uint8_t v2, v3, v5, v9, v14, v15;
    uint32_t v4, v13, v18, v20, v23, v25, v27, v29;
    float v8, v10, v12;
    struct s_1406f2b50_32 *v11;
    uint64_t v16, v19, v24, v26;
    struct s_140004b40_0 *v17;
    void *v21, *v22, *v28;
    uint32_t local_a4;
    uint64_t local_a0;
    uint128_t local_98;

    v1 = *(uint128_t *)a4;
    local_a4 = a9;
    v2 = a8;
    v3 = a6;
    v4 = a5;
    v5 = a7;
    local_98 = v1;
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_98,   &v6);
    if ((v5 | v3) != 1) {
        return;
    }
    if (!(*(float_u *)(g_149e2fed0 + ((uint64_t)*(uint8_t *)&g_149e2fedc << 2)) > as_f32((uint32_t)v6))) {
        return;
    }
    v7 = *(uint128_t *)a4;
    v8 = f32_max_x86(0.001f, a2->f0xc_f32);
    v9 = v3 ^ 1;
    v10 = v8 / *(float_u *)(g_149ce20e0 + ((uint64_t)*(uint8_t *)&g_149ce20ec << 2));
    v11 = (struct s_1406f2b50_32 *)a2->f0x50_64;
    v12 = f32_min_x86(1.0f, v10);
    v13 = -(int32_t)(v10 < 0.0f);
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        v14 = 0;
    } else {
        v15 = v11->f0xc4_8;
        v14 = v15;
        v16 = sub_1406f2e40(v15);
        if (a3 != NULL && (uint8_t)v16 == 0) {
            v14 = a3->f0x30_8 != 2 ? (uint32_t)v15 : 8;
        }
    }
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v17 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 632));
        sub_140004b40(v17);
        v18 = a1->f0x1f4_32;
        if (__builtin_expect(!!(v18 != a1->f0x1f0_32), 0)) {
            v19 = v18;
        } else {
            v20 = v18 >> 1;
            ((void (*)(FD_ANYARGS))sub_14594b280)(((char *)((void *)a1)) + 496, (v18 > 1 ? v20 : 1) + v18, (uint8_t)v20);
            v19 = a1->f0x1f4_32;
        }
        v21 = ((char *)((void *)a1)) + 500;
        v22 = (void *)a1->f0x1f8_64;
    } else {
        v17 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 424));
        sub_140004b40(v17);
        v23 = a1->f0x124_32;
        if (v23 == a1->f0x120_32) {
            v24 = (v23 > 1 ? v23 >> 1 : 1) + v23;
            local_a0 = v24;
            v22 = (void *)sub_144d9c140(16, (v24 << 4) + (v24 << 5));
            v25 = a1->f0x124_32;
            if (v25 != 0) {
                memcpy(v22, ((void *)(a1->f0x128_64)), ((uint64_t)v25 << 4) + ((uint64_t)v25 << 5));
            }
            v26 = a1->f0x128_64;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            v27 = local_a0;
            a1->f0x128_64 = (uint64_t)v22;
            a1->f0x120_32 = v27;
            v19 = a1->f0x124_32;
            v21 = ((char *)((void *)a1)) + 292;
        } else {
            v19 = v23;
            v21 = ((char *)((void *)a1)) + 292;
            v22 = (void *)a1->f0x128_64;
        }
    }
    *(uint32_u *)v21 = v19 + 1;
    v28 = ((char *)(v22)) + (uint64_t)(uint32_t)v19 * 48;
    *(uint128_t *)v28 = v7;
    *(float_u *)(((char *)(v28)) + 16) = v8;
    *(uint32_u *)(((char *)(v28)) + 20) = v6;
    *(uint32_u *)(((char *)(v28)) + 24) = ~v13 & as_u32(v12);
    v29 = v2 != 0 ? local_a4 : 0xfffcffff;
    *(uint32_u *)(((char *)(v28)) + 28) = 0;
    *(uint32_u *)(((char *)(v28)) + 32) = v4;
    *(uint32_u *)(((char *)(v28)) + 36) = v29;
    *(uint32_u *)(((char *)(v28)) + 40) = v9;
    *(uint8_t *)(((char *)(v28)) + 44) = v14;
    *(uint8_t *)(((char *)(v28)) + 45) = v2;
    *(uint8_t *)(((char *)(v28)) + 46) = 1;
    sub_144d9dab0(v17); return;
}

uint64_t sub_1406f2e40(uint8_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)283 >> (a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 9));
}

void sub_1406f2e60(uint32_t a1, int32_t a2, struct s_1406f2e60_2 *a3)
{
    void *v1, *v4, *v7;
    struct s_1406f2e60_32 *v2;
    uint8_t v3;
    uint128_t v5, v6, v8, v9;
    v256_t v10;
    uint128_t local_38;
    uint128_t local_28;

    *(v256_u *)a3 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a3)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a3->f0x0_32 = 0x3f800000;
    a3->f0x14_32 = 0x3f800000;
    a3->f0x28_32 = 0x3f800000;
    v2 = (struct s_1406f2e60_32 *)sub_1450fb340(a1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = v2->f0x30_8;
    if (a2 > -1) {
        if (v3 == 12) {
            v4 = (void *)(*(uint64_u *)(v2->f0x110_64 + 144) + ((uint64_t)(uint32_t)a2 << 6));
            sub_144d9d730(((struct s_1438e1610_34 *)(v4)), a3);
            v5 = *(uint32_u *)(((char *)(v4)) + 48);
            v6 = v_shuffle32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), (uint128_t)*(uint32_u *)(((char *)(v4)) + 56), 0, 1, 4, 3);
            *(uint128_t *)a3 = v_fmul32x4(v6, *(uint128_u *)a3);
            v7 = ((char *)((void *)a3)) + 16;
            *(uint128_t *)v7 = v_fmul32x4(v6, *(uint128_u *)v7);
            *(uint128_t *)v1 = v_fmul32x4(v6, *(uint128_u *)v1);
            return;
        }
    } else if (v3 == 12) {
        local_38 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_38, &local_28);
        *(uint128_t *)(((char *)((void *)a3)) + 48) = local_28;
        return;
    }
    v8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = *(v256_u *)(((char *)((void *)v2)) + 64);
    *(v256_u *)(((char *)((void *)a3)) + 16) = *(v256_u *)(((char *)((void *)v2)) + 80);
    *(v256_u *)a3 = v10;
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
    return;
}

void sub_1406f2f70(struct s_1406f2f70_0 *a1, struct s_1406f2f70_1 *a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1, v2, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v36;
    uint32_t v3, v5, v6, v7, v8, v9;
    struct s_1406f2f70_32 *v4;
    bool v10;
    void *v33, *v37, *v38, *v44, *v51;
    uint64_t v34, v39, v40, v42, v46, v47, v49;
    struct s_1406f2f70_33 *v35;
    int32_t v41, v48;
    v256_t v43, v50;
    struct s_1406f2f70_34 *v45;
    uint64_t local_148;
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[48];

    if (__builtin_expect(!!((a2->f0x11a_8 & 2) == 0 && (a2->f0xb4_8 & 2) == 0), 0)) {
        if (!(a2->f0xa0_f32 > 0.0f)) {
            return;
        }
    }
    sub_145387f50(local_138);
    v1 = a2->f0x1c_32;
    v2 = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    sub_140ddc070(a2, local_d8);
    sub_1406f3440(a2, ((struct s_140005a50_0 *)(&local_148)), local_d8, 0);
    v3 = a1->f0x270_32;
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    v5 = v3 & 0x1ffff;
    v6 = v4->f0x30_32;
    v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    v9 = (v7 & v6) ^ v6;
    v8 = (v7 >> 17) & 0x3ff;
    v10 = *(uint8_t *)(((((v3 >> 22) ^ v8) | v9) == 0 ? v5 * v4->f0x8_32 + v4->f0x0_64 : 0) + 48) == 3;
    ((void (*)(FD_ANYARGS))sub_140ddc070)(a2, local_d8, v9, v8);
    sub_1406f3440(a2, ((struct s_140005a50_0 *)(&local_108)), local_d8, v10);
    v11 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
    if (!(as_f32((uint32_t)v11) > 0.0f)) {
        return;
    }
    v12 = v_shuffle32x4(v2, local_108, 4, 5, 6, 3);
    v13 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v14 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    sub_140ddbd80(a1->f0x270_32, a1->f0x2c0_32, ((struct s_140118050_0 *)(local_d8)));
    v15 = *(uint128_t *)&local_d8[32];
    v16 = *(uint128_t *)&local_d8[16];
    v17 = *(uint128_t *)local_d8;
    *(uint128_t *)local_138 = v12;
    v18 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v27 = rsqrtps(v24);
    v28 = rsqrtps(v26);
    v29 = rsqrtps(v25);
    v30 = rcpps(v14);
    v31 = rcpps(v13);
    v32 = v_fmul32x4(v11, v_shuffle32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v26), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v24), 0, 4, 1, 5), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25), 0, 4, 1, 5));
    *(uint128_t *)&local_138[16] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v32);
    *(uint128_t *)&local_138[32] = v_fmul32x4(v32, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30));
    if ((a2->f0x11a_8 & 2) != 0 || (a2->f0xb4_8 & 2) != 0) {
        v33 = ((char *)((void *)a1)) + 48;
        local_148 = 0;
        local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 208);
        v34 = sub_145388040(((struct s_140006c10_32 *)(&local_e8)), ((struct s_145388040_1 *)(v33)), a3, &local_148, 1);
        v35 = (struct s_1406f2f70_33 *)local_148;
        if (v35 != NULL) {
            if (__builtin_expect(!!((uint8_t)v34 != 0), 0)) {
                __unknown("unlifted vcvtps2ph",   0.0,   &v36);
                v37 = ((char *)(v33)) + ((int64_t)(int32_t)((uint32_t)(((uint64_t)v35 - a3) >> 4) * 0x1a1f58d1) << 3);
                v38 = ((char *)(v37)) + 6;
                *(uint8_t *)v38 = *(uint8_t *)v38 | 2;
                *(uint16_u *)(((char *)(v37)) + 4) = v36;
            }
            v39 = *(uint64_u *)&g_14ab4e7c0;
            v40 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7 + (v39 >> 32);
            *(uint64_u *)&g_14ab4e7c0 = v40;
            v41 = v35->f0x300_32;
            if (v41 < 16 || ((uint32_t)v40 & 1) != 0) {
                if (__builtin_expect(!!(v41 > 15), 0)) {
                    v42 = (uint32_t)v40 & 0xf;
                } else {
                    v35->f0x300_32 = v41 + 1;
                    v42 = v41;
                }
                v43 = *(v256_u *)local_138;
                v44 = ((char *)((void *)v35)) + v42 * 48;
                *(v256_u *)(((char *)(v44)) + 16) = *(v256_u *)&local_138[16];
                *(v256_u *)v44 = v43;
            }
        }
    }
    if (__builtin_expect(!!(!(a2->f0xa0_f32 > 0.0f)), 1)) {
        return;
    }
    local_148 = 0;
    local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 208);
    sub_145388040(((struct s_140006c10_32 *)(&local_f8)), ((struct s_145388040_1 *)(((char *)((void *)a1)) + 304)), a4, &local_148, 1);
    v45 = (struct s_1406f2f70_34 *)local_148;
    if (v45 == NULL) {
        return;
    }
    v46 = *(uint64_u *)&g_14ab4e7c0;
    v47 = (uint64_t)(uint32_t)v46 * 0x5cdcfaa7 + (v46 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v47;
    v48 = v45->f0x300_32;
    if (v48 >= 16 && ((uint32_t)v47 & 2) == 0) {
        return;
    }
    if (__builtin_expect(!!(v48 > 15), 0)) {
        v49 = (uint32_t)v47 & 0xf;
    } else {
        v45->f0x300_32 = v48 + 1;
        v49 = v48;
    }
    v50 = *(v256_u *)local_138;
    v51 = ((char *)((void *)v45)) + v49 * 48;
    *(v256_u *)(((char *)(v51)) + 16) = *(v256_u *)&local_138[16];
    *(v256_u *)v51 = v50;
    return;
}

void sub_1406f3440(struct s_1406f3440_0 *a1, struct s_1406f3440_1 *a2, void *a3, uint8_t a4)
{
    struct s_1406f3440_32 *v1;
    uint32_t v2, v4;
    struct s_144e258f0_0 *v3;
    struct s_1406f3440_33 *v5;
    struct s_1406f3440_34 *v6;
    struct s_1406f3440_39 *v7;
    int32_t v8;
    struct s_1406f3440_36 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35;
    uint8_t local_158[64];
    uint8_t local_118[64];

    *(uint128_t *)a2 = *(uint128_t *)a3;
    v1 = (struct s_1406f3440_32 *)a1->f0xc0_64;
    v2 = v1->f0x270_32;
    v3 = (struct s_144e258f0_0 *)sub_1450fb340(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x110_32;
    if (__builtin_expect(!!((int32_t)v4 < 1), 0)) {
        sub_140ddbd80(v2, v1->f0x2c0_32, ((struct s_140118050_0 *)(local_158)));
    } else {
        v5 = (struct s_1406f3440_33 *)sub_144e258f0(v3);
        if (__builtin_expect(!!(((a4 ^ 1) | (v5 == NULL)) == 0), 0)) {
            v6 = (struct s_1406f3440_34 *)sub_144e25940(((struct s_140007c20_0 *)(v5->f0x170_64)), v5->f0x1a0_64);
            if (v6 == NULL || v4 >= v6->f0x1d4_32) {
                v7 = ((struct s_1406f3440_39 *)(*(ptr_u *)(*(uint64_u *)(v5->f0x1a8_64 + 24) + 24)));
                if (v4 < v7->f0x6c_16) {
                    sub_140ddbd80(v2, v1->f0x2c0_32, ((struct s_140118050_0 *)(local_118)));
                    sub_1401016a0(((void *)(v7->f0x28_64)), ((void *)(v7->f0x38_64)), a1->f0x110_32, local_118, ((uint64_t)(local_158)));
                }
            } else {
                v8 = v6->f0x1d0_32;
                if ((int32_t)v4 >= v8) {
                    v9 = (struct s_1406f3440_36 *)(((int64_t)(int32_t)(v4 - v8) << 6) + v6->f0x1a0_64);
                } else {
                    v9 = (struct s_1406f3440_36 *)(((int64_t)(int32_t)v4 << 6) + *(uint64_u *)(v6->f0x18_64 + 48));
                }
                v10 = *(uint128_t *)v9;
                v11 = *(uint128_t *)&v9->f0x20_32;
                v12 = *(uint128_t *)&v9->f0x10_32;
                v13 = v9->f0x38_32;
                v14 = v9->f0x0_32;
                v15 = v9->f0x10_32;
                v16 = v9->f0x20_32;
                v17 = v9->f0x4_32;
                v18 = v9->f0x14_32;
                v19 = v9->f0x24_32;
                v20 = v9->f0x8_32;
                v21 = v9->f0x18_32;
                v22 = v9->f0x28_32;
                v23 = v_shuffle32x4(v10, v11, 0, 4, 1, 5);
                v24 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
                v25 = v9->f0x34_32;
                v26 = v9->f0x30_32;
                v27 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v10, v11, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v24, 0, 4, 1, 5), v_shuffle32x4(v26, v26, 0, 0, 0, 0)))));
                sub_140ddbd80(v2, v1->f0x2c0_32, ((struct s_140118050_0 *)(local_118)));
                v28 = *(uint128_t *)local_118;
                v29 = *(uint128_t *)&local_118[16];
                v30 = *(uint128_t *)&local_118[32];
                v31 = (uint32_t)v27;
                v32 = v_fmuladd32x4(v28, v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)&local_118[48]);
                *(uint128_t *)local_158 = v_fmuladd32x4(v30, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v28, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
                *(uint128_t *)&local_158[16] = v_fmuladd32x4(v30, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v28)));
                *(uint128_t *)&local_158[32] = v_fmuladd32x4(v30, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v28)));
                *(uint128_t *)&local_158[48] = v_fmuladd32x4(v30, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v32));
            }
        } else {
            sub_145025b00(local_158, v3, v4, 0, 0, 1);
        }
    }
    v33 = a2->f0x0_32;
    v34 = a2->f0x4_32;
    v35 = a2->f0x8_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)&local_158[32], v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)&local_158[16], v_fmuladd32x4(*(uint128_t *)local_158, v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)&local_158[48])));
    return;
}

int8_t sub_1406f3790(struct s_1406f3790_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    uint8_t v36, v50;
    uint128_t local_b8;

    sub_140ddbe80(((struct s_1406f0c70_34 *)(a1)), &local_b8, 1);
    v1 = a1->f0x1c_32;
    v2 = local_b8;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v5 = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    v6 = v_fsub32x4(v5, *(uint128_u *)a3);
    v7 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 16), v2);
    v8 = v_fsub32x4(*(uint128_t *)a2, v2);
    v9 = v_select32x4(v_fcmp_olt32x4(v8, 0), v4, v3);
    v10 = a1->f0x9c_32;
    v11 = rcpps(v9);
    v12 = v_fmax_x86_32x4(v5, v_shuffle32x4(v10, v10, 0, 0, 0, 0));
    v13 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v12) & v_fcmp_une32x4(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9), v8);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_select32x4(v_fcmp_olt32x4(v7, 0), v4, v3);
    v19 = rcpps(v18);
    v20 = v_fmul32x4(v_fcmp_une32x4(v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v12), v7);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 32), v2);
    v26 = v_select32x4(v_fcmp_olt32x4(v25, 0), v4, v3);
    v27 = rcpps(v26);
    v28 = v_fmul32x4(v_fcmp_une32x4(v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v12), v25);
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 48), v2);
    v34 = v_select32x4(v_fcmp_olt32x4(v33, 0), v4, v3);
    v35 = rcpps(v34);
    v36 = (((v_fcmp_ugt32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31), v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 2) | ((((v_fcmp_ugt32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23), v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 1) | ((v_fcmp_ugt32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v16, v_fmul32x4(v17, v17)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16), v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0));
    v37 = v_fmul32x4(v_fcmp_une32x4(v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v12), v33);
    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rsqrtps(v40);
    v42 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 64), v2);
    v43 = v_select32x4(v_fcmp_olt32x4(v42, 0), v4, v3);
    v44 = rcpps(v43);
    v45 = v_fmul32x4(v_fcmp_une32x4(v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44), v12), v42);
    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rsqrtps(v48);
    v50 = (((v_fcmp_ugt32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v48), v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 4) | ((((v_fcmp_ugt32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40), v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 3) | v36);
    v51 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 80), v2);
    v52 = v_select32x4(v_fcmp_olt32x4(v51, 0), v4, v3);
    v53 = rcpps(v52);
    v54 = v_fmul32x4(v_fcmp_une32x4(v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53), v12), v51);
    v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = rsqrtps(v57);
    v59 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 96), v2);
    v60 = v_select32x4(v_fcmp_olt32x4(v59, 0), v4, v3);
    v61 = rcpps(v60);
    v62 = v_fmul32x4(v_fcmp_une32x4(v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61), v12), v59);
    v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 112), v2);
    v66 = v_select32x4(v_fcmp_olt32x4(v65, 0), v4, v3);
    v67 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v68 = rsqrtps(v67);
    v69 = rcpps(v66);
    v70 = v_fmul32x4(v_fcmp_une32x4(v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69), v12), v65);
    v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = rsqrtps(v73);
    return (((v_fcmp_ugt32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v73), v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 7) | (((v_fcmp_ugt32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v67), v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 6) | ((((v_fcmp_ugt32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57), v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 5) | v50);
}

uint64_t sub_1406f3cf0(struct s_1406f3cf0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_144ec0a70_0 *rbx;
    struct s_1406f3cf0_33 *v1;
    struct s_144ec0a70_0 *v2;
    uint8_t v3, v5, v7, v9, v11, v12, v18, v20, v21, v27, v28, v54, v62, v240, v245;
    uint64_t v4, v6, v8, v10, v32, v34, v36, v37, v49, v59, v60, v82, v248, v260, v261, v262;
    uint128_t v13, v14, v16, v46, v52, v67, v70, v71, v72, v73, v74, v80, v83, v84, v85, v86, v90, v91,
        v92, v93, v94, v95, v96, v97, v103, v104, v105, v106, v107, v108, v109, v110, v112, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180,
        v182, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198,
        v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214,
        v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230,
        v231, v232, v233, v234, v235, v237, v239, v242, v250;
    struct s_1406f3cf0_34 *v15;
    struct s_1405249a0_0 *v17;
    struct s_140f19000_0 *v19, *v48, *v247;
    struct s_1406f3cf0_35 *v22, *v42;
    float v23, v24, v29, v30, v43, v44, v50, v51, v53, v55, v56, v57, v61, v66, v76, v77, v78, v79, v88,
        v89, v98, v99, v100, v101, v102, v136, v243, v249, v251, v252, v253, v254, v255, v257, v259, v263,
        v264, v267;
    bool v25, v26, v31, v35, v40, v58, v63, v241, v246, v256;
    struct s_1406f3cf0_36 *v33;
    void *v38, *v75, *v81, *v87, *v111, *v113, *v181, *v183, *v236, *v238, *v266;
    struct s_1406f3cf0_37 *v39;
    struct s_1406f3cf0_38 *v41;
    struct s_1406f3cf0_39 *v45;
    uint32_t v47, v64, v65, v68, v69, v244;
    struct s_1406f3cf0_40 *v258;
    int32_t v265;
    uint8_t local_2c9;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint8_t local_2b8[16];
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[12];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[12];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[12];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[12];
    uint8_t local_128[64];

    if (__builtin_expect(!!((int32_t)a1->f0x110_32 >= 0), 1)) {
        v1 = (struct s_1406f3cf0_33 *)sub_1450fb340(*(uint32_u *)(a1->f0xc0_64 + 624));
        v2 = (struct s_144ec0a70_0 *)VCALL(v1, 21)(v1);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            if ((uint8_t)sub_1453aba30(v1, a1->f0x110_32, 1, 1) == 0) {
                a1->f0x11a_8 = a1->f0x11a_8 & 0xdf;
                rbx = v2;
            } else if ((uint8_t)sub_14206c090(a1) == 0) {
                sub_144ec0a70(v2, a1->f0x110_32, local_128);
                v3 = a1->f0x11a_8;
                if ((v3 & 0x20) != 0) {
                    v4 = 0;
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                }
                a1->f0x11a_8 = v3 | 0x20;
                rbx = v2;
            } else {
                a1->f0x11a_8 = a1->f0x11a_8 & 0xdf;
                rbx = v2;
            }
        }
    }
    v5 = a1->f0xb4_8;
    v6 = ((uint64_t)rbx & 0xffffffffffffff00) | v5;
    v7 = v5 & 0x60;
    v8 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | v7;
    if (v7 == 32) {
        if (0.0f >= a1->f0x114_f32) {
            if (a1->f0x60_64 != 0) {
                v9 = v5 & 0x80;
                v10 = sub_143a04730(a1);
                v11 = a1->f0xb4_8 & 0x7f;
                v12 = v9 | v11;
                a1->f0xb4_8 = v12;
                v6 = ((uint64_t)rbx & 0xffffffffffffff00) | v12;
                v8 = (v10 & 0xffffffffffffff00) | v11;
            }
            if ((int8_t)v6 < 0) {
                v4 = 0;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        }
    }
    v13 = a1->f0x3c_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = (struct s_1406f3cf0_34 *)a1->f0x60_64;
    v16 = v_fadd32x4(v14, *(uint128_u *)a4);
    if (v15 == NULL) {
        v17 = (struct s_1405249a0_0 *)sub_1450fb340(*(uint32_u *)(a1->f0xc0_64 + 624));
        if (v17 == NULL) {
            v18 = a1->f0xb5_8 & 0xfe;
        } else {
            v17 = (struct s_1405249a0_0 *)sub_1405249a0(v17);
            v18 = (a1->f0xb5_8 & 0xfe) | (uint8_t)(uint64_t)v17;
        }
    } else {
        v17 = (struct s_1405249a0_0 *)((v8 & 0xffffffffffffff00) | ((v15->f0x124_8 >> 4) & 1));
        v18 = (a1->f0xb5_8 & 0xfe) | (uint8_t)(uint64_t)v17;
    }
    a1->f0xb5_8 = v18;
    v19 = (struct s_140f19000_0 *)a5;
    v20 = a1->f0x11a_8;
    if (__builtin_expect(!!((v20 & 2) == 0), 1)) {
        v21 = ((uint8_t)v6 & 0x10) == 0;
        v22 = (struct s_1406f3cf0_35 *)(((uint64_t)v17 & 0xffffffffffffff00) | v21);
        if (((((uint8_t)v6 & 0x60) == 32) | v21) == 0) {
            v23 = a1->f0x90_f32;
            v24 = a1->f0x94_f32;
            v25 = !f32_unordered(v23, v24);
            v26 = !f32_lessgreater(v23, v24);
            v27 = (int8_t)v6 < 0;
            if ((v20 & 4) != 0) goto L_b26;
            v28 = v26 & v25;
            if ((v27 | v28) == 0) goto L_b26;
            v22 = (struct s_1406f3cf0_35 *)(((uint64_t)v17 & 0xffffffffffffff00) | v28);
        } else if ((v20 & 4) != 0) goto L_b26;
        v29 = a1->f0xa0_f32;
        if (__builtin_expect(!!(!(v29 > 0.0f)), 0)) {
            if (((uint8_t)v6 & 0x88) != 8 || !(a1->f0xac_f32 > 0.0f)) goto L_b87;
        } else {
            if ((int8_t)v6 < 0) goto L_b87;
            v30 = f32_max_x86(0.0f, v29 - *(float_u *)a4);
            v31 = f32_unordered(v30, 0.0f);
            a1->f0xa0_f32 = v30;
            if (!f32_lessgreater(v30, 0.0f) && !v31) {
                sub_141b10310(((struct s_140337170_32 *)(a1->f0xc0_64)), a1->f0xdc_32);
            }
        }
        local_268 = *(uint128_t *)a4;
        v32 = (uint64_t)&local_268;
        ((__regs_t (*)(FD_ANYARGS))sub_143a047c0)(a1, v32, v19,   &v22);
        goto L_b87;
    }
L_b26:
    v33 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    *(uint64_u *)local_298 = a2;
    local_2c9 = v20;
    *(ptr_u *)local_2a8 = v15;
    *(uint64_u *)local_2b8 = a3;
    local_2c0 = (uint64_t)a4;
    v34 = v33->f0x10_64 & a1->f0x70_64;
    v35 = v34 >= v33->f0x18_32;
    if (v35) {
        v36 = 0;
    } else {
        v36 = v34;
    }
    v37 = v33->f0x1c_32;
    v38 = (void *)v33->f0x20_64;
    v39 = (struct s_1406f3cf0_37 *)sub_1404e1520(*(uint32_u *)(((char *)(v38)) + v36 * v37 + 64));
    v40 = v39 == NULL;
    if (v40) {
        local_2c8 = 0;
    } else {
        v41 = (struct s_1406f3cf0_38 *)sub_1406f2960(v39->f0x4_32);
        if (v41 == NULL) {
            local_2c8 = 0;
        } else {
            local_2c8 = ((uint64_t)(sub_1404e1660(v41->f0x8_32)));
        }
    }
    if (v35) {
        v34 = 0;
    }
    v42 = (struct s_1406f3cf0_35 *)sub_1404e1500(*(uint32_u *)(((char *)(v38)) + v34 * v37 + 64));
    if (v40) {
        v43 = 0.001f;
        a4 = (void *)local_2c0;
        a1->f0x90_f32 = f32_max_x86(v43, a1->f0x1c_f32);
        v22 = v42;
    } else if (v42 == NULL) {
        v44 = 0.001f;
        a4 = (void *)local_2c0;
        a1->f0x90_f32 = f32_max_x86(v44, a1->f0x1c_f32);
        v22 = v42;
    } else {
        v45 = ((struct s_1406f3cf0_39 *)(*(ptr_u *)local_2a8));
        a4 = (void *)local_2c0;
        if (v45 == NULL) {
            if (((uint8_t)v6 & 0x10) == 0) {
                a1->f0xb4_8 = (uint8_t)v6 | 4;
                v46 = *(uint128_t *)a4;
                v47 = a1->f0x78_32;
                if (v47 != 0) {
                    v22 = (struct s_1406f3cf0_35 *)sub_1410cc6e0(v47);
                    v48 = (struct s_140f19000_0 *)a5;
                    if (v22 == NULL || !(as_f32((uint32_t)v14) > v22->f0x4_f32) || !(a1->f0xac_f32 > 0.0f)) goto L_b87;
                    v49 = (uint64_t)local_258;
                    *(uint128_t *)v49 = v46;
                    ((__regs_t (*)(FD_ANYARGS))sub_143a047c0)(a1, v49, v48,   &v22);
                    goto L_b87;
                }
                v50 = a1->f0x2c_f32;
                if ((v18 & 1) != 0) {
                    v51 = v50;
                } else {
                    v52 = sub_1452155b0();
                    v51 = f32_fma(-(as_f32((uint32_t)v52) * v50), *(float_u *)&g_1499a3bbc, v50);
                }
                v53 = a1->f0x90_f32;
                v54 = local_2c9;
                v22 = (struct s_1406f3cf0_35 *)(((uint64_t)v42 & 0xffffffffffffff00) | v54);
                v55 = f32_max_x86(0.001f, a1->f0x1c_f32);
                v56 = v55;
                if (!(v55 >= v53)) goto L_b87;
                v57 = f32_fma(v51, *(float_u *)&g_14abb32f4, v51);
                if (v57 > 0.0f) {
                    v56 = f32_min_x86(f32_fma(v57, as_f32((uint32_t)v46), v53), v55);
                }
                v58 = f32_unordered(v56, v55);
                a1->f0x90_f32 = v56;
                if (f32_lessgreater(v56, v55) || v58) goto L_b87;
                a1->f0x11a_8 = v54 & 0xfd;
                ((void (*)(FD_ANYARGS))sub_141b10230)(a1,   &v22);
                goto L_b121;
            }
            v22 = v42;
        } else {
            v22 = (struct s_1406f3cf0_35 *)v45->f0xb8_64;
            if (v22 != NULL) {
                v59 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_sitof32x4(v_zext8to32x4(v22->f0x7c_32)), u128(0x3f8080813f808081, 0x3f8080813f808081))));
                a1->f0x8c_32 = v_truncsatsu16to8x8(((uint128_t)v59 << 64) | v59);
                v60 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_sitof32x4(v_zext8to32x4(v22->f0x78_32)), u128(0x3f8080813f808081, 0x3f8080813f808081))));
                a1->f0x88_32 = v_truncsatsu16to8x8(((uint128_t)v60 << 64) | v60);
            }
        }
        v61 = as_f32((uint32_t)*(uint128_t *)a4);
        v62 = (uint8_t)v6 & 0x30;
        v63 = v62 == 0;
        if (v63) {
            v64 = v45->f0xc4_32;
            v65 = v64 - 6;
            if (v65 > 4) {
                v66 = v45->f0xd0_f32;
                v22 = (struct s_1406f3cf0_35 *)((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v64, v45->f0xd4_32,   &v67);
                v68 = as_u32(v66 * as_f32((uint32_t)v67));
            } else {
                v68 = v45->f0xd8_32;
                v22 = (struct s_1406f3cf0_35 *)(uint64_t)v65;
            }
        } else {
            v68 = as_u32(f32_min_x86(a1->f0x94_f32, f32_fma(v61, a1->f0x2c_f32, f32_max_x86(0.001f, a1->f0x1c_f32))));
        }
        v69 = a1->f0x78_32;
        v70 = v68;
        v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
        if (v69 == 0) {
            v72 = a1->f0x1c_32;
            v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
            if (__builtin_expect(!!((v_fcmp_uge32x4(v73, v71) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                v74 = 0;
            } else {
                v75 = ((char *)((void *)a1)) + 16;
                *(uint128_t *)v75 = v_shuffle32x4(v71, *(uint128_u *)v75, 4, 5, 6, 3);
                v74 = v_fsub32x4(v71, v73);
            }
        } else {
            v22 = (struct s_1406f3cf0_35 *)sub_1410cc6e0(v69);
            if (__builtin_expect(!!(v22 == NULL), 0)) {
                v74 = 0;
            } else {
                v77 = a1->f0x9c_f32;
                v76 = v61 * v22->f0x0_f32;
                v78 = a1->f0x94_f32;
                v79 = f32_min_x86(v76 + v77, v78);
                a1->f0x9c_f32 = v79;
                v80 = (uint128_t)as_u32(v79 - v77);
                v74 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                if (as_f32((uint32_t)v14) > v22->f0x4_f32) {
                    a1->f0x1c_f32 = f32_min_x86(v76 + a1->f0x1c_f32, v78);
                }
            }
        }
        if (v62 == 32) {
            a1->f0x94_32 = v68;
        }
        if ((v_fcmp_ugt32x4(v74, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v81 = ((char *)((void *)a1)) + 16;
            v82 = *(uint64_u *)local_298;
            *(uint128_t *)v81 = v_shuffle32x4(v71, *(uint128_u *)v81, 4, 5, 6, 3);
            v83 = a1->f0x50_32;
            v84 = a1->f0x54_32;
            v85 = a1->f0x58_32;
            v86 = v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)(v82 + 32), v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), *(uint128_u *)(v82 + 16), v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), *(uint128_u *)v82)));
            v22 = (struct s_1406f3cf0_35 *)((v82 & 0xffffffffffffff00) | 1);
            if (v63) {
                v87 = *(ptr_u *)local_2b8;
                if (v45->f0xc4_32 - 11 < 0xfffffffb) {
                    v88 = 1.0f;
                    v89 = 1.0f;
                } else {
                    v90 = *(uint128_t *)(((char *)((void *)v45)) + 384);
                    v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                    if (__builtin_expect(!!((v_fcmp_uge32x4(0, v93) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && !(0.0f >= v45->f0x190_f32)), 0)) {
                        local_288 = v90;
                        local_278 = *(uint128_t *)(((char *)((void *)v45)) + 32);
                        local_1f8 = v86;
                        sub_1454f4db0(local_128, &local_278, &local_1f8, &local_288);
                        v94 = rsqrtps(v93);
                        v95 = v_fmul32x4(v74, *(uint128_u *)&local_128[16]);
                        v96 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v86, v90), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v93, v_fmul32x4(v94, v94)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94)), 0, 0, 1, 2, 7);
                        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                        v98 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)));
                        v99 = as_f32(as_u32(v98) & 0x7fffffff);
                        v100 = v98 * v98;
                        v101 = 1.0f - v99;
                        v102 = as_f32(rsqrtss(as_u32(v101)));
                        v103 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v101), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v102 * v102 * v101, -0.5f, 0.5f), v102, v102) * v101), 0, 32);
                        v104 = sub_144e8f130(insert128(v103, as_u32(f32_fma(f32_fma(f32_fma(v99, f32_fma(v99, f32_fma(v99, 0.0012624911f, -0.00667009f), 0.017088126f), -0.03089188f), v100 * v100, f32_fma(v99, f32_fma(v99, f32_fma(v99, 0.050174303f, -0.08897899f), 0.2145988f), -1.5707963f)), as_f32((uint32_t)v103), 1.5707964f)), 0, 32), 0.017453292f * *(float_u *)&g_14abb3308, 0.017453292f * *(float_u *)&g_14abb330c);
                        v105 = *(uint32_u *)&g_14abb3310;
                        v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
                        v107 = *(uint128_t *)local_128;
                        local_158 = v95;
                        local_148 = v107;
                        local_208 = v106;
                        sub_14590bf70(local_138, ((struct s_140005a50_0 *)(&local_158)), &local_148, &local_208);
                        v108 = *(uint32_u *)local_138;
                        v109 = *(uint32_u *)&local_138[4];
                        v110 = *(uint32_u *)&local_138[8];
                        v111 = ((char *)(v87)) + 16;
                        v112 = v106 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v113 = ((char *)(v87)) + 32;
                        v114 = v_fmuladd32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), *(uint128_u *)v113, v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), *(uint128_u *)v111, v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), *(uint128_u *)v87)));
                        local_178 = *(uint128_t *)local_128;
                        local_188 = v95;
                        local_218 = v112;
                        sub_14590bf70(local_168, ((struct s_140005a50_0 *)(&local_188)), &local_178, &local_218);
                        v115 = *(uint32_u *)local_168;
                        v116 = *(uint32_u *)&local_168[4];
                        v117 = *(uint32_u *)&local_168[8];
                        v118 = *(uint128_t *)&local_128[32];
                        v119 = v_fmuladd32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), *(uint128_u *)v113, v_fmuladd32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), *(uint128_u *)v111, v_fmul32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), *(uint128_u *)v87)));
                        local_1b8 = v95;
                        local_1a8 = v118;
                        *(uint128_t *)local_2a8 = v119;
                        local_228 = v106;
                        sub_14590bf70(local_198, ((struct s_140005a50_0 *)(&local_1b8)), &local_1a8, &local_228);
                        v120 = *(uint32_u *)local_198;
                        v121 = *(uint32_u *)&local_198[4];
                        v122 = *(uint32_u *)&local_198[8];
                        v123 = v_fmuladd32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), *(uint128_u *)v113, v_fmuladd32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), *(uint128_u *)v111, v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), *(uint128_u *)v87)));
                        local_1d8 = *(uint128_t *)&local_128[32];
                        local_1e8 = v95;
                        local_238 = v112;
                        v22 = (struct s_1406f3cf0_35 *)sub_14590bf70(local_1c8, ((struct s_140005a50_0 *)(&local_1e8)), &local_1d8, &local_238);
                        v124 = *(uint128_t *)v87;
                        v125 = *(uint32_u *)local_1c8;
                        v126 = *(uint128_t *)v111;
                        v127 = *(uint32_u *)&local_1c8[4];
                        v128 = *(uint128_t *)v113;
                        v129 = *(uint32_u *)&local_1c8[8];
                        v130 = *(uint128_u *)local_2a8 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v131 = (uint32_t)v95;
                        v132 = v_fmuladd32x4(v128, v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmuladd32x4(v126, v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fmul32x4(v124, v_shuffle32x4(v125, v125, 0, 0, 0, 0))));
                        v133 = v_fmuladd32x4(v128, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v126, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v124, v_shuffle32x4(v131, v131, 0, 0, 0, 0))));
                        v134 = v_fmul32x4(v133, v133);
                        v135 = v_fcmp_uge32x4(v133, 0);
                        *(uint128_t *)local_2b8 = v134 & v135;
                        v136 = *(float_u *)&g_14abb3300;
                        *(uint128_t *)local_298 = ~v135 & v134;
                        v137 = v_fcmp_uge32x4(v114, 0);
                        v138 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v104), v136 - *(float_u *)&g_14abb3304, -v136));
                        v139 = v_shuffle32x4(v138, v138, 0, 0, 0, 0);
                        v140 = v_fmul32x4(v114, v114);
                        v141 = v_fmul32x4(v130, v139);
                        v142 = v_fmul32x4(v139, v133);
                        v143 = v_fcmp_uge32x4(v141, 0);
                        v144 = v_fmul32x4(v141, v141);
                        v145 = v_fcmp_uge32x4(v123, 0);
                        v146 = v_fmul32x4(v123, v123);
                        v147 = v_fcmp_uge32x4(v132, 0);
                        v148 = v_fmul32x4(v132, v132);
                        v149 = v_fcmp_uge32x4(v142, 0);
                        v150 = v_fmul32x4(v142, v142);
                        v151 = v_fmul32x4(v114, v139);
                        v152 = v_fcmp_uge32x4(v151, 0);
                        v153 = v_fmul32x4(v151, v151);
                        v154 = v_fmul32x4(v139, *(uint128_u *)local_2a8);
                        v155 = v_fcmp_uge32x4(v154, 0);
                        v156 = v_fmul32x4(v154, v154);
                        v157 = v_fmul32x4(v123, v139);
                        v158 = v_fcmp_uge32x4(v157, 0);
                        v159 = v_fmul32x4(v157, v157);
                        v160 = v_fmul32x4(v132, v139);
                        v161 = v_fmul32x4(v160, v160);
                        v162 = v_fcmp_uge32x4(v160, 0);
                        v163 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v143 & v144, v_fadd32x4(v_fadd32x4(v_fadd32x4(v145 & v146, v140 & v137), v148 & v147), *(uint128_u *)local_2b8)), v_fadd32x4(v149 & v150, v152 & v153)), v_fadd32x4(v_fadd32x4(v155 & v156, v158 & v159), v161 & v162));
                        v164 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(~v145 & v146, ~v137 & v140), ~v147 & v148), *(uint128_u *)local_298), ~v143 & v144), v_fadd32x4(~v149 & v150, ~v152 & v153)), v_fadd32x4(v_fadd32x4(~v155 & v156, ~v158 & v159), ~v162 & v161));
                        v6 = (uint64_t)local_1c8;
                        goto L_b77;
                    }
                    v88 = v42->f0x1c_f32;
                    v89 = v42->f0x20_f32;
                    v22 = NULL;
                }
            } else {
                v88 = 1.0f;
                v89 = 1.0f;
                v87 = *(ptr_u *)local_2b8;
            }
            v165 = (uint128_t)as_u32(v89 * as_f32((uint32_t)v74 ^ 0x80000000));
            v166 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v86, v86, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v86, v86, 1, 2, 4, 7), 0x3f800000));
            v167 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
            v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
            v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
            v170 = rsqrtps(v169);
            v171 = v_shuffle32x4(v_fmul32x4(v86, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
            v173 = (uint128_t)as_u32(as_f32((uint32_t)v74) * v88);
            v174 = v_shuffle32x4(v173, v173, 0, 0, 0, 0);
            v175 = v_fmul32x4(v74, v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f7d70a43f7d70a4, 0x3f7d70a43f7d70a4)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v170, v170), v169), u128(0x3f0000003f000000, 0x3f0000003f000000)), v170, v170), v166), 0x3f800000));
            v176 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(0, v174, 4, 1, 2, 3)), v_shuffle32x4(v175, v175, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v175, v175, 2, 0, 5, 7), v_shuffle32x4(v174, 0, 4, 1, 6, 7)));
            v177 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
            v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
            v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
            v180 = rsqrtps(v179);
            v181 = ((char *)(v87)) + 32;
            v128 = *(uint128_t *)v181;
            v182 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v180, v180), v179), u128(0x3f0000003f000000, 0x3f0000003f000000)), v180, v180), v_fmul32x4(v74, v176));
            v124 = *(uint128_t *)v87;
            v183 = ((char *)(v87)) + 16;
            v126 = *(uint128_t *)v183;
            v184 = v_fmuladd32x4(v126, 0, v_fmul32x4(v124, 0));
            v185 = v_fmuladd32x4(v128, v174, v184);
            v186 = v_fmuladd32x4(v128, v_shuffle32x4(v165, v165, 0, 0, 0, 0), v184);
            v187 = (uint32_t)v175;
            v188 = v_fmuladd32x4(v128, v_shuffle32x4(v175, v175, 2, 2, 6, 6), v_fmuladd32x4(v126, v_shuffle32x4(v175, v175, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v187, v187, 0, 0, 0, 0), v124)));
            v189 = (uint32_t)v182;
            v190 = v_fmuladd32x4(v128, v_shuffle32x4(v182, v182, 2, 2, 6, 6), v_fmuladd32x4(v126, v_shuffle32x4(v182, v182, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), v124)));
            v191 = v_fcmp_uge32x4(v185, 0);
            v192 = v_fmul32x4(v185, v185);
            v193 = v_fcmp_uge32x4(v186, 0);
            v194 = v_fmul32x4(v186, v186);
            v195 = v_fmul32x4(v188, v188);
            v196 = v_fcmp_uge32x4(v188, 0);
            v197 = v_fcmp_uge32x4(0, v188);
            v198 = v_fmul32x4(v190, v190);
            v199 = v_fcmp_uge32x4(v190, 0);
            v200 = v_fcmp_uge32x4(0, v190);
            v201 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            v202 = v_fmul32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v201, 4, 5, 2, 3), v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(~v191 & v192, ~v193 & v194), ~v196 & v195), ~v197 & v195), ~v199 & v198), ~v200 & v198));
            v203 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v191 & v192, v193 & v194), v195 & v196), v195 & v197), v198 & v199), v198 & v200), v_shuffle64x2(v201, u128(0x3f8000003f800000, 0x3f8000003f800000), 1, 3));
            if ((uint8_t)(uint64_t)v22 == 0) {
                if (v42->f0x40_f32 > 0.0f) {
                    *(v256_u *)local_128 = *(v256_t *)&g_14615aee0;
                    *(uint32_u *)&local_128[32] = 0x3f800000;
                    *(uint128_t *)&local_128[48] = 0;
                    sub_140ddc070(a1, &local_288);
                    sub_1406f3440(a1, ((struct s_140005a50_0 *)(&local_278)), &local_288, 0);
                    ((void (*)(FD_ANYARGS))sub_144e8f840)(&local_288, &local_278, 7, local_128,   &v22);
                    v204 = local_288;
                    a4 = (void *)local_2c0;
                    v205 = v_shuffle32x4(v_fmul32x4(v204, v204), 0, 0, 1, 2, 7);
                    v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
                    v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                    v208 = rsqrtps(v207);
                    v209 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v208, v208), v207), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v208, v208);
                    v210 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v207)), 0, 32) & insert128(v209, as_u32(as_f32((uint32_t)v209) * as_f32((uint32_t)v207)), 0, 32), v42->f0x38_32, v42->f0x3c_32);
                    v128 = *(uint128_t *)v181;
                    v211 = (uint128_t)as_u32(as_f32((uint32_t)v210) * v42->f0x40_f32);
                    v212 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v204, v74), v209), v_shuffle32x4(v211, v211, 0, 0, 0, 0));
                    v124 = *(uint128_t *)v87;
                    v126 = *(uint128_t *)v183;
                    v213 = (uint32_t)v212;
                    v214 = v_fmuladd32x4(v128, v_shuffle32x4(v212, v212, 2, 2, 6, 6), v_fmuladd32x4(v126, v_shuffle32x4(v212, v212, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v213, v213, 0, 0, 0, 0), v124)));
                    v215 = v_fcmp_uge32x4(v214, 0);
                    v216 = v_fmul32x4(v214, v214);
                    v202 = v_fadd32x4(v202, ~v215 & v216);
                    v203 = v_fadd32x4(v203, v215 & v216);
                    v6 = (uint64_t)&local_278;
                }
            }
            v217 = v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(a1->f0x8c_64)));
            v218 = v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(a1->f0x88_64)));
            v163 = v_fmul32x4(v203, v_fmul32x4(v_shuffle32x4(v218, v218, 3, 2, 5, 4), u128(0x3b8080813b808081, 0x3b8080813b808081)));
            v164 = v_fmul32x4(v202, v_fmul32x4(v_shuffle32x4(v217, v217, 3, 2, 5, 4), u128(0x3b8080813b808081, 0x3b8080813b808081)));
        L_b77:
            v219 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
            v220 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
            v221 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
            v222 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
            v223 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
            v224 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
            v225 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
            v226 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
            v227 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
            v228 = rsqrtps(v225);
            v229 = rsqrtps(v226);
            v230 = rsqrtps(v227);
            v231 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v230, v230), v227), u128(0x3f0000003f000000, 0x3f0000003f000000)), v230, v230) & v_fcmp_une32x4(v227, 0), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v228, v228), v225), u128(0x3f0000003f000000, 0x3f0000003f000000)), v228, v228) & v_fcmp_une32x4(v225, 0), 0, 4, 1, 5), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v229, v229), v226), u128(0x3f0000003f000000, 0x3f0000003f000000)), v229, v229) & v_fcmp_une32x4(v226, 0), 0, 4, 1, 5);
            v232 = v_fmul32x4(v231, v163);
            v233 = v_fmul32x4(v231, v164);
            v234 = rsqrtps(v232);
            v235 = rsqrtps(v233);
            v236 = ((char *)((void *)a1)) + 32;
            v237 = *(uint128_t *)v236;
            v14 = a1->f0x3c_32;
            v238 = ((char *)((void *)a1)) + 48;
            v239 = *(uint128_t *)v238;
            *(uint128_t *)v238 = v_shuffle32x4(v_fadd32x4(v_fcmp_uge32x4(v233, 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v233) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v235, v235), v233), u128(0x3f0000003f000000, 0x3f0000003f000000)), v235, v235), v233), v239), v239, 0, 1, 2, 7);
            *(uint128_t *)v236 = v_shuffle32x4(v_fadd32x4(v_fcmp_uge32x4(v232, 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v232) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v234, v234), v232), u128(0x3f0000003f000000, 0x3f0000003f000000)), v234, v234), v232), v237), v237, 0, 1, 2, 7);
            v6 = (v6 & 0xffffffffffffff00) | a1->f0xb4_8;
        }
        if (((uint8_t)v6 & 0x10) == 0) {
            v240 = ((uint8_t)v6 & 0x20) == 0;
            v22 = (struct s_1406f3cf0_35 *)(((uint64_t)v22 & 0xffffffffffffff00) | v240);
            v241 = a1->f0x60_64 == 0;
            if ((v241 | v240) == 1) {
                v242 = *(uint128_t *)a4;
                v243 = a1->f0x2c_f32;
                v244 = a1->f0x78_32;
                v245 = (uint8_t)v6 & 4;
                v246 = v245 != 0;
                if (__builtin_expect(!!(v246), 1)) {
                    if (v244 != 0) {
                        v22 = (struct s_1406f3cf0_35 *)sub_1410cc6e0(v244);
                        v247 = (struct s_140f19000_0 *)a5;
                        if (v22 == NULL || !(as_f32((uint32_t)v14) > v22->f0x4_f32) || !(a1->f0xac_f32 > 0.0f)) goto L_b87;
                        v248 = (uint64_t)local_248;
                        *(uint128_t *)v248 = v242;
                        ((__regs_t (*)(FD_ANYARGS))sub_143a047c0)(a1, v248, v247,   &v22);
                        goto L_b87;
                    }
                } else if (v244 != 0) {
                    v22 = (struct s_1406f3cf0_35 *)sub_1410cc6e0(v244);
                    if (v22 == NULL) {
                        v249 = v243;
                        goto L_b101;
                    }
                    v249 = v22->f0x0_f32;
                    goto L_b101;
                }
                if ((a1->f0xb5_8 & 1) != 0) {
                    v249 = v243;
                } else {
                    v250 = sub_1452155b0();
                    v249 = f32_fma(-(v243 * as_f32((uint32_t)v250)), *(float_u *)&g_1499a3bbc, v243);
                }
            L_b101:
                v251 = f32_max_x86(0.001f, a1->f0x1c_f32);
                if (v246) {
                    v252 = v251;
                } else {
                    v252 = v251 - a1->f0x98_f32;
                }
                v253 = a1->f0x90_f32;
                if (!(v252 >= v253)) goto L_b87;
                v254 = f32_fma(v249, *(float_u *)&g_14abb32f4, v249);
                if (__builtin_expect(!!((v241 || (a1->f0x11a_8 & 0x10) == 0) && v254 > 0.0f), 0)) {
                    v255 = f32_min_x86(f32_fma(v254, as_f32((uint32_t)v242), v253), v252);
                } else {
                    v255 = v252;
                }
                v256 = f32_unordered(v255, v252);
                a1->f0x90_f32 = v255;
                if (f32_lessgreater(v255, v252) || v256) goto L_b87;
                if (v245 == 0) goto L_b121;
                a1->f0x11a_8 = a1->f0x11a_8 & 0xfd;
                ((void (*)(FD_ANYARGS))sub_141b10230)(a1,   &v22);
                goto L_b121;
            }
        }
        if (((uint8_t)v6 & 0x90) != 16) goto L_b87;
        v257 = 0.001f;
        a1->f0x90_f32 = f32_max_x86(v257, a1->f0x1c_f32);
        goto L_b87;
    L_b121:
        if (as_f32((uint32_t)v16) >= a1->f0xa4_f32) {
            v258 = (struct s_1406f3cf0_40 *)local_2c8;
            v259 = v258->f0x0_f32;
            v260 = a1->f0x80_64;
            v261 = (uint64_t)(uint32_t)v260 * 0x5cdcfaa7 + (v260 >> 32);
            v262 = (uint64_t)(uint32_t)v261 * 0x5cdcfaa7 + (v261 >> 32);
            a1->f0x98_f32 = f32_fma((float)(int32_t)((uint32_t)v261 & 0x7fffff), (v258->f0x4_f32 - v259) * 1.1920929e-7f, v259);
            v263 = *(float_u *)&g_14abb32fc;
            v264 = *(float_u *)&g_14abb32f8;
            a1->f0x80_64 = v262;
            v265 = (uint32_t)v262 & 0x7fffff;
            a1->f0xa4_f32 = f32_fma((float)v265, (v263 - v264) * 1.1920929e-7f, v264 + as_f32((uint32_t)v16));
            v22 = (struct s_1406f3cf0_35 *)(uint64_t)(uint32_t)v265;
        }
    }
L_b87:
    v266 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v266 = v_shuffle32x4(v16, *(uint128_u *)v266, 4, 5, 6, 3);
    if ((a1->f0xb4_8 & 0x20) != 0) {
        a1->f0x114_f32 = f32_max_x86(0.0f, a1->f0x114_f32 - *(float_u *)a4);
    }
    if (a1->f0x78_32 == 0) {
        v4 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v267 = a1->f0xb0_f32;
    v4 = (uint32_t)(v_fcmp_une32x4((uint128_t)as_u32(v267), 0) & v_fcmp_olt32x4(0, (uint128_t)as_u32(a1->f0xac_f32 / v267)));
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

void sub_1406f4fe0(struct s_1406f4fe0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    void *v1, *v7, *v14, *v40;
    struct s_1406f4fe0_32 *v2;
    uint32_t v3, v15, v20, v24, v26, v27, v29, v32, v41;
    struct s_1406f4fe0_33 *v4;
    struct s_1406f4fe0_34 *v5;
    struct s_1406f4fe0_35 *v6;
    struct s_1406f4fe0_36 *v8;
    int32_t v9, v21;
    uint64_t v10, v11, v12, v13, v16, v17, v18, v22, v23, v30, v31, v33, v42, v43, v44;
    struct s_1406f4fe0_37 *v19;
    struct s_1406f4fe0_38 *v25;
    uint8_t v28, v37;
    uint8_t v34;
    float v35, v36;
    bool v38, v39;
    struct s_1406f4fe0_39 *v45;
    struct s_1406f4fe0_40 *v46;
    uint8_t local_50b8[8];
    uint8_t local_50b0[120];
    uint8_t local_5038[20360];
    uint8_t local_b0[32];
    uint8_t local_90[32];
    uint8_t local_70[24];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm6;
    v1 = ((char *)((void *)a1)) + 640;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1406f4fe0_32 *)sub_140dda370(a1->f0x2a0_64);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    if ((a1->f0x2e9_8 & 0x10) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    v3 = a1->f0x270_32;
    v4 = (struct s_1406f4fe0_33 *)sub_1450fb340(v3);
    if (v4->f0x38_64 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    v5 = (struct s_1406f4fe0_34 *)v4->f0x28_64;
    if (v5 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    v6 = (struct s_1406f4fe0_35 *)v5->f0x8_64;
    if (v6 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    v7 = (void *)v6->f0x50_64;
    if (v7 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    v8 = ((struct s_1400b6b80_33 *)(*(ptr_u *)*(uint64_u *)v7));
    if (v8 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    if ((v8->f0x31_8 & 1) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    if (sub_144e258f0(v4) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    v9 = v2->f0x8_32;
    v10 = ((int64_t)v9 << 4) + ((int64_t)v9 << 6);
    __chkstk();
    v11 = (uint64_t)local_50b8 - v10;
    *(uint64_u *)&local_70[16] = v11;
    if (v9 >= 1) {
        v12 = *(uint64_u *)&local_70[16] + 76;
        v13 = 0;
        do {
            v14 = (void *)(v12 + v13);
            *(uint64_u *)(((char *)(v14)) - 76) = 0x3f800000;
            *(uint64_u *)(((char *)(v14)) - 68) = 0;
            *(uint64_u *)(((char *)(v14)) - 60) = 0x3f80000000000000;
            *(uint64_u *)(((char *)(v14)) - 52) = 0;
            *(uint64_u *)(((char *)(v14)) - 44) = 0;
            *(uint64_u *)(((char *)(v14)) - 36) = 0x3f800000;
            *(uint128_t *)(((char *)(v14)) - 28) = 0;
            *(uint64_u *)(((char *)(v14)) - 12) = 0;
            *(uint64_u *)(((char *)(v14)) - 4) = 0xffffffffffffffff;
            v13 = v13 + 80;
        } while (v10 != v13);
    }
    *(uint64_u *)local_b0 = 0;
    *(ptr_u *)&local_b0[8] = (void *)sub_1411ad4d0;
    *(uint128_u *)&local_b0[16] = 0;
    v15 = (uint32_t)sub_1411ad3f0(v3, 0, ((struct s_140007b80_0 *)(local_b0)));
    v16 = (((uint64_t)v15 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v17 = v11 - v16;
    *(uint64_u *)local_90 = 0;
    *(ptr_u *)&local_90[8] = (void *)sub_1411ad4d0;
    *(uint128_u *)&local_90[16] = 0;
    sub_1411ad3f0(a1->f0x270_32, v17, ((struct s_140007b80_0 *)(local_90)));
    if (v15 != 0) {
        v18 = 0;
        do {
            v19 = ((struct s_14002cd70_0 *)(*(ptr_u *)(v17 + (v18 << 3))));
            if (v19 != NULL && v19->f0x170_64 != 0) {
                sub_14183a1e0(v19, v2, ((struct s_14183a1e0_2 *)(*(uint64_u *)&local_70[16])), (uint32_t)v9);
            }
            v18 = v18 + 1;
        } while (v15 != v18);
    }
    v20 = v2->f0x8_32;
    v21 = v20 + 31;
    v22 = (uint64_t)(((int64_t)(v21 >> 5) << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v23 = v17 - v22;
    *(uint64_u *)local_70 = v23;
    *(uint16_u *)&local_70[10] = v20;
    *(uint16_u *)&local_70[8] = (uint16_t)((uint32_t)v21 >> 5);
    if ((uint16_t)v20 != 0) {
        memset(((void *)(v23)), 0, (uint32_t)(uint16_t)((uint32_t)v21 >> 5) << 2);
    }
    sub_141a5b1f0(a1, local_70);
    *(uint64_u *)local_50b8 = 1280;
    v24 = a1->f0x238_32;
    v25 = (struct s_1406f4fe0_38 *)a1->f0x230_64;
    if (v25 != NULL) {
        v26 = v24 + 1;
        do {
            v27 = v26 - 1;
            if (v26 == 1) break;
            v28 = v25->f0x11a_8;
            if ((v28 & 8) != 0) {
                if (*(uint64_u *)&g_1491884d8 == 0) goto continue_b38;
                v29 = v25->f0xe0_32;
                v30 = (uint64_t)v29 & 0x3fff;
                if (v30 == 0x3fff || (v29 & 0xc000) != 0 || (uint32_t)v30 >= *(uint32_u *)&g_14ab4e840) goto continue_b38;
                if (v29 >> 16 != *(uint16_u *)(*(uint64_u *)&g_14ab4e838 + (v30 << 1))) goto continue_b38;
                v31 = *(uint64_u *)&g_14ab4e820;
                if (v31 != 0) {
                    v32 = *(uint32_u *)&local_50b8[4];
                    *(uint32_u *)&local_50b8[4] = v32 + 1;
                    v33 = (uint64_t)local_50b0 + ((uint64_t)v32 << 4);
                    *(uint64_u *)v33 = v31 + ((uint32_t)(v30 * 9) << 5);
                    *(ptr_u *)(v33 + 8) = v25;
                }
            } else {
                if ((v28 & 2) == 0) {
                    v34 = v25->f0xb4_8;
                    if ((((v34 & 0x60) == 32) | ((v34 & 0x10) == 0)) == 0) {
                        v35 = v25->f0x90_f32;
                        v36 = v25->f0x94_f32;
                        v37 = !f32_unordered(v35, v36);
                        v38 = !f32_lessgreater(v35, v36);
                        v39 = v34 < 0;
                        if ((v28 & 4) == 0) {
                            if ((v39 | (v38 & v37)) != 0) goto continue_b38;
                        }
                    } else if ((v28 & 4) == 0) goto continue_b38;
                }
                v40 = *(ptr_u *)&local_70[16];
                *(ptr_u *)(v23 - 8) = local_70;
                *(ptr_u *)(v23 - 16) = local_50b8;
                sub_141837a40(a1, v25, v2, v40, __unset(stack_28), __unset(stack_30));
            }
        continue_b38:
            v25 = (struct s_1406f4fe0_38 *)v25->f0x0_64;
            v26 = v27;
        } while (v25 != NULL);
        v41 = *(uint32_u *)&local_50b8[4];
        if (v41 != 0) {
            v42 = (uint64_t)v41 << 4;
            v43 = 0;
            do {
                v44 = (uint64_t)local_5038 + v43;
                v45 = ((struct s_1406f4fe0_39 *)(*(ptr_u *)(v44 - 120)));
                v46 = ((struct s_1406f4fe0_39 *)(*(ptr_u *)(v44 - 112)));
                v43 = v43 + 16;
                v46->f0xf0_32 = v46->f0xf0_32 | v45->f0xf0_32;
                v46->f0xf4_32 = v46->f0xf4_32 | v45->f0xf4_32;
                v46->f0xf8_32 = v46->f0xf8_32 | v45->f0xf8_32;
                v46->f0xfc_32 = v46->f0xfc_32 | v45->f0xfc_32;
                v46->f0x100_32 = v46->f0x100_32 | v45->f0x100_32;
                v46->f0x104_32 = v46->f0x104_32 | v45->f0x104_32;
                v46->f0x108_32 = v46->f0x108_32 | v45->f0x108_32;
                v46->f0x10c_32 = v46->f0x10c_32 | v45->f0x10c_32;
            } while (v42 != v43);
        }
    }
    sub_143a031c0(a1, ((uint64_t)(local_70)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

void sub_1406f54d0(struct s_1406f54d0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1406f54d0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v10, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100;
    uint64_t v8;
    float v11, v31, v50, v101;
    uint32_t v12, v13, v102;
    void *v14;
    uint8_t local_208[192];
    uint8_t local_148[64];
    uint8_t local_108[32];
    uint8_t local_e8[32];

    v1 = (struct s_1406f54d0_32 *)sub_1450fb340(a2);
    sub_140ddbd80(a2, a3, ((struct s_140118050_0 *)(local_208)));
    sub_1406f5c80(((struct s_1406f0c70_33 *)(*(uint64_u *)a4)), local_108, 0);
    v2 = *(uint128_t *)local_108;
    v4 = *(uint32_u *)&local_108[20];
    v3 = *(uint128_t *)&local_108[16];
    if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_ugt32x4(v3, v2) & (uint32_t)v_fcmp_ugt32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v2)) & 1) != 0), 1)) {
        v5 = v2;
        v6 = v3;
    } else {
        v5 = v_fadd32x4(v2, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
        v6 = v_fadd32x4(v3, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    }
    v7 = *(uint32_u *)&local_208[20];
    v8 = *(uint64_u *)atan2f;
    *(uint128_t *)local_148 = v_shuffle32x4(v_shuffle32x4(v5, v6, 0, 5, 2, 3), v5, 0, 1, -1, 4);
    *(uint128_t *)&local_148[32] = v_shuffle32x4(v_shuffle32x4(v6, v5, 0, 5, 2, 3), v6, 0, 1, -1, 4);
    v9 = ((fn_t)v8)((uint128_t)*(uint32_u *)&local_208[16] ^ u128(0x8000000080000000, 0x8000000080000000), v7);
    v10 = ((fn_t)v8)(*(uint32_u *)&local_208[32], *(uint32_u *)local_208);
    v11 = *(float_u *)&local_208[24];
    v12 = -(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11) + -1.0f);
    a1->f0x260_32 = v_select32x4((uint128_t)v12, v10, v9);
    if (__builtin_expect(!!(!(v11 > -1.0f)), 0)) {
        v13 = 0xbfc90fdb;
    } else if (!(1.0f > v11)) {
        v13 = 0x3fc90fdb;
    } else {
        v13 = (uint32_t)as_u128(asinf(v11));
    }
    a1->f0x268_32 = v13;
    a1->f0x264_32 = ~v12 & (uint32_t)as_u128(atan2f((uint128_t)*(uint32_u *)&local_208[8] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_208[40]));
    if (__builtin_expect(!!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1), 1)) {
        class_1462e6510__vf70((struct class_1462e6510 *)v1, local_e8);
        v3 = *(uint128_t *)&local_e8[16];
        v2 = *(uint128_t *)local_e8;
    } else {
        v14 = (void *)v1->f0x20_64;
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            v2 = *(uint128_t *)(((char *)(v14)) + 48);
            v3 = *(uint128_t *)(((char *)(v14)) + 64);
        }
    }
    v15 = *(uint128_t *)local_208;
    v16 = (uint128_t)as_u32(f32_max_x86(*(float_u *)&g_1499a3c68 + -0.25f, 0.0f));
    *(uint128_t *)&local_208[176] = v16;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_fsub32x4(v2, v17);
    v19 = v_fadd32x4(v3, v17);
    v20 = *(uint128_t *)&local_208[32];
    v21 = (uint32_t)v18;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_shuffle32x4(v19, v19, 1, 1, 5, 5);
    v24 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v19, v18));
    v25 = *(uint128_t *)&local_208[16];
    v26 = (uint32_t)v24;
    v27 = v_fmuladd32x4(v20, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v15)));
    v28 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v19, v18));
    v29 = (uint32_t)v28;
    v30 = v_fmuladd32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v31 = *(float_u *)&local_208[24];
    v32 = (uint32_t)v5;
    v33 = v_fmax_x86_32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v22);
    v34 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
    v35 = v_fmax_x86_32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v34);
    *(uint128_t *)&local_208[160] = v34;
    v36 = (uint32_t)v19;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = (uint32_t)v6;
    v39 = v_fmin_x86_32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v37);
    *(uint128_t *)&local_208[112] = v37;
    v40 = v_fmin_x86_32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v23);
    *(uint128_t *)&local_208[144] = v39;
    *(uint128_t *)&local_208[128] = v40;
    v41 = (uint64_t)v_fsub32x4(v27, v30);
    v42 = v_fsub32x4(v_shuffle32x4(v39, v40, 0, 5, -1, 3), v_shuffle32x4(v33, v35, 0, 5, -1, 3));
    v43 = (uint64_t)v_fadd32x4(v27, v30);
    *(uint128_t *)&local_208[64] = v41;
    *(uint128_t *)&local_208[80] = v43;
    v44 = v_fsub32x4(v43, v41);
    v45 = (uint32_t)v42;
    v46 = (uint32_t)v44;
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = v_fmul32x4(v47, v_shuffle32x4(v44, v44, 1, 1, 5, 5));
    *(uint128_t *)&local_208[96] = v_fcmp_ugt32x4(v48, v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v42, v42, 1, 1, 5, 5)));
    v49 = ((fn_t)v8)(v25 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_208[20], v48, v47);
    v50 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31) + -1.0f), ((fn_t)v8)(v20, v15), v49));
    v51 = (uint128_t)as_u32(v50 * 0.63661975f);
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = (v52 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v54 = v_ftosi_rtz32x4(v_fadd32x4(v52, v53));
    v55 = v_sitof32x4(v54);
    v56 = v_fmuladd32x4(v55, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v55, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v50), 0, 0, 0, 0)));
    v57 = v_fmul32x4(v56, v56);
    v58 = v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v59 = v_fmuladd32x4(v_fmul32x4(v57, v56), v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v56);
    v60 = v54 & u128(0x100000001, 0x100000001);
    v61 = v_select32x4(v_eq32x4(v60, 0), v59, v58);
    v62 = v_select32x4(v_sub32x4(0, v60), v59, v58);
    v63 = *(uint128_t *)&local_208[48];
    v64 = v_select32x4(v_eq32x4(v54 & u128(0x200000002, 0x200000002), 0), v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000));
    v65 = v_select32x4(v_eq32x4(v_sub32x4(v54, v_eq32x4(v53, v53)) & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000));
    v66 = v_shuffle32x4(v_shuffle32x4(0, v64 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v65, 0, 4, 1, 5);
    v67 = v_shuffle32x4(v_shuffle32x4(0, v65, 4, 1, 2, 3), v64, 0, 4, 1, 5);
    if (__builtin_expect(!!((*(uint128_t *)&local_208[96] & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v68 = *(uint128_t *)&local_208[80];
        v69 = *(uint128_t *)&local_208[64];
        v70 = v_fadd32x4(v63, v_shuffle32x4(v69, v68, 0, 5, 2, 3));
        v71 = v_fadd32x4(v63, v69);
        v72 = v_fadd32x4(v63, v_shuffle32x4(v69, v68, 4, 1, 2, 3));
        v73 = v_fadd32x4(v63, v68);
    } else {
        v74 = *(uint32_u *)local_148;
        v75 = *(uint32_u *)&local_148[4];
        v76 = (uint32_t)v22;
        v77 = *(uint32_u *)&local_148[32];
        v78 = *(uint32_u *)&local_148[36];
        v79 = (uint32_t)v33;
        v80 = *(uint32_u *)&local_208[112];
        v81 = *(uint128_u *)&local_208[160];
        v82 = *(uint128_u *)&local_208[128];
        v83 = *(uint32_u *)&local_208[144];
        v70 = v_fmuladd32x4(v66, v_fmin_x86_32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 1, 1, 5, 5)), v_fmuladd32x4(v67, v_fmax_x86_32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 0, 0, 0, 0)), v63));
        v71 = v_fmuladd32x4(v66, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmuladd32x4(v67, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v63));
        v72 = v_fmuladd32x4(v66, v_fmax_x86_32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v81, v81, 1, 1, 1, 1)), v_fmuladd32x4(v67, v_fmin_x86_32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v80, v80, 0, 0, 0, 0)), v63));
        v73 = v_fmuladd32x4(v66, v_shuffle32x4(v82, v82, 1, 1, 1, 1), v_fmuladd32x4(v67, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v63));
    }
    v84 = *(uint128_t *)local_108;
    v85 = *(uint128_t *)&local_108[16];
    *(uint128_t *)local_148 = v70;
    *(uint128_t *)&local_148[16] = v71;
    *(uint128_t *)&local_148[32] = v72;
    *(uint128_t *)&local_148[48] = v73;
    v86 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v85, v84));
    v87 = (uint32_t)v86;
    v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
    v89 = v_shuffle32x4(v86, v86, 1, 1, 5, 5);
    v90 = v_shuffle32x4(v86, v86, 2, 2, 6, 6);
    v91 = v_fmuladd32x4(v90, u128(0x3f8000003f800000, 0x0), v_fmuladd32x4(v89, v66, v_fmuladd32x4(v88, v67, v63)));
    VCALL(v1, 71)(v1, local_e8, v71, v72);
    v92 = *(uint128_t *)local_208;
    v93 = *(uint128_t *)&local_208[16];
    v94 = *(uint128_t *)&local_208[32];
    v95 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v85, v84));
    v96 = (uint32_t)v95;
    v97 = v_fmuladd32x4(v94, v90, v_fmuladd32x4(v93, v89, v_fmuladd32x4(v92, v88, v63)));
    v98 = v_fmuladd32x4(v94 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v93 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v92 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v96, v96, 0, 0, 0, 0))));
    v99 = v_fsub32x4(v97, v98);
    v100 = v_fadd32x4(v97, v98);
    v101 = as_f32((uint32_t)*(uint128_t *)&local_208[176]);
    a1->f0xc_f32 = f32_min_x86(*(float_u *)&local_e8[24], as_f32((uint32_t)v_shuffle64x2(v100, v100, 1, 2))) + v101;
    a1->f0x1c_f32 = f32_max_x86(*(float_u *)&local_e8[8], as_f32((uint32_t)v_shuffle64x2(v99, v99, 1, 2))) - v101;
    a1->f0x0_64 = v91;
    v102 = v_shuffle64x2(v91, v91, 1, 2);
    a1->f0x8_32 = v102;
    a1->f0x10_64 = v91;
    a1->f0x18_32 = v102;
    sub_14521e1e0(a1, local_148, 4);
    sub_1410d3210(a1);
    if (__builtin_expect(!!((uint8_t)sub_140f6ab30(a1) == 0), 0)) {
        sub_140f6ac20(a1);
    }
    return;
}

void sub_1406f5c80(struct s_1406f5c80_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2;
    uint8_t local_68[32];

    if (a1 == NULL) {
        v1 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v2 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v1 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v2 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            sub_1406f5d20(((struct s_1406f0c70_34 *)(a1->f0x0_64)), local_68, 0, a3);
            a1 = (struct s_1406f5c80_0 *)a1->f0x8_64;
            v1 = v_fmin_x86_32x4(*(uint128_t *)local_68, v1);
            v2 = v_fmax_x86_32x4(*(uint128_t *)&local_68[16], v2);
        } while (a1 != NULL);
    }
    *(uint128_t *)a2 = v1;
    *(uint128_t *)(((char *)(a2)) + 16) = v2;
    return;
}

void sub_1406f5d20(struct s_1406f5d20_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    void *v4;
    uint8_t local_98[64];

    sub_1406f5e70(((struct s_1406f5e70_0 *)(((char *)((void *)a1)) + 16)), a2, a3);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        sub_1406f6030(((struct s_140118050_0 *)(local_98)), ((struct s_140337170_32 *)(a1->f0xc0_64)), a1->f0x110_32);
        v1 = (uint64_t)local_98;
    } else {
        v2 = a1->f0x110_32;
        sub_1406f5f40(((struct s_140118050_0 *)(local_98)), ((struct s_1400016d0_33 *)(sub_1450fb340(*(uint32_u *)(a1->f0xc0_64 + 624)))), v2);
        v1 = (uint64_t)local_98;
    }
    v3 = *(uint128_t *)a2;
    v4 = ((char *)(a2)) + 16;
    v5 = *(uint128_t *)v4;
    v6 = *(uint128_t *)v1;
    v7 = *(uint128_t *)(v1 + 16);
    v8 = *(uint128_t *)(v1 + 32);
    v9 = v_fmul32x4(v_fadd32x4(v5, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v10 = (uint32_t)v9;
    v11 = v_fmul32x4(v_fsub32x4(v5, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v12 = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_t *)(v1 + 48))));
    v13 = (uint32_t)v11;
    v14 = v_fmuladd32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    *(uint128_t *)a2 = v_fsub32x4(v12, v14);
    *(uint128_t *)v4 = v_fadd32x4(v12, v14);
    return;
}

void sub_1406f5e70(struct s_1406f5e70_0 *a1, void *a2, uint8_t a3)
{
    float v1, v2, v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12;

    if (a3 == 0 || a1->f0x68_32 != 0) {
        v1 = 0.0f;
    } else {
        v2 = a1->f0x98_f32;
        if (!(v2 > 0.0f)) {
            v3 = 0.0f;
        } else {
            v4 = f32_max_x86(0.001f, a1->f0xc_f32) / v2;
            v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4))) * v2;
        }
        v1 = v3 * *(float_u *)&g_14ab563ac;
    }
    v5 = a1->f0xc_32;
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v8 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
    v9 = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v5, v5, 0, 0, 0, 0));
    v10 = *(uint128_t *)a1;
    v11 = rcpps(v9);
    v12 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11);
    *(uint128_t *)a2 = v_fmuladd32x4(v7, v_fmuladd32x4(v_fneg32x4(v8), v12, u128(0x8000000080000000, 0x8000000080000000)), v_fsub32x4(v10, v7));
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v6, v_fmul32x4(v12, v8), v_fadd32x4(v6, v10));
    return;
}

void sub_1406f5f40(struct s_1406f5f40_0 *a1, struct s_1406f5f40_1 *a2, uint32_t a3)
{
    struct s_1406f5f40_32 *v1;
    struct s_1406f5f40_33 *v2;
    struct s_1406f5f40_36 *v3;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    a1->f0x0_32 = 0x3f800000;
    a1->f0x14_32 = 0x3f800000;
    a1->f0x28_32 = 0x3f800000;
    if (((a2 == NULL) | ((int32_t)a3 < 1)) != 0) {
        return;
    }
    v1 = (struct s_1406f5f40_32 *)sub_144e258f0(a2);
    if (v1 == NULL) {
        if (__builtin_expect(!!(!(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1)), 1)) {
            return;
        }
        v2 = (struct s_1406f5f40_33 *)VCALL(a2, 21)(a2);
        if (v2 == NULL) {
            return;
        }
    } else {
        v2 = (struct s_1406f5f40_33 *)sub_144e25940(((struct s_140007c20_0 *)(v1->f0x170_64)), v1->f0x1a0_64);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = ((struct s_1406f3440_39 *)(*(ptr_u *)(*(uint64_u *)(v1->f0x1a8_64 + 24) + 24)));
            if (v3->f0x6c_16 <= a3) {
                return;
            }
            sub_144f4f860(((void *)(v3->f0x28_64)), ((void *)(v3->f0x38_64)), a3, a1); return;
        }
        if (v2->f0x1d4_32 <= a3) {
            return;
        }
    }
    sub_144ec0a70(v2, a3, a1); return;
}

void sub_1406f6030(struct s_1406f6030_0 *a1, struct s_1406f6030_1 *a2, int32_t a3)
{
    uint32_t v1;
    struct s_145025b00_1 *v2;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    a1->f0x0_32 = 0x3f800000;
    a1->f0x14_32 = 0x3f800000;
    a1->f0x28_32 = 0x3f800000;
    v1 = a2->f0x270_32;
    v2 = (struct s_145025b00_1 *)sub_1450fb340(v1);
    if (v2 != NULL) {
        if (a3 < 1) {
            sub_140ddbd80(v1, a2->f0x2c0_32, a1); return;
        }
        sub_145025b00(a1, v2, (uint32_t)a3, 0, 0, 1);
    }
    return;
}

void sub_1406f60c0(struct s_1406f60c0_0 *a1)
{
    struct class_1465fa9f0 *v1;
    uint128_t local_68;
    uint8_t local_58[64];

    sub_1406f2e60(a1->f0x270_32, a1->f0x2c0_32, ((struct s_140118050_0 *)(local_58)));
    local_68 = *(uint128_t *)&local_58[48];
    if (__builtin_expect(!!((uint8_t)sub_14108f130(&local_68) != 0), 0)) {
        v1 = (struct class_1465fa9f0 *)sub_144f97130(736);
        if (v1 != NULL) {
            ((struct class_1465fa9f0 *)(v1))->ctor();
            a1->f0x278_64 = (uint64_t)v1;
            sub_1456d2210(v1, a1); return;
        }
        a1->f0x278_64 = 0;
    }
    return;
}

void sub_1406f6140(struct s_1406f6140_0 *a1)
{
    struct s_1406f6140_32 *v1;
    struct s_1406f6140_33 *v2;
    struct s_1406f6140_34 *v3;
    uint32_t v4;

    v1 = (struct s_1406f6140_32 *)sub_1450fb340(a1->f0x270_32);
    if (__builtin_expect(!!(v1 == NULL || (a1->f0x2eb_8 & 4) == 0), 0)) {
        a1->f0x2eb_8 = a1->f0x2eb_8 & 0xfb;
        return;
    }
    v2 = (struct s_1406f6140_33 *)v1->f0x28_64;
    if (__builtin_expect(!!(v2 != NULL && (int16_t)v2->f0x14_16 >= 0), 0)) {
        v3 = (struct s_1406f6140_34 *)sub_140dd89c0(v2);
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x2c_32, 0xffffffff);
            if (v4 == 1) {
                sub_1403aa830(v2);
            }
        }
    }
    a1->f0x2eb_8 = a1->f0x2eb_8 & 0xfb;
    return;
}

void sub_1406f61a0(struct s_1406f61a0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v6, v7, v14, v19, v22, v25, v26, v27;
    struct s_1406f61a0_32 *v2;
    uint64_t v3, v8, v16, v21;
    uint8_t v4;
    struct s_1406f61a0_33 *v5;
    struct s_1406f61a0_34 *v9;
    bool v10;
    struct s_1406f61a0_35 *v11;
    void *v12, *v24;
    struct s_1406f61a0_36 *v13;
    int64_t v15;
    struct s_1406f61a0_37 *v17;
    struct s_1406f61a0_38 *v18;
    struct s_1406f61a0_39 *v20;
    struct s_1406f61a0_40 *v23;
    struct s_144e40a00_0 *v28;
    struct s_1406f61a0_41 *v29;
    uint8_t local_138[63];
    uint8_t local_f9[41];
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_b8[8];
    uint8_t local_b0[56];
    uint8_t local_78[16];
    uint8_t local_68[12];
    uint8_t local_58[24];

    v1 = a1->f0x270_32;
    *(ptr_u *)&local_f9[33] = a3;
    v2 = (struct s_1406f61a0_32 *)sub_1450fb340(v1);
    if (v2 == NULL) {
        return;
    }
    *(uint8_t *)local_f9 = 0;
    v3 = (int32_t)(a2 + 33);
    v4 = v2->f0x30_8;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    v7 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    sub_1406f6630(&local_cc, v2);
    v8 = local_cc;
    *(uint32_u *)local_58 = v7;
    *(uint32_u *)&local_58[4] = 0;
    *(ptr_u *)&local_58[8] = a1;
    *(uint64_u *)&local_58[16] = v3;
    v9 = (struct s_1406f61a0_34 *)sub_140058310(((struct s_140001830_35 *)(local_58)), v8, local_f9, 0, 0, 0);
    if (__builtin_expect(!!(v9 == NULL), 1)) {
        return;
    }
    v10 = (uint8_t)sub_1406f1b70(a1) != 0;
    if (__builtin_expect(!!(!v10), 0)) {
        if (__builtin_expect(!!(v2->f0x30_8 == 3), 1)) {
            sub_1421fd610(local_b8, ((struct s_140057970_32 *)(&g_149df7228)));
            v11 = (struct s_1406f61a0_35 *)sub_143385ff0(((uint64_t)(v9)));
            sub_140323580(((struct s_14002cd70_36 *)(*(uint64_u *)local_b8)));
            if (__builtin_expect(!!(v11 == NULL), 0)) {
                v12 = (void *)v2->f0x28_64;
                v13 = (struct s_1406f61a0_36 *)VCALL(v12, 36)(v12);
                sub_143374240(((uint64_t)(v9)), v13, v2);
            } else {
                v13 = (struct s_1406f61a0_36 *)v11->f0x8_64;
            }
            *(uint64_u *)&local_f9[9] = ((uint64_u)(sub_1450a16e0(v2->f0x9c_32)));
            if (__builtin_expect(!!(v13 != NULL && *(uint64_u *)&local_f9[9] != 0), 0)) {
                v14 = v13->f0x1c_32;
                *(uint64_u *)local_b8 = 10;
                *(uint64_u *)&local_f9[25] = v14;
                if (__builtin_expect(!!(v14 == 0), 0)) {
                    *(uint64_u *)&local_f9[1] = 0;
                } else {
                    *(uint64_u *)&local_f9[1] = 0;
                    *(uint64_u *)&local_f9[9] = *(uint64_u *)&local_f9[9] + 200;
                    v15 = 0;
                    do {
                        if (v15 >= (int32_t)v13->f0x1c_32) {
                            v16 = 0;
                        } else {
                            v16 = *(uint32_u *)(v13->f0x20_64 + v15 * 272 + 16);
                        }
                        v17 = (struct s_1406f61a0_37 *)sub_1427a9f10(((struct s_140183fc0_32 *)(*(uint64_u *)&local_f9[9])), v16);
                        if (v17 == NULL) goto continue_b30;
                        v18 = (struct s_1406f61a0_38 *)v17->f0x20_64;
                        if (v18 == NULL) goto continue_b30;
                        v19 = v18->f0x8_32;
                        if (v19 == 0) goto continue_b30;
                        v20 = (struct s_1406f61a0_39 *)v18->f0x0_64;
                        v21 = (uint64_t)v19 << 3;
                        do {
                            if (v20->f0x4_16 != 0 || v20->f0x6_8 != 2) goto continue_1406f644b;
                            v22 = v20->f0x0_32;
                            sub_144d9edb0(*(uint32_u *)&g_14a92e708, &local_c8, v22);
                            if ((~v22 & 0x3fffff) == 0) break;
                            *(uint32_u *)&local_f9[21] = local_c8;
                            v23 = ((struct s_140014250_35 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14a92e700)), v22)));
                            if (v23 == NULL) break;
                            v24 = *(ptr_u *)v23->f0x30_64;
                            if (v24 == NULL || v2->f0x20_64 == 0 || (*(uint8_t *)(v13->f0x30_64 + v15 * 80 + 72) & 0x10) != 0 || (*(uint32_u *)(((char *)((void *)v13)) + ((uint64_t)((uint32_t)v15 >> 5) << 2) + 908) >> ((uint32_t)v15 & 0x1f)) & 1) break;
                            if (!((VCALL(v24, 8)(v24, 0)   >> 8) & 1)) break;
                            v25 = *(uint32_u *)&local_f9[21];
                            v26 = *(uint64_u *)&local_f9[1];
                            v27 = v26 + 1;
                            *(uint32_u *)&local_b8[4] = v27;
                            *(uint32_u *)(local_138 + ((uint64_t)v26 << 2) + 136) = v25;
                            *(uint64_u *)&local_f9[1] = v27;
                            if (v26 != 9) break;
                            *(uint64_u *)&local_f9[1] = 10;
                            goto L_b45;
                        continue_1406f644b:
                            v20 = ((struct s_140004ce0_32 *)(((char *)((void *)v20)) + 8));
                            v21 = v21 - 8;
                        } while (v21 != 0);
                    continue_b30:
                        v15 = v15 + 1;
                    } while ((uint64_t)v15 != *(uint64_u *)&local_f9[25]);
                }
            L_b45:
                *(ptr_u *)local_68 = local_b0;
                *(uint32_u *)&local_68[8] = *(uint64_u *)&local_f9[1];
                sub_144e90900(v9, v2, 0xffffffff, ((uint64_t)(local_68)), 0, 0);
            }
        } else {
            sub_144e90590(v9, v2, 0xffffffff, 0, 0);
        }
    }
    if (((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1) {
        v28 = (struct s_144e40a00_0 *)sub_1450bb780(v2->f0x9c_32);
        if (v28 != NULL) {
            sub_144e40a00(v28, local_78);
        }
    }
    sub_1406f1c30(v9, ((struct s_140100720_32 *)(*(uint64_u *)&local_f9[33])));
    *(uint128_t *)(((char *)((void *)v9)) + 928) = v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(a4)) + 16), *(uint128_u *)a4), u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (__builtin_expect(!!((uint8_t)sub_1406f1b70(a1) != 0), 0)) {
        v29 = (struct s_1406f61a0_41 *)v2->f0x20_64;
        if (v29 != NULL) {
            sub_140ddbd80(a1->f0x270_32, a1->f0x2c0_32, ((struct s_140118050_0 *)(local_b8)));
            sub_144fd0d70(v29->f0x58_32, v29->f0x84_8, &local_d0);
            sub_1400586d0(((struct s_1400586d0_0 *)(v9)), local_d0, local_b8);
        }
    }
    if (*(uint8_t *)local_f9 != 1) {
        return;
    }
    if (v2->f0x30_8 == 3) {
        v9->f0x3bc_8 = v9->f0x3bc_8 | 1;
    } else if (VCALL(v2, 21)(v2)   == 0) {
        v9->f0x3bc_8 = v9->f0x3bc_8 | 1;
    }
    if (v10) {
        sub_1406f2e60(a1->f0x270_32, a1->f0x2c0_32, ((struct s_140118050_0 *)(local_b8)));
        sub_144e911f0(v9, &local_c8, local_b8);
    }
    sub_140b6c9d0(v9);
    return;
}

void sub_1406f6630(void *a1, struct s_1406f6630_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a2->f0x30_8;
    if (v1 > 3) {
        if (v1 == 4 || v1 == 12) {
            v2 = *(uint32_u *)&g_1499a3be0;
        } else {
            v2 = 0;
        }
    } else if (v1 == 2) {
        v2 = *(uint32_u *)&g_1499a3bec;
    } else if (v1 != 3) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&g_1499a3bf8;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_1406f6670(struct s_1406f6670_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x10_16;
    if (v1 <= 2047) {
        sub_1403375f0(v1);
        a1->f0x10_16 = 0xffff;
    }
    return;
}
