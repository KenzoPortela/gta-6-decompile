#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416f8960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14012c540.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/task/ai_14014ba90.h"
#include "americas/src/sub_story/game/audio/audio_140178310.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_14024fb40.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/camera/camera_140747410.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_14095d0a0.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/camera/camera_140b37f20.h"
#include "americas/src/sub_story/game/network/network_140e16580.h"
#include "americas/src/sub_story/game/network/network_140e1e880.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/audio/audio_141061cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141120aa0.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/vfx/vfx_141986e60.h"
#include "americas/src/sub_story/game/peds/peds_141c96c90.h"
#include "americas/src/sub_story/game/camera/camera_144a4d5f0.h"
#include "americas/src/sub_story/game/peds/peds_144c5ac90.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145102dd0.h"
#include "americas/src/sub_story/game/system/system_1451f9a80.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/system/system_1452290f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335d00.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"
#include "americas/src/sub_story/game/physics/physics_145380ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453d2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552bd30.h"
#include "americas/src/sub_story/game/peds/peds_145ec0e50.h"

uint64_t sub_1416f8960(struct s_1416f8960_0 *a1, struct s_1416f8960_1 *a2)
{
    struct s_144c5b010_1 *v1;
    struct s_1416f8960_32 *v2;
    struct s_1416f8960_34 *v3;
    struct s_1416f8960_38 *v4;
    uint32_t v5, v6, v9, v10, v13, v14, v17, v18;
    struct s_1416f8960_35 *v7;
    struct s_1416f8960_39 *v8;
    struct s_1416f8960_36 *v11;
    struct s_1416f8960_40 *v12;
    struct s_1416f8960_37 *v15;
    struct s_1416f8960_41 *v16;
    uint64_t local_438;
    uint64_t local_430;
    uint8_t local_428[8];
    uint8_t local_420[388];
    uint8_t local_298[620];

    if ((a2->f0x4a_8 & 2) != 0) {
        a1->f0x9d4_8 = a1->f0x9d4_8 | 1;
        a1->f0x9d0_32 = a1->f0x40_32;
    }
    a1->f0x2e0_32 = 0;
    a1->f0x4e8_32 = 0;
    a1->f0x6f0_32 = 0;
    a1->f0x8f8_32 = 0;
    a1->f0x980_32 = 0;
    v1 = (struct s_144c5b010_1 *)sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_430);
    v2 = (struct s_1416f8960_32 *)local_430;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   == 0), 0)) {
        v1 = (struct s_144c5b010_1 *)VCALL(v2, 6)(v2);
        if ((uint32_t)(uint64_t)v1 != 22) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_144c5b010_1 *)sub_1416f8d90(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!((a1->f0x9d4_8 & 0xe) != 0), 0)) {
        sub_144c5b010(a1, v1);
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 2) {
        sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_438);
        sub_1454f86a0(((struct s_140005030_32 *)(local_428)), *(uint32_u *)(local_438 + 96), 0);
        sub_140073530(((struct class_14670d520 *)(local_420)), *(uint32_u *)local_428, *(uint32_u *)&local_428[4]);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_420[8]) != 0) {
            sub_1411210b0(((struct s_140014c20_0 *)(local_420)), v2->f0x84_32);
        }
    }
    *(uint32_u *)local_420 = 0;
    *(uint32_u *)&local_420[8] = 0;
    *(uint32_u *)&local_420[16] = 0;
    *(uint32_u *)&local_420[24] = 0;
    *(uint32_u *)&local_420[32] = 0;
    *(uint32_u *)&local_420[40] = 0;
    *(uint32_u *)&local_420[48] = 0;
    *(uint32_u *)&local_420[56] = 0;
    *(uint32_u *)&local_420[64] = 0;
    *(uint32_u *)&local_420[72] = 0;
    *(uint32_u *)&local_420[80] = 0;
    *(uint32_u *)&local_420[88] = 0;
    *(uint32_u *)&local_420[96] = 0;
    *(uint32_u *)&local_420[104] = 0;
    *(uint32_u *)&local_420[112] = 0;
    *(uint32_u *)&local_420[120] = 0;
    *(uint64_u *)&local_420[128] = 0;
    *(uint32_u *)&local_420[140] = 0;
    *(uint32_u *)&local_420[148] = 0;
    *(uint32_u *)&local_420[156] = 0;
    *(uint32_u *)&local_420[164] = 0;
    *(uint32_u *)&local_420[172] = 0;
    *(uint32_u *)&local_420[180] = 0;
    *(uint32_u *)&local_420[188] = 0;
    *(uint32_u *)&local_420[196] = 0;
    *(uint32_u *)&local_420[204] = 0;
    *(uint32_u *)&local_420[212] = 0;
    *(uint32_u *)&local_420[220] = 0;
    *(uint32_u *)&local_420[228] = 0;
    *(uint32_u *)&local_420[236] = 0;
    *(uint32_u *)&local_420[244] = 0;
    *(uint32_u *)&local_420[252] = 0;
    *(uint64_u *)&local_420[260] = 0;
    *(uint32_u *)&local_420[272] = 0;
    *(uint32_u *)&local_420[280] = 0;
    *(uint32_u *)&local_420[288] = 0;
    *(uint32_u *)&local_420[296] = 0;
    *(uint32_u *)&local_420[304] = 0;
    *(uint32_u *)&local_420[312] = 0;
    *(uint32_u *)&local_420[320] = 0;
    *(uint32_u *)&local_420[328] = 0;
    *(uint32_u *)&local_420[336] = 0;
    *(uint32_u *)&local_420[344] = 0;
    *(uint32_u *)&local_420[352] = 0;
    *(uint32_u *)&local_420[360] = 0;
    *(uint32_u *)&local_420[368] = 0;
    *(uint32_u *)&local_420[376] = 0;
    *(uint32_u *)&local_420[384] = 0;
    *(uint32_u *)&local_298[536] = 0;
    *(uint64_u *)&local_298[544] = 0;
    *(uint32_u *)&local_298[552] = 0;
    *(uint64_u *)&local_298[560] = 0;
    *(uint32_u *)&local_298[568] = 0;
    *(uint64_u *)&local_298[576] = 0;
    *(uint32_u *)&local_298[584] = 0;
    *(uint64_u *)&local_298[592] = 0;
    *(uint32_u *)&local_298[600] = 0;
    *(uint64_u *)&local_298[608] = 0;
    *(uint32_u *)&local_298[616] = 0;
    memset(local_298, 0, 532);
    sub_1416f9e10(a1, ((struct class_1463cd830 *)(a2)), ((struct s_1416f9e10_2 *)(local_420)));
    v1 = (struct s_144c5b010_1 *)VCALL(a1, 51)(a1, local_420, v1, a2);
    v3 = ((struct s_1416f8960_34 *)(*(ptr_u *)&local_298[592]));
    if (v3 != NULL) {
        v4 = (struct s_1416f8960_38 *)v3->f0x18_64;
        v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            v1 = (struct s_144c5b010_1 *)VCALL(v3, 0)(v3, 1);
        }
        if (v4 != NULL) {
            v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                v1 = (struct s_144c5b010_1 *)VCALL(v4, 0)(v4, 1);
            }
        }
    }
    v7 = ((struct s_1416f8960_35 *)(*(ptr_u *)&local_298[576]));
    if (v7 != NULL) {
        v8 = (struct s_1416f8960_39 *)v7->f0x18_64;
        v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        if (v9 == 1) {
            v1 = (struct s_144c5b010_1 *)VCALL(v7, 0)(v7, 1);
        }
        if (v8 != NULL) {
            v10 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
            if (v10 == 1) {
                v1 = (struct s_144c5b010_1 *)VCALL(v8, 0)(v8, 1);
            }
        }
    }
    v11 = ((struct s_1416f8960_36 *)(*(ptr_u *)&local_298[560]));
    if (v11 != NULL) {
        v12 = (struct s_1416f8960_40 *)v11->f0x18_64;
        v13 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
        if (v13 == 1) {
            v1 = (struct s_144c5b010_1 *)VCALL(v11, 0)(v11, 1);
        }
        if (v12 != NULL) {
            v14 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
            if (v14 == 1) {
                v1 = (struct s_144c5b010_1 *)VCALL(v12, 0)(v12, 1);
            }
        }
    }
    v15 = ((struct s_1416f8960_37 *)(*(ptr_u *)&local_298[544]));
    if (v15 == NULL) {
        return (uint64_t)v1;
    }
    v16 = (struct s_1416f8960_41 *)v15->f0x18_64;
    v17 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
    if (v17 == 1) {
        v1 = (struct s_144c5b010_1 *)VCALL(v15, 0)(v15, 1);
    }
    if (v16 != NULL) {
        v18 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
        if (v18 == 1) {
            v1 = (struct s_144c5b010_1 *)VCALL(v16, 0)(v16, 1);
        }
    }
    return (uint64_t)v1;
}

uint64_t class_146707380::vf51(struct s_140f6d420_0 *a2, uint64_t a3, struct s_1416f8eb0_2 *a4)
{
    struct s_1416f8eb0_16 *v1;
    uint32_t v2, v4;
    struct s_1416f8d40_32 *v3;

    v1 = (struct s_1416f8eb0_16 *)this->sub_1416f8eb0(a2, a4);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
        v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v1 = (struct s_1416f8eb0_16 *)(uint64_t)v4;
    }
    this->f0x9f8_32 = v2;
    return (uint64_t)v1;
}

uint64_t sub_1416f8d90(struct s_140249fd0_0 *a1)
{
    struct s_1416f8d90_32 *v1;
    struct s_1416f8d90_33 *v2;
    uint32_t v3, v6, v9;
    uint8_t v4;
    struct s_1416f8d90_34 *v5;
    uint64_t v7, v8;
    uint64_t local_28;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_28);
    v1 = (struct s_1416f8d90_32 *)local_28;
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
        return sub_144dd0bd0(v1->f0x110_32);
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 22) {
        return 0;
    }
    v2 = (struct s_1416f8d90_33 *)sub_145ec0e50(v1->f0x108_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451f9a80(v2->f0x9c_32) == 0) {
        return 0;
    }
    v3 = v1->f0x10c_32;
    v4 = v1->f0x118_8;
    if ((((v4 & 3) != 2) & (uint8_t)sub_145335db0(v3, v4)) != 1) {
        v5 = (struct s_1416f8d90_34 *)sub_140661f40(v3, v4);
        if (v5 != NULL) {
            v6 = v5->f0xf4_32;
            if (v6 == 1) {
                v7 = 0;
            } else {
                v8 = sub_140665150(((struct s_140607850_1 *)(((char *)((void *)v1)) + 264)));
                v9 = (uint32_t)sub_1453d2f00(v5->f0xe4_32, ((void *)(v5->f0xe8_64)), (uint32_t)v8);
                if (v9 == -1) {
                    return 0;
                }
                v7 = v9;
            }
            return ((uint64_t)(sub_141986e60(v6, ((void *)(v5->f0xf8_64)), v7)));
        }
    } else {
        sub_140249fd0(a1, 1);
    }
    return 0;
}

struct class_1466cad90 *class_146707380::sub_1416f8eb0(struct s_140f6d420_0 *a2, struct s_1416f8eb0_2 *a3)
{
    struct s_1416f8eb0_32 *v1, *v37;
    void *v2, *v17, *v35, *v50;
    uint64_t v3, v9, v10, v23, v28, v29, v30, v31, v34, v46, v47;
    uint32_t v4, v11, v12, v14, v15, v16, v18, v20, v22, v24, v33, v36, v38, v48, v58;
    struct s_1416f8eb0_33 *v5;
    struct s_1416f8eb0_34 *v6;
    struct s_145359720_0 *v7;
    struct s_145359720_1 *v8;
    struct s_1416f8eb0_42 *v13;
    struct class_1466cad90 *v19;
    struct s_1403805c0_0 *v21;
    uint128_t v25, v26, v43, v52, v53;
    struct s_1416f8eb0_35 *v27;
    bool v32;
    struct s_145100c00_0 *v39;
    struct s_1416f8eb0_36 *v40;
    float v41;
    struct s_1416f8eb0_37 *v42;
    uint8_t v44, v45;
    struct s_1416f8eb0_39 *v49;
    struct s_140e1eb00_0 *v51;
    struct s_1416f8eb0_38 *v54;
    int32_t v55, v57;
    int64_t v56;
    uint8_t local_15a;
    uint8_t local_159;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[24];
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[80];
    uint8_t local_b8[80];

    if (a2->f0x3ec_32 == 0) {
        a2->f0x3ec_32 = 0x6f0783f5;
    }
    local_150 = (uint64_t)a2;
    sub_1416f95c0(this, ((struct s_141c96c90_0 *)(local_108)));
    v1 = (struct s_1416f8eb0_32 *)this->f0x8_64;
    v2 = ((char *)((void *)this)) + 80;
    local_158 = (uint64_t)v2;
    v3 = v1->f0xe8_64;
    v4 = v1->f0xe4_32;
    sub_145227d00(((struct s_1403805c0_0 *)(v2)), local_148);
    v5 = ((struct s_1416f8eb0_33 *)(*(ptr_u *)local_148));
    v6 = (struct s_1416f8eb0_34 *)sub_144dd0bd0(v5->f0x110_32);
    v7 = (struct s_145359720_0 *)v5->f0x8_64;
    v8 = (struct s_145359720_1 *)v5->f0x48_64;
    local_159 = (uint8_t)sub_145359720(v7, v8, 15);
    v9 = ((uint64_t)(sub_145359720(v7, v8, 10)));
    local_15a = 1;
    if ((uint8_t)v9 == 0) {
        if ((uint8_t)sub_145359720(v7, v8, 19) == 0) {
            v10 = a3->f0x80_64;
            if (((uint8_t)v10 & 0x40) == 0) {
                local_15a = (uint8_t)((uint32_t)(v10 >> 41) & 1) | local_159;
            }
        }
    }
    v11 = this->f0x9d4_32;
    if (((uint8_t)v11 & 0x40) != 0) {
        v12 = this->f0x9f8_32;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
            v14 = v12 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if ((v12 ^ v15) <= 0x1ffff) {
                v16 = v13->f0x30_32;
                if ((v15 & v16) == v16) {
                    v17 = (void *)v13->f0x0_64;
                    if (v17 != NULL) {
                        v18 = this->f0x9fc_32;
                        v19 = ((struct class_1466cad90 *)(((char *)(v17)) + v14 * v13->f0x8_32));
                        v20 = *(uint32_u *)(((char *)((void *)v19)) + 416);
                        if (v20 != v18) {
                            v21 = (struct s_1403805c0_0 *)local_158;
                            this->f0x9d4_32 = v11 & 0xffffffbf;
                            v22 = v18;
                            goto L_b14;
                        }
                        v21 = (struct s_1403805c0_0 *)local_158;
                        v22 = v20;
                        goto L_b14;
                    }
                }
            }
        }
        this->f0x9d4_32 = v11 & 0xffffffbf;
    }
    v23 = v3 & 0xffffffff00000000;
    v24 = (v4 & 1) | (uint32_t)v3;
    ((void (*)(FD_ANYARGS))sub_1416f9480)(this,   &v25);
    ((struct s_1416f9420_16 * (*)(FD_ANYARGS))sub_1416f9420)(this,   &v26);
    v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v28 = v27->f0x20_64;
    for (;;) {
        if ((uint32_t)v28 == 0x1fffe) break;
        v29 = (uint64_t)(uint32_t)v28 << 2;
        v30 = (*(uint32_u *)(v27->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000);
        v31 = atomic_cas64((uint64_t)&v27->f0x20_64, v28, v30);
        v32 = v28 == v31;
        if (v28 == v31) {
            v33 = atomic_add32((uint64_t)&v27->f0x10_32, 1);
            v34 = v27->f0x28_64 + v29;
            *(uint32_u *)v34 = *(uint32_u *)v34 | v27->f0x30_32;
            v35 = (void *)v27->f0x0_64;
            if (v35 == NULL) break;
            v36 = v27->f0x8_32;
            *(ptr_u *)&local_148[8] = a3;
            *(ptr_u *)&local_148[16] = v6;
            v19 = ((struct class_1466cad90 *)(((char *)(v35)) + v36 * (uint32_t)v28));
            if (v27->f0x18_64 != 0) {
                sub_14004c030(v27, v19);
            }
            v37 = (struct s_1416f8eb0_32 *)this->f0x8_64;
            v38 = v37->f0xf4_32;
            local_110 = v23 | v24;
            local_124 = v37->f0xe0_32;
            v39 = (struct s_145100c00_0 *)this->f0x48_64;
            sub_1453588a0(v39, local_148);
            v40 = ((struct s_140b37f20_1 *)(*(ptr_u *)local_148));
            v41 = as_f32((uint32_t)v26) * v40->f0x470_f32 * v40->f0x474_f32;
            sub_1453588a0(v39, &local_118);
            v42 = (struct s_1416f8eb0_37 *)local_118;
            v43 = insert128(v25, as_u32(as_f32((uint32_t)v25) * v42->f0x470_f32 * v42->f0x474_f32), 0, 32);
            sub_141302cd0(((struct s_140a0ad50_0 *)(local_b8)), ((struct s_141302cd0_1 *)(local_108)));
            v44 = local_159;
            v45 = local_15a;
            v46 = local_150;
            local_128 = v37->f0x38_32;
            ((struct class_1466cad90 *)(v19))->ctor(&local_128, ((struct s_141302cd0_1 *)(local_b8)), v43, v41, ((uint64_t)(&local_124)), ((uint64_t)(&local_110)), v46, v38, v45, v44);
            v21 = (struct s_1403805c0_0 *)local_158;
            v6 = ((struct s_14003d350_38 *)(*(ptr_u *)&local_148[16]));
            a3 = ((struct s_1416f8eb0_2 *)(*(ptr_u *)&local_148[8]));
            v47 = *(uint64_u *)(this->f0x8_64 + 264);
            if (v47 != 0) {
                *(uint64_u *)(((char *)((void *)v19)) + 520) = v47;
            }
            *(ptr_u *)(((char *)((void *)v19)) + 16) = v6;
            v19->vt->vf41(v19);
            v19->vt->vf39(v19);
            v22 = this->f0x9fc_32;
            goto L_b14;
        }
        v28 = v32 ? v28 : v31;
    }
    __trap("bp");
L_b14:
    v48 = a3->f0x5c_32;
    sub_1403805c0(v21, &local_12c);
    sub_1454f86a0(((struct s_140005030_32 *)(&local_120)), a3->f0x60_32, 0);
    sub_1416f9460(v19, local_120, local_12c, v48, v22);
    if ((this->f0x9d4_8 & 4) != 0) {
        sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), local_148);
        v49 = ((struct s_1416f8eb0_39 *)(*(ptr_u *)local_148));
        v50 = (void *)v49->f0x8_64;
        if (v50 != NULL) {
            if ((uint8_t)sub_140e16580(v50) != 0) {
                v51 = (struct s_140e1eb00_0 *)sub_14095d490(v49->f0x9f8_32, v49->f0x9fc_32, 0);
                if (v51 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_140e1eb00)(v51, v19, 0);
                }
            }
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_1416f9480)(this,   &v52);
        sub_1416f9500(((struct class_1466cb1e0 *)(v19)), v52);
        ((struct s_1416f9420_16 * (*)(FD_ANYARGS))sub_1416f9420)(this,   &v53);
        sub_1416f9540(((struct class_1466cb1e0 *)(v19)), v53, 0);
    }
    if (v6->f0x30_8 == 3) {
        if ((uint8_t)sub_14503fa60(v21, 2) != 0) {
            sub_145100600(v21, local_148);
            v54 = ((struct s_140001140_32 *)(*(ptr_u *)local_148));
            if (v54 != NULL) {
                if ((uint8_t)sub_1413f0fe0(((void *)(v54->f0x8_64))) != 0) {
                    v19->f0x225_8 = v19->f0x225_8 | 0x10;
                }
            }
        }
    }
    v19->f0x230_32 = *(uint32_u *)(this->f0x8_64 + 240);
    if ((this->f0x9d4_8 & 0x40) == 0) {
        return v19;
    }
    sub_144a4e4f0(v19, ((struct s_1402da0c0_46 *)(local_108)));
    v55 = *(uint32_u *)(local_150 + 920);
    if (v55 < 1) {
        return v19;
    }
    v56 = 0;
    v57 = v55;
    do {
        v58 = *(uint32_u *)(local_150 + (v56 << 2) + 856);
        if (v58 != 0) {
            sub_144a4e560(v19, v58);
            v57 = *(uint32_u *)(local_150 + 920);
        }
        v56 = v56 + 1;
    } while (v56 < v57);
    return v19;
}

struct s_1416f9420_16 *sub_1416f9420(struct s_1416f9420_0 *a1)
{
    uint64_t local_10;

    while ((a1->f0x9d4_8 & 4) != 0) {
        sub_145100c00(((struct class_1463cda20 *)(a1->f0x48_64)), &local_10);
        a1 = (struct s_1416f9420_0 *)local_10;
    }
    return (struct s_1416f9420_16 *)a1->f0x8_64;
}

void sub_1416f9460(struct s_1416f9460_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x190_64 = a2;
    a1->f0x198_32 = a3;
    a1->f0x19c_32 = a4;
    a1->f0x1a0_32 = v1;
    return;
}

void sub_1416f9480(struct s_1416f9480_0 *a1)
{
    struct s_1416f9480_32 *v1;
    uint64_t local_18;

    for (;;) {
        if ((a1->f0x9d4_8 & 4) == 0) break;
        sub_145100c00(((struct class_1463cda20 *)(a1->f0x48_64)), &local_18);
        a1 = (struct s_1416f9480_0 *)local_18;
    }
    sub_145227d10(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_18);
    v1 = (struct s_1416f9480_32 *)local_18;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
            if (as_f32((uint32_t)sub_140384ff0(((struct s_140384ff0_0 *)(v1)))) >= 0.0f) {
                return;
            }
        }
    }
    return;
}

void sub_1416f9500(struct s_1416f9500_0 *a1, float a2)
{
    do {
        a1->f0x248_32 = as_u32(a2);
        a1 = (struct s_1416f9500_0 *)sub_140e1eaa0(a1->f0x1a0_32, a1->f0x274_32);
    } while (a1 != NULL);
    return;
}

void sub_1416f9540(struct s_1416f9540_0 *a1, float a2, int32_t a3)
{
    uint64_t v1, v2;
    struct s_1416f9540_32 *v3;

    if ((int32_t)a1->f0x250_32 > a3) {
        return;
    }
    a1->f0x24c_32 = as_u32(a2);
    a1->f0x250_32 = a3;
    v1 = a1->f0x1a0_32;
    v2 = a1->f0x274_32;
    for (;;) {
        v3 = (struct s_1416f9540_32 *)sub_140e1eaa0(v1, v2);
        if (v3 == NULL) break;
        if ((int32_t)v3->f0x250_32 > 28) break;
        v3->f0x24c_32 = as_u32(a2);
        v3->f0x250_32 = 28;
        v1 = v3->f0x1a0_32;
        v2 = v3->f0x274_32;
    }
    return;
}

void sub_1416f95c0(struct class_146707380 *a1, struct s_1452290f0_0 *a2)
{
    uint64_t v1, v29;
    struct s_145100c20_0 *v2;
    struct s_1416f95c0_32 *v3;
    uint8_t v4;
    struct s_14012c540_1 *v5;
    uint32_t v6, v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v30, v31, v32, v33, v34;
    uint8_t local_108[64];
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[48];

    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_a0);
    v1 = sub_145227fa0(((struct class_1463cd890 *)(a1)));
    v2 = (struct s_145100c20_0 *)a1->f0x48_64;
    v3 = (struct s_1416f95c0_32 *)local_a0;
    v4 = 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v5 = NULL;
        v6 = 0xffffffff;
    } else {
        sub_145100c20(v2, &local_a8);
        v7 = v3->f0xa60_32;
        v5 = (struct s_14012c540_1 *)sub_145228e40(v7, ((struct s_1400010f0_32 *)(local_a8)));
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_145100c20(v2, &local_b0);
            v6 = (uint32_t)sub_145380ad0(v7, v3->f0xa64_32, ((struct s_1400010f0_32 *)(local_b0)));
            v2 = (struct s_145100c20_0 *)a1->f0x48_64;
            v4 = 0;
        } else {
            v6 = 0xffffffff;
        }
    }
    sub_145100c20(v2, &local_b8);
    sub_145227d10(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_c0);
    sub_1416f9880(((struct s_14007c4d0_32 *)(local_108)), ((struct s_14095dc80_32 *)(a1->f0x8_64)), ((struct class_1463cd830 *)(v3)), ((struct s_1416f9880_3 *)(local_c0)), local_b8);
    if (v4 == 0) {
        sub_14012c540(((struct s_14007c4d0_32 *)(local_98)), v5, v6, 0);
        v8 = *(uint128_t *)&local_108[16];
        v9 = *(uint128_t *)&local_98[16];
        *(uint128_t *)&local_108[48] = v_sub16x8(v8, v9);
        v10 = v_shuffle32x4(v_fsub32x4(v8, v9), *(uint128_u *)&local_108[48], 0, 1, 2, 7);
        v11 = *(uint128_t *)local_98;
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v10);
        v14 = *(uint128_t *)&local_98[32];
        v15 = v_shuffle32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11, 0, 1, 2, 7);
        v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
        v17 = v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7));
        v18 = v_fmuladd32x4(v17, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v16));
        v19 = v_fadd32x4(v18, v18);
        v20 = *(uint32_u *)&local_98[12];
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = rcpps(v14);
        v23 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22);
        v24 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v21, v19, v13), v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v16))), v23);
        v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v26 = *(uint32_u *)&local_98[8];
        v27 = v_fround_rtz32x4(v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25)));
        v28 = *(uint32_u *)&local_98[4];
        v29 = v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
        v30 = *(uint32_u *)local_98;
        *(uint128_t *)&local_108[16] = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), ((uint128_t)v29 << 64) | v29, 0, 1, 2, 4);
        v31 = *(uint128_t *)local_108;
        v32 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
        v33 = v_shuffle32x4(v32, v31, 0, 5, 2, 7);
        v34 = v_shuffle32x4(v32, v31, 4, 1, 2, 7);
        *(uint128_t *)local_108 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0)), v_shuffle32x4(v34, v34, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle64x2(v31, v32, 1, 2), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v31, v21))))));
        *(uint128_t *)&local_108[32] = v_fmul32x4(v23, *(uint128_u *)&local_108[32]);
    }
    sub_1452290f0(a2, local_108, v5, v6);
    return;
}

void sub_1416f9880(struct s_1416f9880_0 *a1, struct s_1416f9880_1 *a2, struct s_140240750_0 *a3, struct s_1416f9880_3 *a4, uint64_t a5)
{
    struct s_145228e40_1 *v1;
    struct s_1416f9880_32 *v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;
    void *v5, *v59;
    struct s_1416f9880_33 *v26;
    uint64_t v58;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c0;
    uint8_t local_b8[32];

    v1 = (struct s_145228e40_1 *)a5;
    sub_140240750(a3, &local_c0, a2->f0x20_32, 1, 0);
    sub_140381f20(a1, ((struct s_14023f840_35 *)(local_c0)), ((struct s_140381f20_2 *)(a3)), v1);
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 17))(a4)   != 0) {
            v2 = (struct s_1416f9880_32 *)a4->f0x180_64;
            if (v2 != NULL) {
                sub_14024fb40(((struct s_14023f840_38 *)(v2->f0x8_64)), local_b8);
                v3 = *(uint128_t *)&local_b8[16];
                v4 = *(uint128_t *)a1;
                v5 = ((char *)((void *)a1)) + 16;
                v6 = *(uint128_t *)v5;
                v7 = a1->f0x8_32;
                v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v9 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v3), *(uint128_u *)(((char *)((void *)a1)) + 32));
                v10 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
                v11 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
                v12 = v_fmuladd32x4(v11, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v10));
                v13 = v_fadd32x4(v12, v12);
                v14 = a1->f0x4_32;
                v15 = a1->f0xc_32;
                v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                v17 = a1->f0x0_32;
                local_d8 = v6;
                v18 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v16, v13, v_fadd32x4(v9, v6)), v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v10))), local_d8, 0, 1, 2, 7);
                v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v20 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v18));
                v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
                *(uint128_t *)v5 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v18), 0, 1, 2, 7);
                v22 = *(uint128_t *)local_b8;
                v23 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
                v24 = v_shuffle32x4(v23, v22, 0, 5, 2, 7);
                v25 = v_shuffle32x4(v23, v22, 4, 1, 2, 7);
                *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v25, v25, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle64x2(v22, v23, 1, 2), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v24, v24, 3, 2, 5, 4), v_fmul32x4(v22, v16))));
            }
        }
    }
    v26 = (struct s_1416f9880_33 *)a2->f0xf8_64;
    if (__builtin_expect(!!(v26 != NULL), 0)) {
        v27 = *(uint128_t *)&v26->f0x10_32;
        v28 = *(uint128_t *)(((char *)((void *)v26)) + 32);
        v29 = *(uint128_t *)(((char *)((void *)v26)) + 48);
        v30 = *(uint128_t *)(((char *)((void *)v26)) + 64);
        v31 = v_shuffle32x4(v29, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 6), v_shuffle32x4(v31, v31, 1, 2, 4, 5));
        v33 = v_fadd32x4(v32, v_shuffle32x4(v31, v31, 0, 1, 6, 4));
        v34 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v31, v32), v33, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v35 = rsqrtps(v34);
        v36 = v_shuffle32x4(v_shuffle32x4(v28, v29, 4, 5, 2, 3), v27, 2, 0, 5, 4);
        v37 = v_shuffle32x4(v_shuffle32x4(v27, v28, 4, 5, 2, 3), v29, 0, 5, 2, 3);
        v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 4);
        v39 = v_fadd32x4(v36, v38);
        v40 = v_fsub32x4(v36, v38);
        v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v42 = v26->f0x38_32;
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = v_shuffle32x4(v39, v40, 4, 1, 2, 3);
        v45 = v_shuffle32x4(v39, v40, 0, 5, 2, 3);
        v46 = (uint32_t)v41;
        v47 = v26->f0x10_32;
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = v26->f0x24_32;
        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        v51 = a1->f0xc_32;
        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        v53 = (uint32_t)v_fcmp_olt32x4(0, v33);
        v54 = v_select32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v_shuffle32x4(v40, v34, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v48, v43) & v_fcmp_olt32x4(v50, v43), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v39, v40, 1, 0, 6, 6), v34, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v48, v50), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v45, v45, 1, 2), v34, 0, 5, 2, 3), v_shuffle32x4(v41, v41, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 2, 5, 4), v34, 4, 1, 2, 3)))));
        v55 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v56 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v55, v55);
        v57 = v_fround_rtz32x4(v_fmul32x4(v56, v30));
        v58 = v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
        v59 = ((char *)((void *)a1)) + 16;
        v60 = *(uint128_t *)v59;
        v61 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), ((uint128_t)v58 << 64) | v58, 0, 1, 2, 4);
        v62 = *(uint128_t *)a1;
        v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v64 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v61), *(uint128_u *)(((char *)((void *)a1)) + 32));
        v65 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
        v66 = v_fneg32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7));
        v67 = v_fmuladd32x4(v66, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v65));
        v68 = v_fadd32x4(v67, v67);
        v69 = a1->f0x4_32;
        v70 = a1->f0x8_32;
        v71 = a1->f0x0_32;
        local_e8 = v60;
        v72 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v52, v68, v_fadd32x4(v64, v60)), v_fmuladd32x4(v66, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v65))), local_e8, 0, 1, 2, 7);
        v73 = v_fround_rtz32x4(v_fmul32x4(v72, v56));
        v74 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
        *(uint128_t *)v59 = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), v72), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v72), 0, 1, 2, 7);
        v75 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
        v76 = v_shuffle32x4(v75, v54, 0, 5, 2, 7);
        v77 = v_shuffle32x4(v75, v54, 4, 1, 2, 7);
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v77, v77, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle64x2(v54, v75, 1, 2), v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 3, 2, 5, 4), v_fmul32x4(v52, v54))));
    }
    return;
}

struct class_1466cad90 *class_1466cad90::deleting_dtor(uint32_t a2)
{
    struct s_1416f9d30_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14552bd30(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_1416f9e10(struct s_1416f9e10_0 *a1, struct s_140240750_0 *a2, struct s_1416f9e10_2 *a3)
{
    uint64_t r9;
    struct s_1416f9e10_32 *v1, *v88;
    uint64_t v2, v3, v21, v22, v40, v41, v61, v62, v66, v67, v79, v80, v87, v89, v92, v96, v97, v98, v99,
        v103, v104, v112, v113, v126, v127, v129, v131;
    int32_t v4, v12, v16, v23, v30, v33, v42, v51, v55, v63, v70, v74, v84, v119, v128;
    void *v5, *v6, *v9, *v10, *v13, *v15, *v17, *v18, *v19, *v24, *v25, *v28, *v31, *v34, *v35, *v36,
        *v37, *v39, *v43, *v44, *v48, *v52, *v54, *v56, *v57, *v58, *v64, *v65, *v68, *v71, *v73, *v75,
        *v76, *v77, *v85, *v91, *v100, *v108, *v111, *v120, *v121, *v132;
    uint32_t v7, v8, v11, v20, v26, v27, v29, v38, v45, v46, v47, v49, v50, v59, v60, v69, v81, v90, v94,
        v95, v101, v102, v109, v110, v115, v116, v118, v124, v125, v130;
    struct s_1416f9e10_35 *v14;
    struct s_1416f9e10_36 *v32;
    struct s_1416f9e10_33 *v53;
    struct s_1416f9e10_37 *v72;
    uint8_t v78;
    struct s_1416f9e10_38 *v82;
    struct s_1416f9e10_39 *v83;
    uint128_t v86;
    struct s_1416f9e10_34 *v93;
    struct s_1416f9e10_40 *v105;
    struct s_1416f9e10_41 *v106;
    struct s_1416f9e10_42 *v107;
    struct s_1416f9e10_43 *v114;
    struct s_1416f9e10_46 *v117;
    struct s_1416f9e10_47 *v122;
    struct s_1416f9e10_48 *v123;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_88[40];
    uint8_t local_60[32];

    v1 = (struct s_1416f9e10_32 *)a1->f0x8_64;
    if (v1->f0x5c_32 != 0) {
        v2 = 24;
        v3 = 0;
        for (;;) {
            v4 = a3->f0x80_32;
            if (v4 == 16) break;
            v5 = (void *)v1->f0x60_64;
            v6 = ((char *)(v5)) + v2;
            if ((*(uint32_u *)(((char *)(v6)) - 4) & 0xfffffffd) == 0) {
                v7 = *(uint32_u *)(((char *)(v6)) - 16);
                v8 = *(uint32_u *)v6;
                a3->f0x80_32 = v4 + 1;
                v9 = ((char *)((void *)a3)) + ((int64_t)v4 << 3);
                *(uint32_u *)v9 = v7;
                *(uint32_u *)(((char *)(v9)) + 4) = v8;
                v5 = *(ptr_u *)(a1->f0x8_64 + 96);
            }
            v10 = ((char *)(v5)) + v2;
            v11 = *(uint32_u *)(((char *)(v10)) - 12);
            if (__builtin_expect(!!(v11 == 0), 0)) {
                if (*(uint32_u *)(((char *)(v10)) - 8) == 1 && (*(uint32_u *)(((char *)(v10)) - 4) & 0xfffffffd) == 0) {
                    v12 = a1->f0x2e0_32;
                    a1->f0x2e0_32 = v12 + 1;
                    v13 = ((char *)((void *)a1)) + ((int64_t)v12 << 5);
                    *(uint128_u *)(((char *)(v13)) + 232) = *(uint128_u *)(((char *)(v10)) - 16);
                    *(uint32_u *)(((char *)(v13)) + 248) = *(uint32_u *)v10;
                }
            } else {
                sub_140240750(a2, &local_c0, v11, 1, 0);
                v14 = (struct s_1416f9e10_35 *)local_c0;
                if (__builtin_expect(!!(v14 == NULL), 1)) {
                    r9 = __clobbered_r9;
                } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v14, 6))(v14)   != 9) {
                    r9 = __clobbered_r9;
                } else {
                    v15 = *(ptr_u *)(a1->f0x8_64 + 96);
                    v16 = a1->f0x2e0_32;
                    a1->f0x2e0_32 = v16 + 1;
                    v17 = ((char *)(v15)) + v2;
                    v18 = ((char *)((void *)a1)) + ((int64_t)v16 << 5);
                    *(uint128_u *)(((char *)(v18)) + 232) = *(uint128_u *)(((char *)(v17)) - 16);
                    v19 = ((char *)(v18)) + 248;
                    *(uint32_u *)v19 = *(uint32_u *)v17;
                    if ((*(uint32_u *)(((char *)(v18)) + 244) & 0xfffffffd) == 0) {
                        v20 = v14->f0x108_32;
                        *(uint32_u *)v19 = v20;
                        *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)a3->f0x80_32 << 3) - 4) = v20;
                        r9 = __clobbered_r9;
                    } else {
                        r9 = __clobbered_r9;
                    }
                }
            }
            v1 = (struct s_1416f9e10_32 *)a1->f0x8_64;
            v3 = v3 + 1;
            v2 = v2 + 32;
            if (v3 >= v1->f0x5c_32) break;
        }
    }
    if (v1->f0x7c_32 != 0) {
        v21 = 24;
        v22 = 0;
        for (;;) {
            v23 = a3->f0x104_32;
            if (v23 == 16) break;
            v24 = (void *)v1->f0x80_64;
            v25 = ((char *)(v24)) + v21;
            if ((*(uint32_u *)(((char *)(v25)) - 4) & 0xfffffffd) == 0) {
                v26 = *(uint32_u *)(((char *)(v25)) - 16);
                v27 = *(uint32_u *)v25;
                a3->f0x104_32 = v23 + 1;
                *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v23 << 3) + 132) = v26;
                *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v23 << 3) + 136) = v27;
                v1 = (struct s_1416f9e10_32 *)a1->f0x8_64;
                v24 = (void *)v1->f0x80_64;
            }
            v28 = ((char *)(v24)) + v21;
            v29 = *(uint32_u *)(((char *)(v28)) - 12);
            if (__builtin_expect(!!(v29 == 0), 0)) {
                if (*(uint32_u *)(((char *)(v28)) - 8) == 1 && (*(uint32_u *)(((char *)(v28)) - 4) & 0xfffffffd) == 0) {
                    v30 = a1->f0x4e8_32;
                    a1->f0x4e8_32 = v30 + 1;
                    v31 = ((char *)((void *)a1)) + ((int64_t)v30 << 5);
                    *(uint128_u *)(((char *)(v31)) + 752) = *(uint128_u *)(((char *)(v28)) - 16);
                    *(uint32_u *)(((char *)(v31)) + 768) = *(uint32_u *)v28;
                }
            } else {
                sub_140240750(a2, &local_c0, v29, 1, 0);
                v32 = (struct s_1416f9e10_36 *)local_c0;
                if (v32 == NULL) {
                    v1 = (struct s_1416f9e10_32 *)a1->f0x8_64;
                    r9 = __clobbered_r9;
                } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v32, 6))(v32)   != 17) {
                    v1 = (struct s_1416f9e10_32 *)a1->f0x8_64;
                    r9 = __clobbered_r9;
                } else {
                    v33 = a1->f0x4e8_32;
                    v1 = (struct s_1416f9e10_32 *)a1->f0x8_64;
                    v34 = (void *)v1->f0x80_64;
                    a1->f0x4e8_32 = v33 + 1;
                    v35 = ((char *)(v34)) + v21;
                    v36 = ((char *)((void *)a1)) + ((int64_t)v33 << 5);
                    *(uint128_u *)(((char *)(v36)) + 752) = *(uint128_u *)(((char *)(v35)) - 16);
                    v37 = ((char *)(v36)) + 768;
                    *(uint32_u *)v37 = *(uint32_u *)v35;
                    if ((*(uint32_u *)(((char *)(v36)) + 764) & 0xfffffffd) == 0) {
                        v38 = v32->f0x108_32;
                        *(uint32_u *)v37 = v38;
                        *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)a3->f0x104_32 << 3) + 128) = v38;
                        r9 = __clobbered_r9;
                    } else {
                        r9 = __clobbered_r9;
                    }
                }
            }
            v22 = v22 + 1;
            v21 = v21 + 32;
            if (v22 >= v1->f0x7c_32) break;
        }
    }
    if (__builtin_expect(!!(v1->f0x8c_32 != 0), 0)) {
        v39 = ((char *)((void *)a1)) + 1264;
        v40 = 24;
        v41 = 0;
        do {
            v42 = a3->f0x20c_32;
            if (v42 == 16) break;
            v43 = (void *)v1->f0x90_64;
            v44 = ((char *)(v43)) + v40;
            v45 = *(uint32_u *)(((char *)(v44)) - 4);
            if (v45 == 0 || v45 == 2) {
                v46 = *(uint32_u *)(((char *)(v44)) - 16);
                v47 = *(uint32_u *)v44;
                a3->f0x20c_32 = v42 + 1;
                *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v42 << 3) + 396) = v46;
                *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v42 << 3) + 400) = v47;
                v43 = *(ptr_u *)(a1->f0x8_64 + 144);
            }
            v48 = ((char *)(v43)) + v40;
            v49 = *(uint32_u *)(((char *)(v48)) - 12);
            if (v49 == 0) {
                if (*(uint32_u *)(((char *)(v48)) - 8) != 1) goto continue_b12;
                v50 = *(uint32_u *)(((char *)(v48)) - 4);
                if (v50 == 0 || v50 == 2) {
                    v51 = a1->f0x6f0_32;
                    a1->f0x6f0_32 = v51 + 1;
                    v52 = ((char *)(v39)) + ((int64_t)v51 << 5);
                    *(uint128_u *)(((char *)(v52)) + 8) = *(uint128_u *)(((char *)(v48)) - 16);
                    *(uint32_u *)(((char *)(v52)) + 24) = *(uint32_u *)v48;
                }
            } else {
                sub_140240750(a2, &local_c0, v49, 1, 0);
                v53 = (struct s_1416f9e10_33 *)local_c0;
                if (v53 == NULL) {
                    r9 = __clobbered_r9;
                    goto continue_b12;
                }
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v53, 6))(v53)   != 15) {
                    r9 = __clobbered_r9;
                    goto continue_b12;
                }
                v54 = *(ptr_u *)(a1->f0x8_64 + 144);
                v55 = a1->f0x6f0_32;
                a1->f0x6f0_32 = v55 + 1;
                v56 = ((char *)(v54)) + v40;
                v57 = ((char *)(v39)) + ((int64_t)v55 << 5);
                *(uint128_u *)(((char *)(v57)) + 8) = *(uint128_u *)(((char *)(v56)) - 16);
                v58 = ((char *)(v57)) + 24;
                *(uint32_u *)v58 = *(uint32_u *)v56;
                v59 = *(uint32_u *)(((char *)(v57)) + 20);
                if (v59 != 0 && v59 != 2) {
                    r9 = __clobbered_r9;
                } else {
                    v60 = v53->f0x108_32;
                    *(uint32_u *)v58 = v60;
                    *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)a3->f0x20c_32 << 3) + 392) = v60;
                    r9 = __clobbered_r9;
                }
            }
        continue_b12:
            v1 = (struct s_1416f9e10_32 *)a1->f0x8_64;
            v41 = v41 + 1;
            v40 = v40 + 32;
        } while (v41 < v1->f0x8c_32);
    }
    if (v1->f0x6c_32 != 0) {
        v61 = 24;
        v62 = 0;
        for (;;) {
            v63 = a3->f0x188_32;
            if (v63 == 16) break;
            v64 = (void *)v1->f0x70_64;
            v65 = ((char *)(v64)) + v61;
            if ((*(uint32_u *)(((char *)(v65)) - 4) & 0xfffffffd) == 0) {
                v66 = *(uint32_u *)(((char *)(v65)) - 16);
                v67 = *(uint8_t *)v65;
                a3->f0x188_32 = v63 + 1;
                *(uint64_u *)(((char *)((void *)a3)) + ((int64_t)v63 << 3) + 264) = (v67 << 32) | v66;
                v64 = *(ptr_u *)(a1->f0x8_64 + 112);
            }
            v68 = ((char *)(v64)) + v61;
            v69 = *(uint32_u *)(((char *)(v68)) - 12);
            if (v69 == 0) {
                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v68)) - 8) == 1 && (*(uint32_u *)(((char *)(v68)) - 4) & 0xfffffffd) == 0), 0)) {
                    v70 = a1->f0x8f8_32;
                    a1->f0x8f8_32 = v70 + 1;
                    v71 = ((char *)((void *)a1)) + ((int64_t)v70 << 5);
                    *(uint128_u *)(((char *)(v71)) + 1792) = *(uint128_u *)(((char *)(v68)) - 16);
                    *(uint8_t *)(((char *)(v71)) + 1808) = *(uint8_t *)v68;
                }
            } else {
                sub_140240750(a2, &local_c0, v69, 1, 0);
                v72 = (struct s_1416f9e10_37 *)local_c0;
                if (v72 == NULL) {
                    r9 = __clobbered_r9;
                } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v72, 6))(v72)   != 5) {
                    r9 = __clobbered_r9;
                } else {
                    v73 = *(ptr_u *)(a1->f0x8_64 + 112);
                    v74 = a1->f0x8f8_32;
                    a1->f0x8f8_32 = v74 + 1;
                    v75 = ((char *)(v73)) + v61;
                    v76 = ((char *)((void *)a1)) + ((int64_t)v74 << 5);
                    *(uint128_u *)(((char *)(v76)) + 1792) = *(uint128_u *)(((char *)(v75)) - 16);
                    v77 = ((char *)(v76)) + 1808;
                    *(uint8_t *)v77 = *(uint8_t *)v75;
                    if ((*(uint32_u *)(((char *)(v76)) + 1804) & 0xfffffffd) == 0) {
                        v78 = v72->f0x108_8;
                        *(uint8_t *)v77 = v78;
                        *(uint8_t *)(((char *)((void *)a3)) + ((int64_t)(int32_t)a3->f0x188_32 << 3) + 260) = v78;
                        r9 = __clobbered_r9;
                    } else {
                        r9 = __clobbered_r9;
                    }
                }
            }
            v1 = (struct s_1416f9e10_32 *)a1->f0x8_64;
            v62 = v62 + 1;
            v61 = v61 + 32;
            if (v62 >= v1->f0x6c_32) break;
        }
    }
    if (v1->f0x4c_32 != 0) {
        v79 = 0;
        for (;;) {
            if (a1->f0x980_32 == 16) break;
            v80 = v79 << 3;
            v81 = *(uint32_u *)(v1->f0x50_64 + v80 + 4);
            if (v81 != 0) {
                sub_140240750(a2, &local_c0, v81, 1, 0);
                v82 = (struct s_1416f9e10_38 *)local_c0;
                if (v82 == NULL) {
                    r9 = __clobbered_r9;
                } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v82, 6))(v82)   != 5) {
                    r9 = __clobbered_r9;
                } else {
                    v83 = (struct s_1416f9e10_39 *)v82->f0x8_64;
                    if (v83->f0x38_8 == 0 && v83->f0x3c_32 == 3) {
                        v84 = a1->f0x980_32;
                        v85 = *(ptr_u *)(a1->f0x8_64 + 80);
                        a1->f0x980_32 = v84 + 1;
                        *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v84 << 3) + 2304) = *(uint64_u *)(((char *)(v85)) + v80);
                        r9 = __clobbered_r9;
                    } else {
                        r9 = __clobbered_r9;
                    }
                }
            }
            v1 = (struct s_1416f9e10_32 *)a1->f0x8_64;
            v79 = v79 + 1;
            if (v79 >= v1->f0x4c_32) break;
        }
    }
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&local_c0))->ctor_4(((struct s_14023cbc0_0 *)(a2)), __noarg, ((void *)(r9)));
    *(ptr_u *)&local_88[32] = &local_c0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_88)), 0, ((uint64_t)(sub_145102dd0)), 0, 0);
    *(ptr_u *)&local_88[24] = (void *)sub_14014ba90;
    v86 = *(uint128_u *)local_88;
    v87 = *(uint64_u *)&local_88[24];
    *(uint64_u *)&local_60[16] = *(uint64_u *)&local_88[16];
    *(uint64_u *)&local_60[24] = v87;
    *(uint128_u *)local_60 = v86;
    v88 = (struct s_1416f9e10_32 *)a1->f0x8_64;
    if (v88->f0x9c_32 != 0) {
        v89 = 0;
        do {
            v90 = a3->f0x290_32;
            if (v90 == 16) break;
            v91 = (void *)v88->f0xa0_64;
            v92 = v89 << 5;
            v93 = ((struct s_140072420_39 *)(*(ptr_u *)(((char *)(v91)) + v92 + 24)));
            if (v93 != NULL) {
                v94 = v93->f0x4_32;
                local_d0 = v93->f0x8_64;
                if (__builtin_expect(!!(v94 == 0), 1)) {
                    v95 = 0;
                    v96 = local_d0;
                } else {
                    v97 = (uint64_t)v94 << 3;
                    local_c8 = local_d0 + v97;
                    for (;;) {
                        v98 = *(uint64_u *)local_d0;
                        if (__builtin_expect(!!(v98 != 0), 0)) {
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_60[24]))(local_60, v98, *(uint64_u *)&local_88[32])   == 0) break;
                        }
                        local_d0 = local_d0 + 8;
                        if (v97 == 8) {
                            local_d0 = local_c8;
                            break;
                        }
                        v97 = v97 - 8;
                    }
                    v96 = local_d0;
                    v95 = v93->f0x4_32;
                    local_d0 = v93->f0x8_64;
                    v88 = (struct s_1416f9e10_32 *)a1->f0x8_64;
                }
                if (v96 != local_d0 + ((uint64_t)v95 << 3)) {
                    if (((v96 - local_d0) & 0x7fffffff8) != 0x7fffffff8) goto continue_b20;
                }
                v91 = (void *)v88->f0xa0_64;
                v99 = a3->f0x290_32;
            } else {
                v99 = v90;
            }
            v100 = ((char *)(v91)) + v92;
            v101 = *(uint32_u *)(((char *)(v100)) + 8);
            v102 = *(uint32_u *)(((char *)(v100)) + 16);
            a3->f0x290_32 = v99 + 1;
            *(uint64_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)v99 << 3) + 528) = ((uint64_t)v101 << 32) | v102;
            v88 = (struct s_1416f9e10_32 *)a1->f0x8_64;
        continue_b20:
            v89 = v89 + 1;
        } while (v89 < v88->f0x9c_32);
    }
    if (a1->f0x9a4_32 != 0) {
        local_d0 = (uint64_t)a3 + 928;
        v103 = 0;
        for (;;) {
            if (a3->f0x3e0_32 == 4) break;
            v104 = v103 << 3;
            v105 = ((struct s_1416f9e10_40 *)(*(ptr_u *)(a1->f0x9a8_64 + v104)));
            if (__builtin_expect(!!(v105 != NULL), 0)) {
                v106 = (struct s_1416f9e10_41 *)v105->f0x8_64;
                v107 = (struct s_1416f9e10_42 *)v106->f0x20_64;
                if (v107 != NULL) {
                    v108 = (void *)v107->f0x8_64;
                    v109 = v107->f0x4_32;
                    if (v109 == 0) {
                        v110 = 0;
                        v111 = v108;
                    } else {
                        v112 = (uint64_t)v109 << 3;
                        local_c8 = (uint64_t)v108 + v112;
                        for (;;) {
                            v113 = *(uint64_u *)v108;
                            if (__builtin_expect(!!(v113 != 0), 1)) {
                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_60[24]))(local_60, v113, *(uint64_u *)&local_88[32])   == 0) break;
                            }
                            if (__builtin_expect(!!(v112 == 8), 1)) {
                                v108 = (void *)local_c8;
                                break;
                            }
                            v108 = ((char *)(v108)) + 8;
                            v112 = v112 - 8;
                        }
                        v110 = v107->f0x4_32;
                        v111 = v108;
                        v108 = (void *)v107->f0x8_64;
                    }
                    if ((uint64_t)v111 != (uint64_t)v108 + ((uint64_t)v110 << 3) && (((uint64_t)v111 - (uint64_t)v108) & 0x7fffffff8) != 0x7fffffff8) goto L_b102;
                    v105 = ((struct s_1416f9e10_40 *)(*(ptr_u *)(a1->f0x9a8_64 + v104)));
                    v106 = (struct s_1416f9e10_41 *)v105->f0x8_64;
                }
                v105->f0x60_8 = v105->f0x60_8 | 1;
                v114 = (struct s_1416f9e10_43 *)sub_145229410(((struct s_140188290_32 *)(v106)), __noarg, __noarg, ((void *)(__noarg)));
                if (v114 != NULL) {
                    v115 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x9a8_64 + v104) + 8) + 24);
                    *(uint32_u *)local_88 = v115;
                    *(ptr_u *)&local_88[8] = v114;
                    v116 = atomic_add32((uint64_t)&v114->f0x10_32, 1);
                    v117 = (struct s_1416f9e10_46 *)v114->f0x18_64;
                    if (v117 != NULL) {
                        v118 = atomic_add32((uint64_t)&v117->f0x10_32, 1);
                    }
                    v119 = a3->f0x3e0_32;
                    v120 = (void *)local_d0;
                    a3->f0x3e0_32 = v119 + 1;
                    v121 = ((char *)(v120)) + ((int64_t)v119 << 4);
                    *(uint32_u *)v121 = v115;
                    sub_144c5b0e0(((char *)(v121)) + 8, &local_88[8]);
                    v122 = ((struct s_1416f9e10_47 *)(*(ptr_u *)&local_88[8]));
                    if (v122 != NULL) {
                        v123 = (struct s_1416f9e10_48 *)v122->f0x18_64;
                        v124 = atomic_add32((uint64_t)&v122->f0x10_32, 0xffffffff);
                        if (v124 == 1) {
                            VCALL(v122, 0)(v122, 1);
                        }
                        if (v123 != NULL) {
                            v125 = atomic_add32((uint64_t)&v123->f0x10_32, 0xffffffff);
                            if (v125 == 1) {
                                VCALL(v123, 0)(v123, 1);
                            }
                        }
                    }
                }
            }
        L_b102:
            v103 = v103 + 1;
            if (v103 >= a1->f0x9a4_32) break;
        }
        v88 = (struct s_1416f9e10_32 *)a1->f0x8_64;
    }
    if (v88->f0xbc_32 == 0) {
        VCALL(a1, 52)(a1, a2, a3);
        return;
    }
    if (a3->f0x290_32 == 16) {
        VCALL(a1, 52)(a1, a2, a3);
        return;
    }
    v126 = 8;
    v127 = 1;
    for (;;) {
        v128 = a3->f0x354_32;
        v129 = v88->f0xc0_64 + v126;
        v130 = *(uint32_u *)v129;
        v131 = *(uint64_u *)(v129 - 8);
        a3->f0x354_32 = v128 + 1;
        v132 = ((char *)((void *)a3)) + (int64_t)v128 * 12;
        *(uint32_u *)(((char *)(v132)) + 660) = v130;
        *(uint64_u *)(((char *)(v132)) + 664) = v131;
        v88 = (struct s_1416f9e10_32 *)a1->f0x8_64;
        if (v127 >= v88->f0xbc_32) break;
        v127 = v127 + 1;
        v126 = v126 + 12;
        if (a3->f0x290_32 == 16) break;
    }
    VCALL(a1, 52)(a1, a2, a3);
    return;
}

int32_t class_146707380::vf52(uint64_t a2, struct s_1416fa8d0_2 *a3)
{
    struct s_1416fa8d0_32 *v1;
    uint64_t v2;
    int32_t v3;
    uint32_t v4, v5;

    v1 = (struct s_1416fa8d0_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        v2 = 0;
        for (;;) {
            v3 = a3->f0x398_32;
            if (v3 == 16) break;
            v4 = *(uint32_u *)(v1->f0x118_64 + (v2 << 3));
            a3->f0x398_32 = v3 + 1;
            v2 = v2 + 1;
            *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v3 << 2) + 856) = v4;
            v1 = (struct s_1416fa8d0_32 *)this->f0x8_64;
            if (v2 >= v1->f0x114_32) break;
        }
    }
    a3->f0x3ec_32 = v1->f0xd4_32;
    a3->f0x3e8_32 = *(uint32_u *)(this->f0x8_64 + 208);
    v5 = *(uint32_u *)(this->f0x8_64 + 256);
    a3->f0x3f0_32 = v5;
    return v5;
}

struct class_1466cad90 *class_1466cad90::ctor(void *a2, struct s_141302cd0_1 *a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint8_t a10, uint8_t a11)
{
    struct class_1466cad90 *self = this;
    struct s_1416fa950_33 *v1;
    uint8_t v2, v6;
    uint32_t v3, v7, v103, v104;
    void *v4, *v5, *v28, *v29, *v41, *v42, *v54, *v55, *v67, *v68, *v78, *v79, *v82, *v83, *v85, *v88;
    uint64_t v8, v9, v12, v15, v16, v18, v27, v32, v33, v35, v40, v45, v46, v48, v53, v58, v59, v61, v66,
        v70, v71, v73, v80, v81, v87, v89, v90, v92;
    struct s_1416fa950_32 *v10;
    int32_t v11, v26, v39, v52, v65, v77, v84;
    v256_t v13, v14, v17, v19, v30, v31, v34, v36, v43, v44, v47, v49, v56, v57, v60, v62, v69, v72, v74,
        v86, v91, v93, v94, v95, v97;
    uint128_t v20, v21, v22, v23, v24, v25, v37, v38, v50, v51, v63, v64, v75, v76, v96, v98, v99;
    struct class_14633ab50 *v100;
    bool v101;
    struct class_14633d7c0 *v102, *v105;

    v1 = (struct s_1416fa950_33 *)a8;
    v2 = a10;
    v3 = a9;
    v4 = (void *)a6;
    v5 = (void *)a7;
    v6 = a11;
    v7 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_1466cad90_vtbl *)((void *)&g_1466cad90));
    self->f0x100_64 = (uint64_t)&g_1466cb1b0;
    self->f0x11f_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x118_32 = 0;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 288)));
    sub_141302cd0(((struct s_140a0ad50_0 *)(((char *)((void *)self)) + 320)), a3);
    sub_14525fbb0(((char *)((void *)self)) + 400);
    self->f0x198_64 = 0;
    self->f0x1a0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 424) = 0;
    ((struct class_14653d710 *)((struct class_14653d710 *)((uint64_t)self + 440)))->ctor();
    self->f0x200_32 = v3;
    *(uint128_u *)(((char *)((void *)self)) + 516) = 0;
    *(uint128_u *)&self->f0x210_64 = 0;
    self->f0x220_32 = *(uint32_u *)a2;
    self->f0x224_32 = *(uint32_u *)v4;
    self->f0x228_64 = *(uint64_u *)v5;
    self->f0x230_32 = 0;
    self->f0x240_64 = 0;
    self->f0x248_32 = as_u32(a4);
    self->f0x24c_32 = v7;
    self->f0x250_64 = 0;
    self->f0x258_16 = 256;
    self->f0x25a_8 = ((v6 << 1) + v2) | (self->f0x25a_8 & 0xfc);
    self->f0x270_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 608) = 0;
    self->f0x274_64 = 0x1ffff0001ffff;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x8d;
    if ((*(uint8_t *)&g_14a955021 & 0x20) == 0) {
        v8 = atomic_or64((uint64_t)&g_14a955020, 8192);
    }
    if ((*(uint8_t *)&g_14a9550a1 & 0x20) == 0) {
        v9 = atomic_or64((uint64_t)&g_14a9550a0, 8192);
    }
    self->f0xc5_8 = self->f0xc5_8 | 1;
    v10 = (struct s_1416fa950_32 *)sub_144f97130(1016);
    if (v10 != NULL) {
        v10->f0x0_32 = 0;
        v10->f0x8_32 = 0;
        v10->f0x10_32 = 0;
        v10->f0x18_32 = 0;
        v10->f0x20_32 = 0;
        v10->f0x28_32 = 0;
        v10->f0x30_32 = 0;
        v10->f0x38_32 = 0;
        v10->f0x40_32 = 0;
        v10->f0x48_32 = 0;
        v10->f0x50_32 = 0;
        v10->f0x58_32 = 0;
        v10->f0x60_32 = 0;
        v10->f0x68_32 = 0;
        v10->f0x70_32 = 0;
        v10->f0x78_32 = 0;
        v10->f0x80_64 = 0;
        v10->f0x8c_32 = 0;
        v10->f0x94_32 = 0;
        v10->f0x9c_32 = 0;
        v10->f0xa4_32 = 0;
        v10->f0xac_32 = 0;
        v10->f0xb4_32 = 0;
        v10->f0xbc_32 = 0;
        v10->f0xc4_32 = 0;
        v10->f0xcc_32 = 0;
        v10->f0xd4_32 = 0;
        v10->f0xdc_32 = 0;
        v10->f0xe4_32 = 0;
        v10->f0xec_32 = 0;
        v10->f0xf4_32 = 0;
        v10->f0xfc_32 = 0;
        v10->f0x104_64 = 0;
        v10->f0x110_32 = 0;
        v10->f0x118_32 = 0;
        v10->f0x120_32 = 0;
        v10->f0x128_32 = 0;
        v10->f0x130_32 = 0;
        v10->f0x138_32 = 0;
        v10->f0x140_32 = 0;
        v10->f0x148_32 = 0;
        v10->f0x150_32 = 0;
        v10->f0x158_32 = 0;
        v10->f0x160_32 = 0;
        v10->f0x168_32 = 0;
        v10->f0x170_32 = 0;
        v10->f0x178_32 = 0;
        v10->f0x180_32 = 0;
        v10->f0x3a0_32 = 0;
        v10->f0x3a8_64 = 0;
        v10->f0x3b0_32 = 0;
        v10->f0x3b8_64 = 0;
        v10->f0x3c0_32 = 0;
        v10->f0x3c8_64 = 0;
        v10->f0x3d0_32 = 0;
        v10->f0x3d8_64 = 0;
        v10->f0x3e0_32 = 0;
        memset(((char *)((void *)v10)) + 392, 0, 532);
        if (__builtin_expect(!!((void *)v10 != v1), 0)) {
            v11 = v1->f0x80_32;
            v10->f0x80_32 = v11;
            if (v11 != 0) {
                v12 = (int64_t)v11 + 2305843009213693951;
                v13 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                v14 = v_eq32x8(v13, v13);
                v15 = v12 & 0x1fffffffffffffff;
                v16 = v15 - ((uint32_t)v12 & 3) + 4;
                v17 = or256(v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v18 = 0;
                do {
                    v19 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17), v14);
                    __unknown("unlifted vpmaskmovq mem=read",   v18,   v1,   trunc128_256(v19),   extract128_256(v19, 128),   &v20,   &v21);
                    __unknown("unlifted vpmaskmovq mem=rw",   v18,   v10,   trunc128_256(v19),   v21,   extract128_256(v19, 128),   v20);
                    v18 = v18 + 4;
                } while (v16 != v18);
                v22 = trunc128_256(v14);
                v23 = extract128_256(v14, 128);
                v24 = trunc128_256(v19);
                v25 = extract128_256(v19, 128);
            } else {
                v22 = __clobbered_xmm3;
                v23 = __clobbered_ymm3h;
                v24 = __clobbered_xmm4;
                v25 = __clobbered_ymm4h;
            }
            v26 = v1->f0x104_32;
            v10->f0x104_32 = v26;
            if (__builtin_expect(!!(v26 != 0), 0)) {
                v27 = (int64_t)v26 + 2305843009213693951;
                v28 = ((char *)((void *)v10)) + 132;
                v29 = ((char *)((void *)v1)) + 132;
                v30 = concat256_128(v23, v22);
                v31 = v_eq32x8(v30, v30);
                v32 = v27 & 0x1fffffffffffffff;
                v33 = v32 - ((uint32_t)v27 & 3) + 4;
                v34 = or256(v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v35 = 0;
                do {
                    v36 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34), v31);
                    __unknown("unlifted vpmaskmovq mem=read",   v29,   v35,   trunc128_256(v36),   extract128_256(v36, 128),   &v37,   &v38);
                    __unknown("unlifted vpmaskmovq mem=rw",   v28,   v35,   trunc128_256(v36),   v38,   extract128_256(v36, 128),   v37);
                    v35 = v35 + 4;
                } while (v33 != v35);
                v22 = trunc128_256(v31);
                v23 = extract128_256(v31, 128);
                v24 = trunc128_256(v36);
                v25 = extract128_256(v36, 128);
            }
            v39 = v1->f0x188_32;
            v10->f0x188_32 = v39;
            if (v39 != 0) {
                v40 = (int64_t)v39 + 2305843009213693951;
                v41 = ((char *)((void *)v10)) + 264;
                v42 = ((char *)((void *)v1)) + 264;
                v43 = concat256_128(v23, v22);
                v44 = v_eq32x8(v43, v43);
                v45 = v40 & 0x1fffffffffffffff;
                v46 = v45 - ((uint32_t)v40 & 3) + 4;
                v47 = or256(v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v48 = 0;
                do {
                    v49 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v48), zext256_64(v48), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v47), v44);
                    __unknown("unlifted vpmaskmovq mem=read",   v42,   v48,   trunc128_256(v49),   extract128_256(v49, 128),   &v50,   &v51);
                    __unknown("unlifted vpmaskmovq mem=rw",   v41,   v48,   trunc128_256(v49),   v51,   extract128_256(v49, 128),   v50);
                    v48 = v48 + 4;
                } while (v46 != v48);
                v22 = trunc128_256(v44);
                v23 = extract128_256(v44, 128);
                v24 = trunc128_256(v49);
                v25 = extract128_256(v49, 128);
            }
            v52 = v1->f0x20c_32;
            v10->f0x20c_32 = v52;
            if (v52 != 0) {
                v53 = (int64_t)v52 + 2305843009213693951;
                v54 = ((char *)((void *)v10)) + 396;
                v55 = ((char *)((void *)v1)) + 396;
                v56 = concat256_128(v23, v22);
                v57 = v_eq32x8(v56, v56);
                v58 = v53 & 0x1fffffffffffffff;
                v59 = v58 - ((uint32_t)v53 & 3) + 4;
                v60 = or256(v_shuffle64x4(zext256_64(v58), zext256_64(v58), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v61 = 0;
                do {
                    v62 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v61), zext256_64(v61), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v60), v57);
                    __unknown("unlifted vpmaskmovq mem=read",   v55,   v61,   trunc128_256(v62),   extract128_256(v62, 128),   &v63,   &v64);
                    __unknown("unlifted vpmaskmovq mem=rw",   v54,   v61,   trunc128_256(v62),   v64,   extract128_256(v62, 128),   v63);
                    v61 = v61 + 4;
                } while (v59 != v61);
                v22 = trunc128_256(v57);
                v23 = extract128_256(v57, 128);
                v24 = trunc128_256(v62);
                v25 = extract128_256(v62, 128);
            }
            v65 = v1->f0x290_32;
            v10->f0x290_32 = v65;
            if (v65 != 0) {
                v66 = (int64_t)v65 + 2305843009213693951;
                v67 = ((char *)((void *)v10)) + 528;
                v68 = ((char *)((void *)v1)) + 528;
                v69 = concat256_128(v23, v22);
                v70 = v66 & 0x1fffffffffffffff;
                v71 = v70 - ((uint32_t)v66 & 3) + 4;
                v72 = or256(v_shuffle64x4(zext256_64(v70), zext256_64(v70), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v73 = 0;
                do {
                    v74 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v73), zext256_64(v73), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v72), v_eq32x8(v69, v69));
                    __unknown("unlifted vpmaskmovq mem=read",   v73,   v68,   trunc128_256(v74),   extract128_256(v74, 128),   &v75,   &v76);
                    __unknown("unlifted vpmaskmovq mem=rw",   v73,   v67,   trunc128_256(v74),   v76,   extract128_256(v74, 128),   v75);
                    v73 = v73 + 4;
                } while (v71 != v73);
                v24 = trunc128_256(v74);
                v25 = extract128_256(v74, 128);
            }
            v77 = v1->f0x354_32;
            v10->f0x354_32 = v77;
            if (v77 != 0) {
                v78 = ((char *)((void *)v10)) + 660;
                v79 = ((char *)((void *)v1)) + 660;
                v80 = ((int64_t)v77 << 2) + ((int64_t)v77 << 3);
                v81 = 0;
                for (;;) {
                    v82 = ((char *)(v79)) + v81;
                    v83 = ((char *)(v78)) + v81;
                    *(uint32_u *)(((char *)(v83)) + 8) = *(uint32_u *)(((char *)(v82)) + 8);
                    *(uint64_u *)v83 = *(uint64_u *)v82;
                    v81 = v81 + 12;
                    if (v80 == v81) break;
                }
            }
            v84 = v1->f0x398_32;
            v10->f0x398_32 = v84;
            if (v84 != 0) {
                v85 = ((char *)((void *)v1)) + 856;
                v86 = concat256_128(v25, v24);
                v87 = (int64_t)v84 + 4611686018427387903;
                v88 = ((char *)((void *)v10)) + 856;
                v89 = v87 & 0x3fffffffffffffff;
                v90 = v89 - ((uint32_t)v87 & 7) + 8;
                v91 = or256(v_shuffle64x4(zext256_64(v89), zext256_64(v89), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v92 = 0;
                do {
                    v93 = v_shuffle64x4(zext256_64(v92), zext256_64(v92), 0, 0, 0, 0);
                    v94 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v93, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v91)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v93, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v91)));
                    v95 = xor256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), v_eq32x8(v86, v86));
                    v96 = ((uint128_t)v_truncsats32to16x4(extract128_256(v95, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v95));
                    v97 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v96, v96, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   v85,   v92,   trunc128_256(v97),   extract128_256(v97, 128),   &v98,   &v99);
                    __unknown("unlifted vpmaskmovd mem=rw",   v88,   v92,   trunc128_256(v97),   v99,   extract128_256(v97, 128),   v98);
                    v92 = v92 + 8;
                } while (v90 != v92);
            }
        }
        v10->f0x3e8_32 = v1->f0x3e8_32;
        v10->f0x3ec_32 = v1->f0x3ec_32;
        v10->f0x3f0_32 = v1->f0x3f0_32;
    }
    self->f0x238_64 = (uint64_t)v10;
    v100 = (struct class_14633ab50 *)sub_1401379f0(96);
    v101 = v100 == NULL;
    if (!v101) {
        ((struct class_14633ab50 *)(v100))->ctor();
    }
    v102 = (struct class_14633d7c0 *)self->f0x218_64;
    if (__builtin_expect(!!(v102 != NULL), 0)) {
        v103 = atomic_add32((uint64_t)&v102->f0x8_32, 0xffffffff);
        if (v103 == 1) {
            v102->vt->vf1(v102);
            v104 = atomic_add32((uint64_t)&v102->f0xc_32, 0xffffffff);
            if (v104 == 1) {
                v102->vt->vf2(v102);
            }
        }
    }
    self->f0x210_64 = (uint64_t)v100;
    if (!v101) {
        v105 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v105 != NULL) {
            v105->f0x8_64 = 0x100000001;
            v105->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v105->f0x10_64 = (uint64_t)v100;
            self->f0x218_64 = (uint64_t)v105;
            return self;
        }
    }
    v105 = NULL;
    self->f0x218_64 = (uint64_t)v105;
    return self;
}
