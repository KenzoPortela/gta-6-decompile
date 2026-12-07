#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b815e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3840.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/animation/animation_1403dfe10.h"
#include "americas/src/sub_story/game/audio/audio_14061ae30.h"
#include "americas/src/sub_story/game/audio/audio_140865b90.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/audio/audio_140a31230.h"
#include "americas/src/sub_story/game/control/control_140bda890.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/peds/peds_140c7e5c0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/renderer/renderer_141254e70.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/camera/camera_14173aab0.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/network/network_14190ca00.h"
#include "americas/src/sub_story/game/network/network_14190dd60.h"
#include "americas/src/sub_story/game/network/network_141a4f2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/physics/physics_142c252e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/streaming/streaming_143061220.h"
#include "americas/src/sub_story/game/task/ai_144b80c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_14516e4e0.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_145250f70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145750860.h"
#include "americas/src/sub_story/game/renderer/renderer_145895290.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace430.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf8d10.h"

int32_t class_1466e1570::vf6(void *a2, struct s_1412eab00_33 *a3)
{
    struct class_1462e6510 *v1;
    struct s_140c05810_0 *v2;
    struct s_144b815e0_33 *v3;
    uint32_t v4, v9, v11, v12, v16, v21, v25, v29, v30, v32, v34, v35, v38, v39, v46, v47;
    void *v5, *v7, *v13, *v15, *v18, *v20, *v22, *v24, *v26, *v28;
    uint64_t v6, v8, v14, v19, v23, v27, v40, v41, v42, v43, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    struct s_144b815e0_35 *v10, *v31, *v33;
    uint8_t v17;
    struct s_144b815e0_36 *v36;
    struct s_144b815e0_37 *v37;
    struct s_144b815e0_38 *v44;
    struct s_144b815e0_39 *v45;
    uint8_t local_4d8[64];
    uint64_t local_498;
    uint8_t local_488[164];
    uint8_t local_3d8[16];
    uint8_t local_3c8[79];
    uint8_t local_378[196];
    uint8_t local_2a8[528];
    uint8_t local_98[64];

    v1 = (struct class_1462e6510 *)a3->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    *(uint64_u *)local_3c8 = 0;
    *(uint64_u *)&local_3c8[8] = 0x3f80000000000000;
    *(uint128_t *)&local_3c8[16] = 0;
    *(uint64_u *)&local_3c8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_3c8[40] = 0x3f8000003f800000;
    *(uint128_t *)&local_3c8[48] = 0;
    *(uint32_u *)&local_3c8[64] = 0x1ffff;
    *(uint64_u *)&local_3c8[68] = 0;
    *(uint16_u *)&local_3c8[76] = 255;
    *(uint8_t *)&local_3c8[78] = 0;
    if ((uint8_t)sub_145ace430(a3, ((struct s_1402da0c0_46 *)(local_3c8))) == 0) {
        return 0;
    }
    v2 = (struct s_140c05810_0 *)sub_140c05930(this->f0x30_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144b815e0_33 *)sub_140c05810(v2, this->f0x34_32, 0);
    if (v3 == NULL) {
        return 0;
    }
    *(uint128_t *)local_3d8 = 0;
    sub_144b82400(a3, ((struct s_140003fc0_0 *)(local_3d8)));
    v4 = *(uint32_u *)&local_3d8[4];
    *(v256_u *)&local_4d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_4d8 = v256(0, 0, 0, 0);
    if (v4 != 0) {
        v5 = *(ptr_u *)&local_3d8[8];
        v6 = (uint64_t)v4 << 3;
        v7 = (void *)sub_144d9c140(4, v6);
        *(ptr_u *)&local_4d8[8] = v7;
        if (v7 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)local_4d8 = v4;
        memcpy(v7, v5, v6);
        *(uint32_u *)&local_4d8[4] = v4;
    }
    sub_14190b280(local_98, v1, v3, ((uint64_t)(local_3c8)), 0, ((uint64_t)(local_4d8)));
    sub_14190b2c0(v1, local_98, ((struct s_140c7e5c0_0 *)(local_4d8)), 0, 0, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = sub_14173aab0(((struct s_1400016d0_33 *)(v1)), 1, 0.05f, -1.0f);
    v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
    v10 = (struct s_144b815e0_35 *)v3->f0x18_64;
    if (v10 != NULL) {
        v11 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
    }
    local_498 = (uint64_t)v1;
    sub_141302cd0(((struct s_140a0ad50_0 *)(local_488)), ((struct s_141302cd0_1 *)(local_3c8)));
    v12 = *(uint32_u *)&local_4d8[4];
    *(uint32_u *)&local_488[80] = 0;
    *(uint128_u *)&local_488[88] = 0;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = *(ptr_u *)&local_4d8[8];
        v14 = (uint64_t)v12 << 3;
        v15 = (void *)sub_144d9c140(4, v14);
        *(ptr_u *)&local_488[96] = v15;
        if (__builtin_expect(!!(v15 == NULL), 1)) {
            __trap("bp");
        }
        *(uint32_u *)&local_488[88] = v12;
        memcpy(v15, v13, v14);
        *(uint32_u *)&local_488[92] = v12;
    }
    v16 = *(uint32_u *)&local_4d8[20];
    v17 = (uint8_t)v8 ^ 1;
    *(uint128_u *)&local_488[104] = 0;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v18 = *(ptr_u *)&local_4d8[24];
        v19 = (uint64_t)v16 << 3;
        v20 = (void *)sub_144d9c140(4, v19);
        *(ptr_u *)&local_488[112] = v20;
        if (__builtin_expect(!!(v20 == NULL), 1)) {
            __trap("bp");
        }
        *(uint32_u *)&local_488[104] = v16;
        memcpy(v20, v18, v19);
        *(uint32_u *)&local_488[108] = v16;
    }
    v21 = *(uint32_u *)&local_4d8[36];
    *(uint128_u *)&local_488[120] = 0;
    if (v21 != 0) {
        v22 = *(ptr_u *)&local_4d8[40];
        v23 = (uint64_t)v21 << 5;
        v24 = (void *)sub_144d9c140(16, v23);
        *(ptr_u *)&local_488[128] = v24;
        if (v24 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_488[120] = v21;
        memcpy(v24, v22, v23);
        *(uint32_u *)&local_488[124] = v21;
    }
    v25 = *(uint32_u *)&local_4d8[52];
    *(uint128_u *)&local_488[136] = 0;
    if (v25 != 0) {
        v26 = *(ptr_u *)&local_4d8[56];
        v27 = (uint64_t)v25 << 5;
        v28 = (void *)sub_144d9c140(16, v27);
        *(ptr_u *)&local_488[144] = v28;
        if (v28 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_488[136] = v25;
        memcpy(v28, v26, v27);
        *(uint32_u *)&local_488[140] = v25;
    }
    *(ptr_u *)&local_488[152] = v3;
    v29 = ((uint64_t)v17 << 1) + 1;
    v30 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
    v31 = (struct s_144b815e0_35 *)v3->f0x18_64;
    if (v31 != NULL) {
        v32 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
    }
    *(uint32_u *)&local_488[160] = v29;
    v33 = (struct s_144b815e0_35 *)v3->f0x18_64;
    v34 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    if (__builtin_expect(!!(v34 == 1), 0)) {
        VCALL(v3, 0)(v3, 1);
    }
    if (v33 != NULL) {
        v35 = atomic_add32((uint64_t)&v33->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v35 == 1), 0)) {
            VCALL(v33, 0)(v33, 1);
        }
    }
    sub_14190dd60(((struct s_14190a140_48 *)(local_378)), ((struct s_14190dd60_1 *)(&local_498)));
    sub_144b82b20(a2, v1, ((struct s_140c7e5c0_0 *)(local_4d8)), v3, *(uint32_u *)&local_378[192]);
    ((struct class_146209118 *)((struct class_146209118 *)local_2a8))->ctor_6();
    v36 = ((struct s_144b815e0_36 *)(*(ptr_u *)&local_378[168]));
    if (v36 != NULL) {
        v37 = (struct s_144b815e0_37 *)v36->f0x18_64;
        v38 = atomic_add32((uint64_t)&v36->f0x10_32, 0xffffffff);
        if (v38 == 1) {
            VCALL(v36, 0)(v36, 1);
        }
        if (v37 != NULL) {
            v39 = atomic_add32((uint64_t)&v37->f0x10_32, 0xffffffff);
            if (v39 == 1) {
                VCALL(v37, 0)(v37, 1);
            }
        }
    }
    *(uint32_u *)&local_378[156] = 0;
    v40 = *(uint64_u *)&local_378[160];
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    *(uint32_u *)&local_378[152] = 0;
    *(uint64_u *)&local_378[160] = 0;
    *(uint32_u *)&local_378[140] = 0;
    v41 = *(uint64_u *)&local_378[144];
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    *(uint32_u *)&local_378[136] = 0;
    *(uint64_u *)&local_378[144] = 0;
    *(uint32_u *)&local_378[124] = 0;
    v42 = *(uint64_u *)&local_378[128];
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    *(uint32_u *)&local_378[120] = 0;
    *(uint64_u *)&local_378[128] = 0;
    *(uint32_u *)&local_378[108] = 0;
    v43 = *(uint64_u *)&local_378[112];
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    v44 = ((struct s_144b815e0_38 *)(*(ptr_u *)&local_488[152]));
    if (v44 != NULL) {
        v45 = (struct s_144b815e0_39 *)v44->f0x18_64;
        v46 = atomic_add32((uint64_t)&v44->f0x10_32, 0xffffffff);
        if (v46 == 1) {
            VCALL(v44, 0)(v44, 1);
        }
        if (v45 != NULL) {
            v47 = atomic_add32((uint64_t)&v45->f0x10_32, 0xffffffff);
            if (v47 == 1) {
                VCALL(v45, 0)(v45, 1);
            }
        }
    }
    *(uint32_u *)&local_488[140] = 0;
    v48 = *(uint64_u *)&local_488[144];
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    *(uint32_u *)&local_488[136] = 0;
    *(uint64_u *)&local_488[144] = 0;
    *(uint32_u *)&local_488[124] = 0;
    v49 = *(uint64_u *)&local_488[128];
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    *(uint32_u *)&local_488[120] = 0;
    *(uint64_u *)&local_488[128] = 0;
    *(uint32_u *)&local_488[108] = 0;
    v50 = *(uint64_u *)&local_488[112];
    if (v50 != 0) {
        sub_144d9c130(v50);
    }
    *(uint32_u *)&local_488[104] = 0;
    *(uint64_u *)&local_488[112] = 0;
    *(uint32_u *)&local_488[92] = 0;
    v51 = *(uint64_u *)&local_488[96];
    if (v51 != 0) {
        sub_144d9c130(v51);
    }
    v52 = *(uint64_u *)&local_4d8[56];
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    v53 = *(uint64_u *)&local_4d8[40];
    if (v53 != 0) {
        sub_144d9c130(v53);
    }
    v54 = *(uint64_u *)&local_4d8[24];
    if (v54 != 0) {
        sub_144d9c130(v54);
    }
    v55 = *(uint64_u *)&local_4d8[8];
    if (v55 != 0) {
        sub_144d9c130(v55);
    }
    v56 = *(uint64_u *)&local_3d8[8];
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}

int32_t class_1466e1570::vf7(struct s_1412eab00_33 *a2)
{
    struct class_1462e6510 *v1;
    uint64_t v2, v7, v9, v15, v20, v24, v28, v45, v46, v47, v48, v53, v54, v55, v56, v57, v58, v59, v60,
        v61;
    struct s_140c05810_0 *v3;
    struct s_144b81c70_33 *v4;
    uint32_t v5, v10, v12, v13, v17, v22, v26, v30, v31, v33, v35, v36, v43, v44, v51, v52;
    void *v6, *v8, *v14, *v16, *v19, *v21, *v23, *v25, *v27, *v29;
    struct s_144b81c70_35 *v11, *v32, *v34;
    uint8_t v18;
    struct s_144b81c70_36 *v37;
    float v38;
    uint128_t v39, v40;
    struct s_144b81c70_37 *v41;
    struct s_144b81c70_38 *v42;
    struct s_144b81c70_39 *v49;
    struct s_144b81c70_40 *v50;
    uint8_t local_4e8[64];
    uint8_t local_4a0[8];
    uint64_t local_498;
    uint8_t local_488[164];
    uint8_t local_3d8[16];
    uint8_t local_3c8[79];
    uint8_t local_378[176];
    uint8_t local_2a8[528];
    uint8_t local_98[64];

    v1 = (struct class_1462e6510 *)a2->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    *(uint64_u *)local_3c8 = 0;
    *(uint64_u *)&local_3c8[8] = 0x3f80000000000000;
    *(uint128_t *)&local_3c8[16] = 0;
    *(uint64_u *)&local_3c8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_3c8[40] = 0x3f8000003f800000;
    *(uint128_t *)&local_3c8[48] = 0;
    *(uint32_u *)&local_3c8[64] = 0x1ffff;
    *(uint64_u *)&local_3c8[68] = 0;
    *(uint16_u *)&local_3c8[76] = 255;
    *(uint8_t *)&local_3c8[78] = 0;
    if ((uint8_t)sub_145ace430(a2, ((struct s_1402da0c0_46 *)(local_3c8))) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_140c05810_0 *)sub_140c05930(this->f0x30_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_144b81c70_33 *)sub_140c05810(v3, this->f0x34_32, 0);
    if (v4 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    *(uint128_t *)local_3d8 = 0;
    sub_144b82400(a2, ((struct s_140003fc0_0 *)(local_3d8)));
    v5 = *(uint32_u *)&local_3d8[4];
    *(v256_u *)&local_4e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_4e8 = v256(0, 0, 0, 0);
    if (v5 != 0) {
        v6 = *(ptr_u *)&local_3d8[8];
        v7 = (uint64_t)v5 << 3;
        v8 = (void *)sub_144d9c140(4, v7);
        *(ptr_u *)&local_4e8[8] = v8;
        if (__builtin_expect(!!(v8 == NULL), 1)) {
            __trap("bp");
        }
        *(uint32_u *)local_4e8 = v5;
        memcpy(v8, v6, v7);
        *(uint32_u *)&local_4e8[4] = v5;
    }
    sub_14190b280(local_98, v1, v4, ((uint64_t)(local_3c8)), 0, ((uint64_t)(local_4e8)));
    sub_14190b2c0(v1, local_98, ((struct s_140c7e5c0_0 *)(local_4e8)), 0, 0, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = sub_14173aab0(((struct s_1400016d0_33 *)(v1)), 1, 0.05f, -1.0f);
    v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
    v11 = (struct s_144b81c70_35 *)v4->f0x18_64;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
    }
    local_498 = (uint64_t)v1;
    sub_141302cd0(((struct s_140a0ad50_0 *)(local_488)), ((struct s_141302cd0_1 *)(local_3c8)));
    v13 = *(uint32_u *)&local_4e8[4];
    *(uint32_u *)&local_488[80] = 0;
    *(uint128_u *)&local_488[88] = 0;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v15 = (uint64_t)v13 << 3;
        v14 = *(ptr_u *)&local_4e8[8];
        v16 = (void *)sub_144d9c140(4, v15);
        *(ptr_u *)&local_488[96] = v16;
        if (__builtin_expect(!!(v16 == NULL), 1)) {
            __trap("bp");
        }
        *(uint32_u *)&local_488[88] = v13;
        memcpy(v16, v14, v15);
        *(uint32_u *)&local_488[92] = v13;
    }
    v17 = *(uint32_u *)&local_4e8[20];
    v18 = (uint8_t)v9 ^ 1;
    *(uint128_u *)&local_488[104] = 0;
    if (v17 != 0) {
        v20 = (uint64_t)v17 << 3;
        v19 = *(ptr_u *)&local_4e8[24];
        v21 = (void *)sub_144d9c140(4, v20);
        *(ptr_u *)&local_488[112] = v21;
        if (v21 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_488[104] = v17;
        memcpy(v21, v19, v20);
        *(uint32_u *)&local_488[108] = v17;
    }
    v22 = *(uint32_u *)&local_4e8[36];
    *(uint128_u *)&local_488[120] = 0;
    if (__builtin_expect(!!(v22 != 0), 0)) {
        v24 = (uint64_t)v22 << 5;
        v23 = *(ptr_u *)&local_4e8[40];
        v25 = (void *)sub_144d9c140(16, v24);
        *(ptr_u *)&local_488[128] = v25;
        if (v25 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_488[120] = v22;
        memcpy(v25, v23, v24);
        *(uint32_u *)&local_488[124] = v22;
    }
    v26 = *(uint32_u *)&local_4e8[52];
    *(uint128_u *)&local_488[136] = 0;
    if (v26 != 0) {
        v28 = (uint64_t)v26 << 5;
        v27 = *(ptr_u *)&local_4e8[56];
        v29 = (void *)sub_144d9c140(16, v28);
        *(ptr_u *)&local_488[144] = v29;
        if (v29 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_488[136] = v26;
        memcpy(v29, v27, v28);
        *(uint32_u *)&local_488[140] = v26;
    }
    *(ptr_u *)&local_488[152] = v4;
    v30 = ((uint64_t)v18 << 1) + 1;
    v31 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
    v32 = (struct s_144b81c70_35 *)v4->f0x18_64;
    if (v32 != NULL) {
        v33 = atomic_add32((uint64_t)&v32->f0x10_32, 1);
    }
    *(uint32_u *)&local_488[160] = v30;
    v34 = (struct s_144b81c70_35 *)v4->f0x18_64;
    v35 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    if (v35 == 1) {
        VCALL(v4, 0)(v4, 1);
    }
    if (__builtin_expect(!!(v34 != NULL), 0)) {
        v36 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
        if (v36 == 1) {
            VCALL(v34, 0)(v34, 1);
        }
    }
    sub_14190dd60(((struct s_14190a140_48 *)(local_378)), ((struct s_14190dd60_1 *)(&local_498)));
    v37 = (struct s_144b81c70_36 *)sub_14190ca00(((struct s_14190a140_48 *)(local_378)));
    sub_144b828c0(this, local_4a0, v1);
    v38 = *(float_u *)local_4a0;
    if (!(v38 > 0.0f)) {
        v39 = *(uint32_u *)&local_4a0[4];
        v2 = (uint32_t)v_fcmp_uge32x4(0, v39) | (uint32_t)v_fcmp_uge32x4(v39, (uint128_t)v37->f0x4_32);
    } else if (!(v37->f0x0_f32 > v38)) {
        v40 = *(uint32_u *)&local_4a0[4];
        v2 = (uint32_t)v_fcmp_uge32x4(0, v40) | (uint32_t)v_fcmp_uge32x4(v40, (uint128_t)v37->f0x4_32);
    } else {
        v2 = 0;
    }
    ((struct class_146209118 *)((struct class_146209118 *)local_2a8))->ctor_6();
    v41 = ((struct s_144b81c70_37 *)(*(ptr_u *)&local_378[168]));
    if (v41 != NULL) {
        v42 = (struct s_144b81c70_38 *)v41->f0x18_64;
        v43 = atomic_add32((uint64_t)&v41->f0x10_32, 0xffffffff);
        if (v43 == 1) {
            VCALL(v41, 0)(v41, 1);
        }
        if (v42 != NULL) {
            v44 = atomic_add32((uint64_t)&v42->f0x10_32, 0xffffffff);
            if (v44 == 1) {
                VCALL(v42, 0)(v42, 1);
            }
        }
    }
    *(uint32_u *)&local_378[156] = 0;
    v45 = *(uint64_u *)&local_378[160];
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    *(uint32_u *)&local_378[152] = 0;
    *(uint64_u *)&local_378[160] = 0;
    *(uint32_u *)&local_378[140] = 0;
    v46 = *(uint64_u *)&local_378[144];
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    *(uint32_u *)&local_378[136] = 0;
    *(uint64_u *)&local_378[144] = 0;
    *(uint32_u *)&local_378[124] = 0;
    v47 = *(uint64_u *)&local_378[128];
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    *(uint32_u *)&local_378[120] = 0;
    *(uint64_u *)&local_378[128] = 0;
    *(uint32_u *)&local_378[108] = 0;
    v48 = *(uint64_u *)&local_378[112];
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    v49 = ((struct s_144b81c70_39 *)(*(ptr_u *)&local_488[152]));
    if (v49 != NULL) {
        v50 = (struct s_144b81c70_40 *)v49->f0x18_64;
        v51 = atomic_add32((uint64_t)&v49->f0x10_32, 0xffffffff);
        if (v51 == 1) {
            VCALL(v49, 0)(v49, 1);
        }
        if (v50 != NULL) {
            v52 = atomic_add32((uint64_t)&v50->f0x10_32, 0xffffffff);
            if (v52 == 1) {
                VCALL(v50, 0)(v50, 1);
            }
        }
    }
    *(uint32_u *)&local_488[140] = 0;
    v53 = *(uint64_u *)&local_488[144];
    if (v53 != 0) {
        sub_144d9c130(v53);
    }
    *(uint32_u *)&local_488[136] = 0;
    *(uint64_u *)&local_488[144] = 0;
    *(uint32_u *)&local_488[124] = 0;
    v54 = *(uint64_u *)&local_488[128];
    if (v54 != 0) {
        sub_144d9c130(v54);
    }
    *(uint32_u *)&local_488[120] = 0;
    *(uint64_u *)&local_488[128] = 0;
    *(uint32_u *)&local_488[108] = 0;
    v55 = *(uint64_u *)&local_488[112];
    if (__builtin_expect(!!(v55 != 0), 0)) {
        sub_144d9c130(v55);
    }
    *(uint32_u *)&local_488[104] = 0;
    *(uint64_u *)&local_488[112] = 0;
    *(uint32_u *)&local_488[92] = 0;
    v56 = *(uint64_u *)&local_488[96];
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    v57 = *(uint64_u *)&local_4e8[56];
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
    v58 = *(uint64_u *)&local_4e8[40];
    if (v58 != 0) {
        sub_144d9c130(v58);
    }
    v59 = *(uint64_u *)&local_4e8[24];
    if (v59 != 0) {
        sub_144d9c130(v59);
    }
    v60 = *(uint64_u *)&local_4e8[8];
    if (v60 != 0) {
        sub_144d9c130(v60);
    }
    v61 = *(uint64_u *)&local_3d8[8];
    if (v61 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    sub_144d9c130(v61);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void class_1466e1570::vf9(struct s_140003fc0_0 *a2)
{
    sub_142c25790(a2, this->f0x30_32); return;
}

uint64_t class_1466e1570::vf10()
{
    struct s_140c05810_0 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_140c05810_0 *)sub_140c05930(this->f0x30_32);
    if (v1 != NULL) {
        v2 = (void *)sub_140c05810(v1, this->f0x34_32, 0);
        if (v2 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 36))(v2)   != 0) {
                v3 = VCALL(v2, 6)(v2);
                return VCALL(v2, 37)(v2, (uint32_t)v3);
            }
        }
    }
    return 0;
}

uint64_t class_1466e1570::vf11(struct s_140001830_35 *a2)
{
    uint64_t v1;

    v1 = sub_145895290(((struct s_1403454d0_1 *)(a2)));
    return this->vt->vf10(this, a2->f0x10_64, v1);
}

void sub_144b82400(struct s_144b82400_0 *a1, struct s_144b82400_1 *a2)
{
    uint64_t v1, v11, v15, v21, v37, v41, v43, v54, v58;
    struct s_144b82400_32 *v2;
    void *v3, *v12, *v16, *v38, *v42, *v55, *v59;
    uint128_t v4, v6, v7, v8, v9, v10, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v33, v36, v44, v47, v50, v53;
    uint32_t v5, v13, v14, v35, v39, v40, v46, v52, v56, v57;
    float v31, v32, v34, v48, v49, v51;
    struct s_144b82400_33 *v45;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[48];
    uint128_t local_e8;
    uint8_t local_d8[79];

    a2->f0x4_32 = 0;
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    v2 = (struct s_144b82400_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 448;
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v3))) == 0), 1)) {
        return;
    }
    local_138 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_138, &local_e8);
    sub_144fa06a0(((struct s_1401013c0_1 *)(v3)), local_d8);
    v4 = local_e8;
    v5 = a2->f0x4_32;
    v6 = v_fsub32x4(*(uint128_t *)local_d8, v4);
    v7 = v_fmul32x4(v6, v6);
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = rsqrtps(v9);
    if (v5 != a2->f0x0_32) {
        v11 = v5;
        v12 = (void *)a2->f0x8_64;
    } else {
        v13 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 3);
        v14 = a2->f0x4_32;
        if (v14 != 0) {
            memcpy(v12, ((void *)(a2->f0x8_64)), (uint64_t)v14 << 3);
        }
        v15 = a2->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a2->f0x8_64 = (uint64_t)v12;
        a2->f0x0_32 = v13;
        v11 = a2->f0x4_32;
    }
    a2->f0x4_32 = v11 + 1;
    v16 = ((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3);
    *(uint32_u *)v16 = 0x8225b9a4;
    *(uint32_u *)(((char *)(v16)) + 4) = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
    *(uint64_u *)local_d8 = 0;
    *(uint64_u *)&local_d8[8] = 0x3f80000000000000;
    *(uint128_t *)&local_d8[16] = 0;
    *(uint64_u *)&local_d8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_d8[40] = 0x3f8000003f800000;
    *(uint128_t *)&local_d8[48] = 0;
    *(uint32_u *)&local_d8[64] = 0x1ffff;
    *(uint64_u *)&local_d8[68] = 0;
    *(uint16_u *)&local_d8[76] = 255;
    *(uint8_t *)&local_d8[78] = 0;
    if ((uint8_t)sub_145ace430(a1, ((struct s_1402da0c0_46 *)(local_d8))) != 0) {
        sub_144fde390(((struct s_140380920_0 *)(local_d8)), local_128, 0);
        v17 = *(uint128_t *)local_128;
        v18 = *(uint32_u *)&local_128[12];
        v19 = *(uint128_t *)&local_128[16];
        v20 = *(uint128_t *)&local_128[32];
        v21 = *(uint64_u *)atan2f;
        v22 = v_fadd32x4(v17, v17);
        v23 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
        v24 = v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7));
        v25 = v_shuffle32x4(v_fmuladd32x4(v24, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v23, v22)), v_fmuladd32x4(v24, v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_fneg32x4(v_fmuladd32x4(v23, v_shuffle32x4(v22, v22, 1, 2, 4, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3);
        v26 = v_fmul32x4(v25, v20);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v28 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v19);
        v29 = ((fn_t)v21)(v_fmuladd32x4(v_fneg32x4(v25), v20, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v26, v26, 1, 1, 3, 3), v20, v26);
        v30 = v_fsub32x4(v28, v4);
        v31 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v21))(insert128(v4, as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)v28)), 0, 32), v_shuffle32x4(v30, v30, 1, 1, 3, 3))) - as_f32((uint32_t)v29);
        v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v33 = fmodf(v32 + v31, 6.2831855f);
        v34 = as_f32((uint32_t)v33) - v32;
        v35 = a2->f0x4_32;
        v36 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v34), 0, 32));
        if (v35 != a2->f0x0_32) {
            v37 = v35;
            v38 = (void *)a2->f0x8_64;
        } else {
            v39 = (v35 > 1 ? v35 >> 1 : 1) + v35;
            v38 = (void *)sub_144d9c140(4, (uint64_t)v39 << 3);
            v40 = a2->f0x4_32;
            if (v40 != 0) {
                memcpy(v38, ((void *)(a2->f0x8_64)), (uint64_t)v40 << 3);
            }
            v41 = a2->f0x8_64;
            if (v41 != 0) {
                sub_144d9c130(v41);
            }
            a2->f0x8_64 = (uint64_t)v38;
            a2->f0x0_32 = v39;
            v37 = a2->f0x4_32;
        }
        a2->f0x4_32 = v37 + 1;
        v42 = ((char *)(v38)) + ((uint64_t)(uint32_t)v37 << 3);
        *(uint32_u *)v42 = 0x2b1ffb24;
        *(uint32_u *)(((char *)(v42)) + 4) = v36;
    }
    if (__builtin_expect(!!((uint8_t)sub_145bf8d10(a1, local_128) == 0), 1)) {
        return;
    }
    v43 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
    if (v43 == 0) {
        return;
    }
    v44 = atan2f(*(uint128_u *)&local_128[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_128[20]);
    v45 = (struct s_144b82400_33 *)sub_144ecfea0(((void *)(v43)));
    local_148 = *(uint128_t *)v45;
    v46 = v45->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v46, 1,   &v47);
    v48 = as_f32((uint32_t)v44) - as_f32((uint32_t)v47);
    v49 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v48), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v50 = fmodf(v49 + v48, 6.2831855f);
    v51 = as_f32((uint32_t)v50) - v49;
    v52 = a2->f0x4_32;
    v53 = v_select32x4(insert128(v50, (uint32_t)-(int32_t)(v51 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v50, as_u32(v51), 0, 32));
    if (v52 != a2->f0x0_32) {
        v54 = v52;
        v55 = (void *)a2->f0x8_64;
    } else {
        v56 = (v52 > 1 ? v52 >> 1 : 1) + v52;
        v55 = (void *)sub_144d9c140(4, (uint64_t)v56 << 3);
        v57 = a2->f0x4_32;
        if (v57 != 0) {
            memcpy(v55, ((void *)(a2->f0x8_64)), (uint64_t)v57 << 3);
        }
        v58 = a2->f0x8_64;
        if (v58 != 0) {
            sub_144d9c130(v58);
        }
        a2->f0x8_64 = (uint64_t)v55;
        a2->f0x0_32 = v56;
        v54 = a2->f0x4_32;
    }
    a2->f0x4_32 = v54 + 1;
    v59 = ((char *)(v55)) + ((uint64_t)(uint32_t)v54 << 3);
    *(uint32_u *)v59 = 0x549bceb3;
    *(uint32_u *)(((char *)(v59)) + 4) = v53;
    return;
}

void sub_144b828c0(struct class_1466e1570 *a1, void *a2, struct class_1462e6510 *a3)
{
    float v1, v4;
    uint64_t v2;
    void *v3;

    *(uint64_u *)a2 = 0xbf800000bf800000;
    if ((uint8_t)sub_14173aab0(((struct s_1400016d0_33 *)(a3)), 1, 0.05f, -1.0f) == 0) {
        v1 = a1->f0x3c_f32;
        *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v1), (uint128_t)*(uint32_u *)&g_14a954e18, (uint128_t)as_u32(v1));
        v2 = 64;
        v3 = (void *)&g_14a954e1c;
        a2 = ((char *)(a2)) + 4;
    } else {
        v2 = 56;
        v3 = (void *)&g_14a954e14;
    }
    v4 = *(float_u *)(((char *)((void *)a1)) + v2);
    *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v4), (uint128_t)*(uint32_u *)v3, (uint128_t)as_u32(v4));
    return;
}

uint64_t sub_144b82960(struct s_144b829a0_0 *a1, uint64_t a2)
{
    return sub_144b829a0(a1, (a2 & 0xffffffffffffff00) | 1);
}

void *sub_144b82970(struct s_1401503e0_0 *a1, uint64_t a2)
{
    struct s_144b82970_32 *v1;
    uint32_t v2;

    if (a2 != 0) {
        return (void *)a2;
    }
    v1 = (struct s_144b82970_32 *)sub_1401503e0(a1);
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        if (v2 != 0) {
            return ((void *)(sub_143061220(v2)));
        }
    }
    a2 = 0;
    return (void *)a2;
}

uint64_t sub_144b829a0(struct s_144b829a0_0 *a1, uint32_t a2)
{
    struct s_144b829a0_32 *v1;
    struct s_144b829a0_33 *v2;
    uint64_t v3;
    struct s_144b829a0_34 *v4;
    void *v5;

    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_144b829a0_32 *)a1->f0x20_64;
    }
    if ((uint8_t)sub_145750860(a1, 0) != 0) {
        if (v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 447) {
            return sub_1410da740(v1);
        }
        v2 = (struct s_144b829a0_33 *)sub_144b82aa0(a1);
        if (v2 != NULL) {
            v3 = sub_141a4f2b0(v2->f0x780_64, v2->f0x7c8_32);
            if (v3 != 0) {
                return v3;
            }
            v4 = (struct s_144b829a0_34 *)sub_141bb7df0(v2->f0x780_64, v2->f0x7c8_32);
            if (v4 != NULL && v4->f0x2a0_64 != 0) {
                v3 = sub_142ff4660(((struct s_142ff4660_0 *)(((char *)((void *)v4)) + 224)));
                if (v3 != 0) {
                    return v3;
                }
            }
        }
        v3 = ((uint64_t)(sub_1402019d0(((struct class_14633aab0 *)(a1->f0x670_64)), 0x3c37af81)));
        if (v3 != 0) {
            return v3;
        }
    }
    v5 = (void *)sub_1401503e0(((struct s_14012d550_32 *)(a1->f0x1b0_64)));
    if (v5 != NULL) {
        v3 = VCALL(v5, 11)(v5, a1, a2);
        if (v3 != 0) {
            return v3;
        }
    }
    return 0;
}

void *sub_144b82aa0(struct s_144b82aa0_0 *a1)
{
    uint64_t v1;

    if ((a1->f0xd0_32 & 0x1fc0000) == 0x100000) {
        v1 = ((uint64_t)(sub_144b82af0(((struct class_1466cbc60 *)(a1->f0x20_64)), a1->f0x68_32)));
        if (v1 != 0) {
            return *(ptr_u *)(v1 + 352);
        }
    }
    return *(ptr_u *)(((char *)((void *)a1)) + 1664);
}

void *sub_144b82af0(struct s_144b82af0_0 *a1, uint32_t a2)
{
    if (((a1 == NULL) | (a2 == 0)) != 0 || (a1->f0xd0_32 & 0x7ff) != 447) {
        a1 = NULL;
    }
    return (void *)a1;
}

void sub_144b82b20(void *a1, struct class_1462e6510 *a2, struct s_14190bc80_2 *a3, struct s_144b82b20_3 *a4, uint32_t a5)
{
    struct s_144b82b20_32 *v1;
    struct s_144b82b20_33 *v2;
    uint32_t v3, v4;
    uint64_t v5, v10;
    struct class_14655f2f0 *v6;
    uint128_t v7, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    struct s_144b82b20_35 *v8;
    struct s_144b82b20_36 *v9;
    void *v11, *v13;
    struct s_144b82b20_37 *v12;
    struct s_144b82b20_38 *v14;
    uint8_t local_419;
    uint8_t local_418[16];
    uint128_t local_408;
    uint8_t local_3f0[40];
    uint8_t local_3c8[64];
    uint8_t local_388[160];
    uint8_t local_2e8[72];
    uint8_t local_2a0[20];
    uint8_t local_288[88];
    uint8_t local_228[152];

    v1 = (struct s_144b82b20_32 *)class_1462e6510__vf36(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144b82b20_33 *)v1->f0x80_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x40_64 == 0) {
        return;
    }
    ((struct class_14667eea0 *)((struct class_14667eea0 *)local_228))->ctor();
    *(v256_u *)&local_3c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_3c8 = v256(0, 0, 0, 0);
    sub_140878bb0(((struct class_14667eea0 *)(local_228)), a4, local_3c8);
    sub_14190bc80(((struct s_1400016d0_33 *)(a2)), ((struct class_14667eea0 *)(local_228)), a3);
    v3 = *(uint32_u *)&local_228[124];
    v4 = (uint32_t)sub_141256390(v3, ((void *)(*(uint64_u *)&local_228[144])));
    if (v3 <= v4) {
        v5 = 0xffffffff;
    } else {
        v5 = *(uint16_u *)(*(uint64_u *)&local_228[128] + ((int64_t)(int32_t)v4 << 1));
    }
    v6 = (struct class_14655f2f0 *)VCALL(a4, 37)(a4, v5);
    if (v6 == NULL) {
        ((struct class_146209118 *)((struct class_146209118 *)local_228))->ctor_6();
        return;
    }
    v7 = a5;
    if (*(uint8_t *)&g_14a954e20 != 1) {
        *(uint64_u *)local_288 = 0;
        *(uint64_u *)&local_288[16] = 0;
        *(uint64_u *)&local_288[32] = 0;
        *(uint64_u *)&local_288[48] = 0;
        *(uint64_u *)&local_288[64] = 0;
        local_419 = 0;
        *(uint64_u *)&local_288[80] = 0;
        sub_14061ae30(((struct class_14667eea0 *)(local_228)), 0.0, local_288, &local_419);
        sub_1402a3840(((struct class_14667eea0 *)(local_228)), v7, 1, 0);
        sub_14516e4e0(((struct class_14667eea0 *)(local_228)), 0.0f);
        sub_14061ae30(((struct class_14667eea0 *)(local_228)), 0.0, local_288, &local_419);
        v8 = ((struct s_144b82b20_35 *)(*(ptr_u *)(((char *)(class_1462e6510__vf36(a2))) + 128)));
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v9 = (struct s_144b82b20_36 *)v8->f0x40_64;
        }
        v10 = v9->f0x14_32;
        v11 = ((char *)((void *)v9)) + 24;
        sub_144f92480(((struct s_140075a70_38 *)(local_2e8)));
        *(uint64_u *)local_2a0 = 0;
        *(uint64_u *)&local_2a0[12] = 0;
        sub_14521d290(((struct s_140075a70_38 *)(local_2e8)), local_2a0, 24);
        sub_1403706f0(((struct s_140075a70_38 *)(local_2e8)), 0x7e58c0a0, 0, 2);
        sub_1403706f0(((struct s_140075a70_38 *)(local_2e8)), 0x103ca38a, 0, 0);
        sub_14521d3d0(((struct s_140034e90_1 *)(local_3c8)), ((struct s_140075a70_38 *)(local_2e8)), local_388, 160, 1);
        ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_3f0))->ctor(local_3c8, 1);
        sub_145250f70(((struct class_14667eea0 *)(local_228)), ((struct class_14668b450 *)(local_3f0)), v11, v10);
        v12 = ((struct s_140006000_32 *)(*(ptr_u *)&local_3c8[8]));
        v13 = *(ptr_u *)local_3c8;
        local_408 = 0;
        if ((uint8_t)sub_1401cfec0(v13, ((void *)(v12->f0x0_64)), v12->f0x30_32, 0x7e58c0a0, 0, ((uint64_t)(&local_408))) != 0) {
            v14 = ((struct s_140006000_32 *)(*(ptr_u *)&local_3c8[8]));
            if ((uint8_t)sub_1401cfec0(((void *)(*(uint64_u *)local_3c8)), ((void *)(v14->f0x0_64)), v14->f0x30_32, 0x103ca38a, 0, ((uint64_t)(local_418))) != 0) {
                v15 = *(uint128_t *)local_418;
                v16 = *(uint32_u *)&local_418[12];
                v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                v18 = local_408;
                v19 = v_fadd32x4(v15, v15);
                v20 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
                v21 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
                v22 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                v23 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
                v24 = v_fmuladd32x4(v21, v19, v_fmul32x4(v22, v17));
                v25 = v_fmuladd32x4(v_fneg32x4(v17), v23, v_fmul32x4(v20, v19));
                v26 = v_fmuladd32x4(v_fneg32x4(v23), v21, v_fneg32x4(v_fmuladd32x4(v20, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)a1 = v_shuffle32x4(v25, v_shuffle32x4(v26, v24, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle32x4(v24, v_shuffle32x4(v25, v26, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(((char *)(a1)) + 32) = v_shuffle32x4(v26, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(((char *)(a1)) + 48) = v18;
            }
        }
        ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_3f0))->dtor();
        sub_144e3f350(((struct s_140034e90_1 *)(local_3c8)));
        sub_14521d280(((struct s_140b0ad20_0 *)(local_2e8)));
    } else {
        *(v256_u *)local_3c8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_3c8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_3c8 = 0x3f800000;
        *(uint32_u *)&local_3c8[20] = 0x3f800000;
        *(uint32_u *)&local_3c8[40] = 0x3f800000;
        sub_141b93fe0(v6, local_3c8);
        *(v256_u *)local_288 = v256(0, 0, 0, 0);
        *(v256_u *)&local_288[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_288 = 0x3f800000;
        *(uint32_u *)&local_288[20] = 0x3f800000;
        *(uint32_u *)&local_288[40] = 0x3f800000;
        sub_140e569f0(v6, 0.0, v7, local_288, 1);
        v27 = *(uint128_t *)local_3c8;
        v28 = *(uint32_u *)local_288;
        v29 = *(uint128_t *)&local_3c8[16];
        v30 = *(uint32_u *)&local_288[4];
        v31 = *(uint128_t *)&local_3c8[32];
        v32 = *(uint32_u *)&local_288[8];
        v33 = *(uint32_u *)&local_288[24];
        v34 = *(uint32_u *)&local_288[40];
        v35 = *(uint32_u *)&local_288[56];
        v36 = *(uint32_u *)&local_288[16];
        v37 = *(uint32_u *)&local_288[20];
        v38 = *(uint32_u *)&local_288[32];
        v39 = *(uint32_u *)&local_288[36];
        v40 = *(uint32_u *)&local_288[48];
        v41 = v_fmuladd32x4(v27, v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)&local_3c8[48]);
        v42 = *(uint32_u *)&local_288[52];
        *(uint128_t *)a1 = v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v41));
    }
    ((struct class_146209118 *)((struct class_146209118 *)local_228))->ctor_6();
    return;
}
