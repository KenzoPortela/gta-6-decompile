#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/animation/animation_140276630.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369690.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142001740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142001810.h"
#include "americas/src/sub_story/game/control/control_1433fd060.h"
#include "americas/src/sub_story/game/peds/peds_143996520.h"
#include "americas/src/sub_story/game/peds/peds_1439965d0.h"
#include "americas/src/sub_story/game/peds/peds_144cd6540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f64ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145077c80.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/scene/scene_145214910.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/audio/audio_145281cb0.h"
#include "americas/src/sub_story/game/camera/camera_1452a14f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/animation/animation_1453aea30.h"
#include "americas/src/sub_story/game/scene/scene_1453fe500.h"
#include "americas/src/sub_story/game/control/control_14544d2f0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

uint64_t class_1467232b0::vf17()
{
    return sub_140279700(this);
}

void class_146721410::vf19()
{
    void *v1, *v3, *v10, *v29;
    uint64_t v2, v4;
    int32_t v5, v14, v15;
    uint8_t v6, v30;
    struct s_1402769b0_33 *v7;
    struct s_1402769b0_34 *v8;
    struct s_1402769b0_35 *v9;
    struct s_1402769b0_38 *v11, *v12;
    struct s_1402769b0_39 *v13, *v16, *v17;
    float v18, v19;
    uint128_t v20;
    struct s_1402769b0_40 *v21, *v23, *v25, *v27;
    struct s_1402769b0_41 *v22, *v24, *v26, *v28;
    struct s_1402769b0_42 *v31;
    struct s_1402769b0_43 *v32;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[40];

    if (!(this->f0x2bc_f32 > 0.0f)) {
        *(uint64_u *)(((char *)((void *)this)) + 80) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)this)) + 88) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)this)) + 96) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)this)) + 104) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)this)) + 112) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 120) = 0x3f80000000000000;
        *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 144) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)this)) + 152) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)this)) + 160) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)this)) + 168) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)this)) + 176) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)this)) + 184) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)this)) + 192) = 0x7fc000007fc00000;
        *(uint64_u *)(((char *)((void *)this)) + 200) = 0x7fc000007fc00000;
    } else {
        if ((uint8_t)sub_145029a10(this) == 0) {
            return;
        }
        v1 = ((char *)((void *)this)) + 80;
        v2 = this->f0x40_64 + 8;
        v3 = *(ptr_u *)v2;
        v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3 + 1;
        v5 = 0xff000000;
        do {
            v6 = *(uint8_t *)(((char *)(v3)) + ((v5 >> 24) + v4) + 24);
            v5 = v5 + 16777216;
        } while (v6 == 30);
        v7 = ((struct s_14016d040_0 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v6 << 3) + 160)));
        v8 = (struct s_1402769b0_34 *)v7->f0x18_64;
        sub_140276de0(this->f0x482_8, &local_74);
        sub_140276e60(v8, 0xf791a95f, 0x98e1750c, local_74, ((uint64_t)(v1)), 0);
        v9 = (struct s_1402769b0_35 *)v8->f0x8_64;
        if ((uint8_t)sub_140276e10(((void *)(v8->f0x0_64)), ((void *)(v9->f0x0_64)), v9->f0x30_32) == 0) {
            *(uint64_u *)(((char *)((void *)this)) + 144) = 0x7fc000007fc00000;
            *(uint64_u *)(((char *)((void *)this)) + 152) = 0x7fc000007fc00000;
            *(uint64_u *)(((char *)((void *)this)) + 160) = 0x7fc000007fc00000;
            *(uint64_u *)(((char *)((void *)this)) + 168) = 0x7fc000007fc00000;
            *(uint64_u *)(((char *)((void *)this)) + 176) = 0x7fc000007fc00000;
            *(uint64_u *)(((char *)((void *)this)) + 184) = 0x7fc000007fc00000;
            *(uint64_u *)(((char *)((void *)this)) + 192) = 0x7fc000007fc00000;
            *(uint64_u *)(((char *)((void *)this)) + 200) = 0x7fc000007fc00000;
        } else {
            sub_14016d040(v7, ((struct s_1400095e0_35 *)(local_70)));
            sub_1453fe500(((struct s_1405668f0_0 *)(local_70)), this->f0x43c_16, ((char *)((void *)this)) + 144);
            sub_144e2aa90(local_70);
        }
        if (__builtin_expect(!!((uint8_t)sub_1453aea30(((struct s_1400cb560_0 *)(this->f0x40_64)), (uint16_t)*(uint32_u *)(this->f0x408_64 + 332)) == 0), 0)) {
            v10 = ((char *)((void *)this)) + 112;
            if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f80000000000000, 0x0), *(uint128_u *)v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 128))) & 7) == 0) goto L_b7;
            }
            sub_140276de0(this->f0x482_8, &local_78);
            sub_140276630(v8, 0xf791a95f, 0x98e1750c, local_78, ((uint64_t)(v10)), 0);
        }
    L_b7:
        v11 = (struct s_1402769b0_38 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)(this->f0x410_64 + 156)))));
        v12 = ((struct s_1402769b0_38 *)(*(ptr_u *)&g_14abbef18));
        if (v12 != v11) {
            v13 = (struct s_1402769b0_39 *)v11->f0x48_64;
            if (v13 == NULL) {
                v14 = v11->f0x88_32;
                v15 = 0;
                for (;;) {
                    if (v15 < v14) {
                        v11 = (struct s_1402769b0_38 *)v11->f0x80_64;
                        if (v11 != NULL) {
                            v13 = (struct s_1402769b0_39 *)v11->f0x48_64;
                            v15 = v15 + 1;
                            if (v13 != NULL) break;
                            continue;
                        }
                    }
                    v16 = (struct s_1402769b0_39 *)v12->f0x48_64;
                    v13 = v16 != NULL ? v16 : (struct s_1402769b0_39 *)&g_14abbef80;
                    break;
                }
            }
        } else {
            v17 = (struct s_1402769b0_39 *)v11->f0x48_64;
            v13 = v17 != NULL ? v17 : (struct s_1402769b0_39 *)&g_14abbef80;
        }
        sub_140276f40(this);
        v18 = this->f0x2ec_f32;
        if (!(v18 > 0.0f)) {
            v19 = 0.0f;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(4, v18,   &v20);
            v19 = as_f32((uint32_t)v20) * v13->f0x3b4_f32;
        }
        v21 = (struct s_1402769b0_40 *)this->f0x418_64;
        if (v21 != NULL) {
            v22 = (struct s_1402769b0_41 *)v21->f0x8_64;
            sub_1400f9df0(((void *)(v21->f0x0_64)), ((void *)(v22->f0x0_64)), v22->f0x30_32, 0x364d3bdb, 0xb1128f14, v19);
            v23 = (struct s_1402769b0_40 *)this->f0x418_64;
            v24 = (struct s_1402769b0_41 *)v23->f0x8_64;
            sub_1400f9df0(((void *)(v23->f0x0_64)), ((void *)(v24->f0x0_64)), v24->f0x30_32, 0x364d3bdb, 0xb82b7426, v19);
            v25 = (struct s_1402769b0_40 *)this->f0x418_64;
            v26 = (struct s_1402769b0_41 *)v25->f0x8_64;
            sub_1400f9df0(((void *)(v25->f0x0_64)), ((void *)(v26->f0x0_64)), v26->f0x30_32, 0x364d3bdb, 0xe01703cf, v19);
            v27 = (struct s_1402769b0_40 *)this->f0x418_64;
            v28 = (struct s_1402769b0_41 *)v27->f0x8_64;
            sub_1400f9df0(((void *)(v27->f0x0_64)), ((void *)(v28->f0x0_64)), v28->f0x30_32, 0x364d3bdb, 0x570e19f6, v19);
        }
        v29 = *(ptr_u *)v2;
        v30 = *(uint8_t *)(((char *)(v29)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 26);
        if (v30 != 30) {
            v31 = ((struct s_1402769b0_42 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)v30 << 3) + 160)));
            if (v31 != NULL) {
                v32 = (struct s_1402769b0_43 *)v31->f0x18_64;
                if (v32 != NULL) {
                    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v32)) + (uint64_t)v32->f0x10_32 * 48 + 24)), 0x60d7a738, 1);
                    sub_144ffb190(((struct s_14003bdc0_0 *)(((char *)((void *)v32)) + (uint64_t)v32->f0x10_32 * 48 + 24)), 0x7223ec63, ((struct s_140034e90_1 *)(this->f0x418_64)), 1);
                    sub_144ffb190(((struct s_14003bdc0_0 *)(((char *)((void *)v32)) + (uint64_t)v32->f0x10_32 * 48 + 24)), 0x617adc46, ((struct s_140034e90_1 *)(this->f0x420_64)), 1);
                }
            }
        }
    }
    return;
}

void sub_140276de0(uint8_t a1, void *a2)
{
    *(uint32_u *)a2 = (uint8_t)sub_145281cb0(a1) != 0 ? (uint32_t)0x74fe809a : 0xdb044907;
    return;
}

int8_t sub_140276e10(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t local_c;

    v1 = sub_140005d30(a1, a2, a3, 0xc68a48f6, 0xf80fb208, ((uint64_t)(&local_c)));
    return (uint8_t)v1 & (as_f32((uint32_t)((uint128_t)local_c & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.1920929e-7f);
}

int32_t sub_140276e60(struct s_140276e60_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    void *v2, *v4, *v11;
    struct s_140276e60_32 *v3;
    uint32_t v5, v8, v9;
    uint64_t v6, v7, v10, v12;

    v1 = a6;
    v2 = (void *)a5;
    v3 = (struct s_140276e60_32 *)a1->f0x8_64;
    v4 = (void *)v3->f0x0_64;
    v5 = v3->f0x30_32;
    v6 = ((uint64_t)(sub_1401cfe60(v4, v5, a2, a4)));
    if (__builtin_expect(!!(v6 != 0), 1)) {
        v7 = a1->f0x0_64 + ((uint64_t)*(uint16_u *)(((char *)(v4)) + (uint64_t)((uint32_t)((v6 - (uint64_t)v4) >> 2) * 0xaaaaaaab) * 12 + 10) << 2);
        if (*(uint32_u *)v7 != -1) {
            *(uint128_t *)(((char *)(v2)) + 16) = *(uint128_t *)v7;
            v4 = (void *)v3->f0x0_64;
            v9 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            v8 = v3->f0x30_32;
            goto L_b4;
        }
    }
    if (v1 == 0) {
        return 0;
    }
    v8 = v5;
    v9 = 0;
L_b4:
    v10 = ((uint64_t)(sub_1401cfe60(v4, v8, a3, a4)));
    if (v10 == 0) {
        return v9;
    }
    v11 = (void *)a1->f0x0_64;
    v12 = (uint64_t)((uint32_t)((v10 - (uint64_t)v4) >> 2) * 0xaaaaaaab) * 12;
    if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + v12 + 10) << 2)) == -1) {
        return v9;
    }
    *(uint128_t *)v2 = *(uint128_t *)(((char *)(v11)) + ((uint64_t)*(uint16_u *)(((char *)(v4)) + v12 + 10) << 2));
    return v9;
}

void sub_140276f40(struct class_146721410 *a1)
{
    struct s_14521d3d0_0 *v1;
    struct s_140276f40_32 *v2, *v4, *v6, *v8;
    struct s_140276f40_33 *v3, *v5, *v7, *v9;

    if (a1->f0x418_64 == 0) {
        v1 = (struct s_14521d3d0_0 *)sub_144f97130(64);
        if (v1 != NULL) {
            sub_14521d3d0(v1, ((struct s_140075a70_38 *)(&g_14abbd370)), 0, 0, 1);
        }
        a1->f0x418_64 = (uint64_t)v1;
    }
    if (a1->f0x420_64 == 0) {
        v2 = (struct s_140276f40_32 *)sub_144f97130(64);
        if (v2 == NULL) {
            a1->f0x420_64 = 0;
        } else {
            sub_14521d3d0(v2, ((struct s_140075a70_38 *)(&g_14abbd370)), 0, 0, 1);
            a1->f0x420_64 = (uint64_t)v2;
            v3 = (struct s_140276f40_33 *)v2->f0x8_64;
            sub_1400f9df0(((void *)(v2->f0x0_64)), ((void *)(v3->f0x0_64)), v3->f0x30_32, 0x364d3bdb, 0xb1128f14, 0);
            v4 = (struct s_140276f40_32 *)a1->f0x420_64;
            v5 = (struct s_140276f40_33 *)v4->f0x8_64;
            sub_1400f9df0(((void *)(v4->f0x0_64)), ((void *)(v5->f0x0_64)), v5->f0x30_32, 0x364d3bdb, 0xb82b7426, 0);
            v6 = (struct s_140276f40_32 *)a1->f0x420_64;
            v7 = (struct s_140276f40_33 *)v6->f0x8_64;
            sub_1400f9df0(((void *)(v6->f0x0_64)), ((void *)(v7->f0x0_64)), v7->f0x30_32, 0x364d3bdb, 0xe01703cf, 0);
            v8 = (struct s_140276f40_32 *)a1->f0x420_64;
            v9 = (struct s_140276f40_33 *)v8->f0x8_64;
            sub_1400f9df0(((void *)(v8->f0x0_64)), ((void *)(v9->f0x0_64)), v9->f0x30_32, 0x364d3bdb, 0x570e19f6, 0);
        }
    }
    return;
}

void sub_1402770a0(struct class_14633bb60 *a1)
{
    uint16_t v1, v9, v17, v25, v33;
    void *v2, *v10, *v18, *v26, *v34;
    uint64_t v3, v11, v19, v27, v35;
    uint32_t v4, v5, v7, v8, v12, v13, v15, v16, v20, v21, v23, v24, v28, v29, v31, v32, v36, v37, v39,
        v40;
    struct s_1402770a0_32 *v6;
    struct s_1402770a0_33 *v14;
    struct s_1402770a0_34 *v22;
    struct s_1402770a0_35 *v30;
    struct s_1402770a0_36 *v38;

    v1 = a1->f0x20_16;
    v2 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = 0;
        v4 = a1->f0x74_16;
        v5 = a1->f0x80_16;
        do {
            v6 = ((struct s_1402770a0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if ((v6->f0x4a_8 & 1) != 0) {
                v7 = v4 - 1;
                v8 = v5 - 1;
                a1->f0x74_16 = v7;
                a1->f0x80_16 = v8;
                v4 = v7;
                v5 = v8;
            }
            v3 = v3 + 1;
            v6->f0x40_64 = 0;
        } while (v1 != v3);
        sub_144d9c130(((uint64_t)(v2)));
    } else if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    v9 = a1->f0x30_16;
    v10 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v11 = 0;
        v12 = a1->f0x74_16;
        v13 = a1->f0x82_16;
        do {
            v14 = ((struct s_1402770a0_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
            if (__builtin_expect(!!((v14->f0x4a_8 & 1) != 0), 0)) {
                v15 = v12 - 1;
                v16 = v13 - 1;
                a1->f0x74_16 = v15;
                a1->f0x82_16 = v16;
                v12 = v15;
                v13 = v16;
            }
            v11 = v11 + 1;
            v14->f0x40_64 = 0;
        } while (v9 != v11);
        sub_144d9c130(((uint64_t)(v10)));
    } else if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    v17 = a1->f0x40_16;
    v18 = (void *)a1->f0x38_64;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        v19 = 0;
        v20 = a1->f0x74_16;
        v21 = a1->f0x84_16;
        do {
            v22 = ((struct s_1402770a0_32 *)(*(ptr_u *)(((char *)(v18)) + (v19 << 3))));
            if (__builtin_expect(!!((v22->f0x4a_8 & 1) != 0), 0)) {
                v23 = v20 - 1;
                v24 = v21 - 1;
                a1->f0x74_16 = v23;
                a1->f0x84_16 = v24;
                v20 = v23;
                v21 = v24;
            }
            v19 = v19 + 1;
            v22->f0x40_64 = 0;
        } while (v17 != v19);
        sub_144d9c130(((uint64_t)(v18)));
    } else if (v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    v25 = a1->f0x50_16;
    v26 = (void *)a1->f0x48_64;
    if (__builtin_expect(!!(v25 != 0), 0)) {
        v27 = 0;
        v28 = a1->f0x74_16;
        v29 = a1->f0x86_16;
        do {
            v30 = ((struct s_1402770a0_32 *)(*(ptr_u *)(((char *)(v26)) + (v27 << 3))));
            if (__builtin_expect(!!((v30->f0x4a_8 & 1) != 0), 0)) {
                v31 = v28 - 1;
                v32 = v29 - 1;
                a1->f0x74_16 = v31;
                a1->f0x86_16 = v32;
                v28 = v31;
                v29 = v32;
            }
            v27 = v27 + 1;
            v30->f0x40_64 = 0;
        } while (v25 != v27);
        sub_144d9c130(((uint64_t)(v26)));
    } else if (v26 != NULL) {
        sub_144d9c130(((uint64_t)(v26)));
    }
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    v33 = a1->f0x60_16;
    v34 = (void *)a1->f0x58_64;
    if (__builtin_expect(!!(v33 != 0), 0)) {
        v35 = 0;
        v36 = a1->f0x74_16;
        v37 = a1->f0x88_16;
        do {
            v38 = ((struct s_1402770a0_32 *)(*(ptr_u *)(((char *)(v34)) + (v35 << 3))));
            if (__builtin_expect(!!((v38->f0x4a_8 & 1) != 0), 0)) {
                v39 = v36 - 1;
                v40 = v37 - 1;
                a1->f0x74_16 = v39;
                a1->f0x88_16 = v40;
                v36 = v39;
                v37 = v40;
            }
            v35 = v35 + 1;
            v38->f0x40_64 = 0;
        } while (v33 != v35);
        sub_144d9c130(((uint64_t)(v34)));
    } else if (v34 != NULL) {
        sub_144d9c130(((uint64_t)(v34)));
    }
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    return;
}

void class_146721410::vf17()
{
    struct s_1402772f0_32 *v1, *v21;
    uint32_t v2, v7, v8, v11, v14, v15, v24, v26, v27, v28, v32, v34, v35, v36, v53, v54, v55, v57, v59,
        v60, v61, v65, v67, v68, v69;
    struct s_1402772f0_33 *v3;
    struct s_1402772f0_34 *v4;
    struct s_1402772f0_35 *v5;
    struct s_1402772f0_36 *v6;
    uint64_t v9, v10, v16, v18, v22, v30, v38, v40, v44, v49, v71, v81;
    uint8_t v12, v13, v19, v20, v23, v31, v39, v41, v42, v43, v45, v46, v50, v51, v56, v64, v72;
    struct s_140b8eed0_0 *v17;
    struct s_1402772f0_43 *v25;
    void *v29, *v37, *v48, *v52, *v62, *v63, *v70;
    struct s_1402772f0_39 *v33;
    struct s_1402772f0_41 *v47;
    struct s_1402772f0_40 *v58;
    struct s_1402772f0_38 *v66;
    bool v73;
    struct s_1402772f0_37 *v74;
    struct s_144e40a00_0 *v75;
    uint128_t v76, v77, v78;
    float v79, v80;
    struct s_1402772f0_42 *v82;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = (struct s_1402772f0_32 *)this->f0x410_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1402772f0_33 *)sub_144e63d10(v2);
    v4 = (struct s_1402772f0_34 *)sub_144e371c0(v2);
    v5 = (struct s_1402772f0_35 *)sub_144da10f0(v2);
    v6 = (struct s_1402772f0_36 *)this->f0x40_64;
    if (v4 == NULL) {
        v7 = *(uint32_u *)&g_14abbef44;
        v8 = this->f0x3fc_32 + 17;
        if (__builtin_expect(!!(v8 > v7), 1)) {
            v9 = v8;
            v10 = sub_144edd090(v1, (v9 & 0xffffffffffffff00) | 1, 1);
            goto L_b4;
        }
        v11 = v7;
        v12 = 0;
    } else {
        v14 = *(uint32_u *)&g_14abbef44;
        v15 = this->f0x3fc_32 + 17;
        v13 = v4->f0x63_8;
        if (__builtin_expect(!!(v15 > v14), 1)) {
            if ((v13 & 2) != 0) {
                v10 = sub_145268800(v1);
                goto L_b4;
            }
            v16 = v15;
            v10 = sub_144edd090(v1, (v16 & 0xffffffffffffff00) | 1, 1);
            goto L_b4;
        }
        v11 = v14;
        v12 = (v13 & 2) >> 1;
    }
    this->f0x3fc_32 = v11;
    v17 = (struct s_140b8eed0_0 *)sub_144d9f7c0(v1->f0x9c_32);
    v18 = sub_144ead8e0(v1, 0);
    v19 = (this->f0x302_8 & 0xfd) | ((uint8_t)v18 << 1);
    v20 = v19;
    this->f0x302_8 = v19;
    v21 = (struct s_1402772f0_32 *)this->f0x410_64;
    if (v12 != 0) {
        v22 = sub_145268800(v21);
    } else {
        v22 = sub_144edd090(v21, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
        v20 = this->f0x302_8;
    }
    v23 = (v20 & 0xef) | ((uint8_t)v22 << 4);
    this->f0x302_8 = v23;
    v24 = v6->f0x618_32;
    if (__builtin_expect(!!(v24 != 0x1ffff), 0)) {
        v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
        v26 = v24 & 0x1ffff;
        v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
        if ((v24 ^ v27) <= 0x1ffff) {
            v28 = v25->f0x30_32;
            if ((v27 & v28) == v28) {
                v29 = (void *)v25->f0x0_64;
                if (v29 != NULL) {
                    v30 = sub_1450e1330(((void *)(*(uint64_u *)(((char *)(v29)) + v26 * v25->f0x8_32 + 40))), 20);
                    if ((uint8_t)v30 != 0) {
                        v31 = 32;
                        goto L_b31;
                    }
                }
            }
        }
    }
    v32 = v6->f0x61c_32;
    if (__builtin_expect(!!(v32 != 0x1ffff), 0)) {
        v33 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
        v34 = v32 & 0x1ffff;
        v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
        if ((v32 ^ v35) > 0x1ffff) {
            v31 = 0;
        } else {
            v36 = v33->f0x30_32;
            if ((v35 & v36) != v36) {
                v31 = 0;
            } else {
                v37 = (void *)v33->f0x0_64;
                if (v37 == NULL) {
                    v31 = 0;
                } else {
                    v38 = sub_1450e1330(((void *)(*(uint64_u *)(((char *)(v37)) + v34 * v33->f0x8_32 + 40))), 20);
                    v31 = (uint8_t)v38 << 5;
                }
            }
        }
    } else {
        v31 = 0;
    }
L_b31:
    v39 = (v23 & 0xdf) | v31;
    this->f0x302_8 = v39;
    v40 = sub_140277970(*(uint32_u *)(this->f0x410_64 + 156));
    v41 = (v39 & 0xbf) | ((uint8_t)v40 << 6);
    v42 = v41;
    this->f0x302_8 = v41;
    if (__builtin_expect(!!(v17 == NULL), 0)) {
        v43 = 1;
    } else {
        v44 = sub_140b8eed0(v17, 0);
        v42 = this->f0x302_8;
        v43 = (uint8_t)v44 ^ 1;
    }
    v45 = (v42 & 0x73) | ((((v42 & 0x10) == 0) & v43) << 7);
    v46 = v45;
    this->f0x302_8 = v45;
    if ((this->f0x482_8 & 0x10) == 0) {
        if (v5 != NULL) {
            if (__builtin_expect(!!(sub_144f3ea40(((struct class_146628a10 *)(v5->f0x668_64)), 298) != 0), 0)) {
                v47 = (struct s_1402772f0_41 *)v6->f0xb8_64;
                if (v47 == NULL) {
                    v48 = NULL;
                } else {
                    v48 = (void *)v47->f0x130_64;
                }
                v49 = sub_1402796b0(((struct class_1462e6510 *)(this->f0x410_64)), v48);
                v50 = this->f0x302_8;
                v51 = (v50 & 0xfb) | ((((v50 & 4) >> 2) | (uint8_t)v49) << 2);
                this->f0x302_8 = v51;
                v46 = v51;
            }
        }
        v52 = (void *)sub_144f12500(*(uint32_u *)(this->f0x410_64 + 156));
        if (v52 == NULL) goto L_b8;
        if ((uint8_t)sub_145214910(v52, 7, 1) == 4) {
            v53 = (int8_t)sub_140369690(v52, 7) > 6;
        } else {
            v53 = 0;
        }
        if ((uint8_t)sub_145214910(v52, 13, 1) == 4) {
            v54 = (int8_t)sub_140369690(v52, 13) > 6;
        } else {
            v54 = 0;
        }
        if (v53 == v54) goto L_b8;
        this->f0x302_8 = ((uint8_t)v54 << 3) | ((uint8_t)v53 << 2) | v46;
        goto L_b8;
    L_b4:
        v55 = v10;
        v56 = (this->f0x302_8 & 0xef) | ((uint8_t)v10 << 4);
        this->f0x302_8 = v56;
        v57 = v6->f0x618_32;
        if (__builtin_expect(!!(v57 != 0x1ffff), 0)) {
            v58 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
            v59 = v57 & 0x1ffff;
            v60 = *(uint32_u *)(v58->f0x28_64 + ((uint64_t)v59 << 2));
            if ((v57 ^ v60) <= 0x1ffff) {
                v61 = v58->f0x30_32;
                if ((v60 & v61) == v61) {
                    v62 = (void *)v58->f0x0_64;
                    if (v62 != NULL) {
                        v63 = *(ptr_u *)(((char *)(v62)) + v59 * v58->f0x8_32 + 40);
                        if ((uint8_t)sub_1450e1330(v63, 20) != 0) {
                            v64 = 32;
                            v10 = v55;
                            goto L_b7;
                        }
                        v10 = v55;
                    }
                }
            }
        }
        v65 = v6->f0x61c_32;
        if (v65 != 0x1ffff) {
            v66 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
            v67 = v65 & 0x1ffff;
            v68 = *(uint32_u *)(v66->f0x28_64 + ((uint64_t)v67 << 2));
            if (__builtin_expect(!!((v65 ^ v68) > 0x1ffff), 1)) {
                v64 = 0;
            } else {
                v69 = v66->f0x30_32;
                if ((v68 & v69) != v69) {
                    v64 = 0;
                } else {
                    v70 = (void *)v66->f0x0_64;
                    if (v70 == NULL) {
                        v64 = 0;
                        v10 = (uint32_t)v10;
                    } else {
                        v71 = sub_1450e1330(((void *)(*(uint64_u *)(((char *)(v70)) + v67 * v66->f0x8_32 + 40))), 20);
                        v64 = (uint8_t)v71 << 5;
                        v10 = (uint32_t)v10;
                    }
                }
            }
        } else {
            v64 = 0;
        }
    L_b7:
        v72 = (v56 & 0xdf) | v64;
        this->f0x302_8 = v72;
        if ((uint8_t)v10 != 0) {
            this->f0x302_8 = v72 & 0x7f;
        }
    }
L_b8:
    sub_140277920(this);
    v73 = v3 == NULL;
    if (__builtin_expect(!!(v73), 0)) {
        local_78 = 0;
    } else {
        sub_144e40a00(v3, &local_78);
    }
    v74 = (struct s_1402772f0_37 *)sub_144de6230(*(uint32_u *)(this->f0x410_64 + 156));
    if (v74 != NULL) {
        if (__builtin_expect(!!(((uint32_t)28 >> (v74->f0x30_32 & 0x1f)) & 1), 0)) {
            v75 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v74->f0x9c_32, 28);
            if (v75 == NULL) {
                v76 = local_78;
                v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
                v80 = as_f32(rsqrtss(as_u32(v79)));
                this->f0x3f0_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v79), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v80 * v80 * v79, -0.5f, 0.5f), v80, v80) * v79), 0, 32);
                return;
            }
            v81 = (uint64_t)local_58;
            goto L_b24;
        }
    }
    if (__builtin_expect(!!(v73 || (v3->f0xb79_8 & 8) == 0), 1)) {
        v76 = local_78;
        v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
        v80 = as_f32(rsqrtss(as_u32(v79)));
        this->f0x3f0_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v79), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v80 * v80 * v79, -0.5f, 0.5f), v80, v80) * v79), 0, 32);
        return;
    }
    v82 = (struct s_1402772f0_42 *)sub_1450021b0(v3->f0x688_64);
    if (v82 == NULL) {
        v76 = local_78;
        v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
        v80 = as_f32(rsqrtss(as_u32(v79)));
        this->f0x3f0_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v79), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v80 * v80 * v79, -0.5f, 0.5f), v80, v80) * v79), 0, 32);
        return;
    }
    v75 = (struct s_144e40a00_0 *)sub_1450bb780(v82->f0x9c_32);
    if (v75 == NULL) {
        v76 = local_78;
        v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
        v80 = as_f32(rsqrtss(as_u32(v79)));
        this->f0x3f0_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v79), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v80 * v80 * v79, -0.5f, 0.5f), v80, v80) * v79), 0, 32);
        return;
    }
    v81 = (uint64_t)local_68;
L_b24:
    sub_144e40a00(v75, ((void *)(v81)));
    local_78 = v_fsub32x4(local_78, *(uint128_u *)v81);
    v76 = local_78;
    v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
    v80 = as_f32(rsqrtss(as_u32(v79)));
    this->f0x3f0_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v79), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v80 * v80 * v79, -0.5f, 0.5f), v80, v80) * v79), 0, 32);
    return;
}

void sub_140277920(struct class_146721410 *a1)
{
    float v1;

    v1 = *(float_u *)(g_1461855d8 + ((uint64_t)((a1->f0x302_8 & 0x10) == 0) << 2)) + a1->f0x2f0_f32;
    a1->f0x2f0_32 = ~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
    return;
}

int8_t sub_140277970(uint32_t a1)
{
    struct s_140277970_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_140277970_33 *v6;

    v1 = (struct s_140277970_32 *)sub_144e525d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x3c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x40_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_14003aff0_32 *)(*(ptr_u *)*(uint64_u *)(((char *)(v3)) + v5)));
        if (v6 != NULL && v6->f0x20_32 == 0) break;
        v5 = v5 + 8;
        if (v4 == v5) {
            return 0;
        }
    }
    return 1;
}

void sub_1402779c0(struct s_1402779c0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v6, v7, v10, v11, v14, v15, v18, v19, v22, v23, v27, v28, v32, v33, v37, v38, v42,
        v43, v47, v48, v51, v52, v55, v56, v59, v60, v63, v64, v67, v68, v71, v72, v75, v76, v79, v80,
        v83, v84, v87, v88, v91, v92, v95, v96, v99, v100, v103, v104;
    void *v4, *v5, *v8, *v9, *v12, *v13, *v16, *v17, *v20, *v21, *v24, *v26, *v29, *v31, *v34, *v36, *v39,
        *v41, *v44, *v46, *v49, *v50, *v53, *v54, *v57, *v58, *v61, *v62, *v65, *v66, *v69, *v70, *v73,
        *v74, *v77, *v78, *v81, *v82, *v85, *v86, *v89, *v90, *v93, *v94, *v97, *v98, *v101, *v102, *v105,
        *v106;
    v256_t v25, v30, v35, v40, v45;
    struct class_1464015b0 *v107;
    struct class_146401770 *v108;
    struct class_146401850 *v109;
    struct class_146401a10 *v110;
    struct class_146401b60 *v111;
    struct class_1464019a0 *v112;
    struct class_146401bd0 *v113;
    struct class_146401c40 *v114;
    struct class_146401af0 *v115;
    struct class_146401a80 *v116;
    struct class_146401cd0 *v117;
    struct class_1464018c0 *v118;
    struct class_146401930 *v119;
    struct class_1464017e0 *v120;
    struct class_146401690 *v121;
    struct class_146401700 *v122;
    struct class_146401620 *v123;
    uint8_t local_68[64];

    v1 = a2 - 1;
    if (v1 <= 8) {
        switch ((uint64_t)v1) {
        case 0:
            if (a1->f0x20_16 != 0) {
                v2 = 0;
                do {
                    v3 = v2 << 3;
                    v4 = *(ptr_u *)(a1->f0x18_64 + v3);
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   != 0), 0)) {
                        v5 = *(ptr_u *)(a1->f0x18_64 + v3);
                        VCALL(v5, 20)(v5);
                    }
                    v2 = v2 + 1;
                } while (v2 < a1->f0x20_16);
            }
            if (a1->f0x30_16 != 0) {
                v6 = 0;
                do {
                    v7 = v6 << 3;
                    v8 = *(ptr_u *)(a1->f0x28_64 + v7);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8)   != 0) {
                        v9 = *(ptr_u *)(a1->f0x28_64 + v7);
                        VCALL(v9, 20)(v9);
                    }
                    v6 = v6 + 1;
                } while (v6 < a1->f0x30_16);
            }
            if (a1->f0x40_16 != 0) {
                v10 = 0;
                do {
                    v11 = v10 << 3;
                    v12 = *(ptr_u *)(a1->f0x38_64 + v11);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 1))(v12)   != 0) {
                        v13 = *(ptr_u *)(a1->f0x38_64 + v11);
                        VCALL(v13, 20)(v13);
                    }
                    v10 = v10 + 1;
                } while (v10 < a1->f0x40_16);
            }
            if (a1->f0x50_16 != 0) {
                v14 = 0;
                do {
                    v15 = v14 << 3;
                    v16 = *(ptr_u *)(a1->f0x48_64 + v15);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 1))(v16)   != 0) {
                        v17 = *(ptr_u *)(a1->f0x48_64 + v15);
                        VCALL(v17, 20)(v17);
                    }
                    v14 = v14 + 1;
                } while (v14 < a1->f0x50_16);
            }
            if (a1->f0x60_16 != 0) {
                v18 = 0;
                do {
                    v19 = v18 << 3;
                    v20 = *(ptr_u *)(a1->f0x58_64 + v19);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 1))(v20)   != 0) {
                        v21 = *(ptr_u *)(a1->f0x58_64 + v19);
                        VCALL(v21, 20)(v21);
                    }
                    v18 = v18 + 1;
                } while (v18 < a1->f0x60_16);
            }
            break;
        case 1: case 2: case 4:
            break;
        case 3:
            if (a3 != NULL) {
                if (a1->f0x20_16 != 0) {
                    v22 = 0;
                    do {
                        v23 = v22 << 3;
                        v24 = *(ptr_u *)(a1->f0x18_64 + v23);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 1))(v24)   != 0) {
                            v25 = *(v256_u *)a3;
                            v26 = *(ptr_u *)(a1->f0x18_64 + v23);
                            *(v256_u *)&local_68[32] = *(v256_u *)(((char *)(a3)) + 32);
                            *(v256_u *)local_68 = v25;
                            VCALL(v26, 23)(v26, local_68);
                        }
                        v22 = v22 + 1;
                    } while (v22 < a1->f0x20_16);
                }
                if (a1->f0x30_16 != 0) {
                    v27 = 0;
                    do {
                        v28 = v27 << 3;
                        v29 = *(ptr_u *)(a1->f0x28_64 + v28);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 1))(v29)   != 0) {
                            v30 = *(v256_u *)a3;
                            v31 = *(ptr_u *)(a1->f0x28_64 + v28);
                            *(v256_u *)&local_68[32] = *(v256_u *)(((char *)(a3)) + 32);
                            *(v256_u *)local_68 = v30;
                            VCALL(v31, 23)(v31, local_68);
                        }
                        v27 = v27 + 1;
                    } while (v27 < a1->f0x30_16);
                }
                if (a1->f0x40_16 != 0) {
                    v32 = 0;
                    do {
                        v33 = v32 << 3;
                        v34 = *(ptr_u *)(a1->f0x38_64 + v33);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v34, 1))(v34)   != 0) {
                            v35 = *(v256_u *)a3;
                            v36 = *(ptr_u *)(a1->f0x38_64 + v33);
                            *(v256_u *)&local_68[32] = *(v256_u *)(((char *)(a3)) + 32);
                            *(v256_u *)local_68 = v35;
                            VCALL(v36, 23)(v36, local_68);
                        }
                        v32 = v32 + 1;
                    } while (v32 < a1->f0x40_16);
                }
                if (a1->f0x50_16 != 0) {
                    v37 = 0;
                    do {
                        v38 = v37 << 3;
                        v39 = *(ptr_u *)(a1->f0x48_64 + v38);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v39, 1))(v39)   != 0) {
                            v40 = *(v256_u *)a3;
                            v41 = *(ptr_u *)(a1->f0x48_64 + v38);
                            *(v256_u *)&local_68[32] = *(v256_u *)(((char *)(a3)) + 32);
                            *(v256_u *)local_68 = v40;
                            VCALL(v41, 23)(v41, local_68);
                        }
                        v37 = v37 + 1;
                    } while (v37 < a1->f0x50_16);
                }
                if (a1->f0x60_16 != 0) {
                    v42 = 0;
                    do {
                        v43 = v42 << 3;
                        v44 = *(ptr_u *)(a1->f0x58_64 + v43);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v44, 1))(v44)   != 0) {
                            v45 = *(v256_u *)a3;
                            v46 = *(ptr_u *)(a1->f0x58_64 + v43);
                            *(v256_u *)&local_68[32] = *(v256_u *)(((char *)(a3)) + 32);
                            *(v256_u *)local_68 = v45;
                            VCALL(v46, 23)(v46, local_68);
                        }
                        v42 = v42 + 1;
                    } while (v42 < a1->f0x60_16);
                }
            }
            break;
        case 5:
            sub_140a17850(a1);
            break;
        case 6:
            if (a1->f0x20_16 != 0) {
                v47 = 0;
                do {
                    v48 = v47 << 3;
                    v49 = *(ptr_u *)(a1->f0x18_64 + v48);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v49, 1))(v49)   != 0) {
                        v50 = *(ptr_u *)(a1->f0x18_64 + v48);
                        VCALL(v50, 22)(v50);
                    }
                    v47 = v47 + 1;
                } while (v47 < a1->f0x20_16);
            }
            if (a1->f0x30_16 != 0) {
                v51 = 0;
                do {
                    v52 = v51 << 3;
                    v53 = *(ptr_u *)(a1->f0x28_64 + v52);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v53, 1))(v53)   != 0) {
                        v54 = *(ptr_u *)(a1->f0x28_64 + v52);
                        VCALL(v54, 22)(v54);
                    }
                    v51 = v51 + 1;
                } while (v51 < a1->f0x30_16);
            }
            if (a1->f0x40_16 != 0) {
                v55 = 0;
                do {
                    v56 = v55 << 3;
                    v57 = *(ptr_u *)(a1->f0x38_64 + v56);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v57, 1))(v57)   != 0) {
                        v58 = *(ptr_u *)(a1->f0x38_64 + v56);
                        VCALL(v58, 22)(v58);
                    }
                    v55 = v55 + 1;
                } while (v55 < a1->f0x40_16);
            }
            if (a1->f0x50_16 != 0) {
                v59 = 0;
                do {
                    v60 = v59 << 3;
                    v61 = *(ptr_u *)(a1->f0x48_64 + v60);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v61, 1))(v61)   != 0) {
                        v62 = *(ptr_u *)(a1->f0x48_64 + v60);
                        VCALL(v62, 22)(v62);
                    }
                    v59 = v59 + 1;
                } while (v59 < a1->f0x50_16);
            }
            if (a1->f0x60_16 != 0) {
                v63 = 0;
                do {
                    v64 = v63 << 3;
                    v65 = *(ptr_u *)(a1->f0x58_64 + v64);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v65, 1))(v65)   != 0) {
                        v66 = *(ptr_u *)(a1->f0x58_64 + v64);
                        VCALL(v66, 22)(v66);
                    }
                    v63 = v63 + 1;
                } while (v63 < a1->f0x60_16);
            }
            break;
        case 7:
            if (a1->f0x20_16 != 0) {
                v67 = 0;
                do {
                    v68 = v67 << 3;
                    v69 = *(ptr_u *)(a1->f0x18_64 + v68);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v69, 1))(v69)   != 0) {
                        v70 = *(ptr_u *)(a1->f0x18_64 + v68);
                        VCALL(v70, 24)(v70);
                    }
                    v67 = v67 + 1;
                } while (v67 < a1->f0x20_16);
            }
            if (a1->f0x30_16 != 0) {
                v71 = 0;
                do {
                    v72 = v71 << 3;
                    v73 = *(ptr_u *)(a1->f0x28_64 + v72);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v73, 1))(v73)   != 0) {
                        v74 = *(ptr_u *)(a1->f0x28_64 + v72);
                        VCALL(v74, 24)(v74);
                    }
                    v71 = v71 + 1;
                } while (v71 < a1->f0x30_16);
            }
            if (a1->f0x40_16 != 0) {
                v75 = 0;
                do {
                    v76 = v75 << 3;
                    v77 = *(ptr_u *)(a1->f0x38_64 + v76);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v77, 1))(v77)   != 0) {
                        v78 = *(ptr_u *)(a1->f0x38_64 + v76);
                        VCALL(v78, 24)(v78);
                    }
                    v75 = v75 + 1;
                } while (v75 < a1->f0x40_16);
            }
            if (a1->f0x50_16 != 0) {
                v79 = 0;
                do {
                    v80 = v79 << 3;
                    v81 = *(ptr_u *)(a1->f0x48_64 + v80);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v81, 1))(v81)   != 0) {
                        v82 = *(ptr_u *)(a1->f0x48_64 + v80);
                        VCALL(v82, 24)(v82);
                    }
                    v79 = v79 + 1;
                } while (v79 < a1->f0x50_16);
            }
            if (a1->f0x60_16 != 0) {
                v83 = 0;
                do {
                    v84 = v83 << 3;
                    v85 = *(ptr_u *)(a1->f0x58_64 + v84);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v85, 1))(v85)   != 0) {
                        v86 = *(ptr_u *)(a1->f0x58_64 + v84);
                        VCALL(v86, 24)(v86);
                    }
                    v83 = v83 + 1;
                } while (v83 < a1->f0x60_16);
            }
            break;
        case 8:
            if (a1->f0x20_16 != 0) {
                v87 = 0;
                do {
                    v88 = v87 << 3;
                    v89 = *(ptr_u *)(a1->f0x18_64 + v88);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v89, 1))(v89)   != 0) {
                        v90 = *(ptr_u *)(a1->f0x18_64 + v88);
                        VCALL(v90, 25)(v90);
                    }
                    v87 = v87 + 1;
                } while (v87 < a1->f0x20_16);
            }
            if (a1->f0x30_16 != 0) {
                v91 = 0;
                do {
                    v92 = v91 << 3;
                    v93 = *(ptr_u *)(a1->f0x28_64 + v92);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v93, 1))(v93)   != 0) {
                        v94 = *(ptr_u *)(a1->f0x28_64 + v92);
                        VCALL(v94, 25)(v94);
                    }
                    v91 = v91 + 1;
                } while (v91 < a1->f0x30_16);
            }
            if (a1->f0x40_16 != 0) {
                v95 = 0;
                do {
                    v96 = v95 << 3;
                    v97 = *(ptr_u *)(a1->f0x38_64 + v96);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v97, 1))(v97)   != 0) {
                        v98 = *(ptr_u *)(a1->f0x38_64 + v96);
                        VCALL(v98, 25)(v98);
                    }
                    v95 = v95 + 1;
                } while (v95 < a1->f0x40_16);
            }
            if (a1->f0x50_16 != 0) {
                v99 = 0;
                do {
                    v100 = v99 << 3;
                    v101 = *(ptr_u *)(a1->f0x48_64 + v100);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v101, 1))(v101)   != 0) {
                        v102 = *(ptr_u *)(a1->f0x48_64 + v100);
                        VCALL(v102, 25)(v102);
                    }
                    v99 = v99 + 1;
                } while (v99 < a1->f0x50_16);
            }
            if (a1->f0x60_16 != 0) {
                v103 = 0;
                do {
                    v104 = v103 << 3;
                    v105 = *(ptr_u *)(a1->f0x58_64 + v104);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v105, 1))(v105)   != 0) {
                        v106 = *(ptr_u *)(a1->f0x58_64 + v104);
                        VCALL(v106, 25)(v106);
                    }
                    v103 = v103 + 1;
                } while (v103 < a1->f0x60_16);
            }
            break;
        default:
            __unreachable();
        }
    }
    v107 = (struct class_1464015b0 *)a1->f0xa8_64;
    if (v107 != NULL) {
        v107->vt->vf1(v107, a2);
    }
    v108 = (struct class_146401770 *)a1->f0xb0_64;
    if (v108 != NULL) {
        v108->vt->vf1(v108, a2);
    }
    v109 = (struct class_146401850 *)a1->f0xb8_64;
    if (v109 != NULL) {
        v109->vt->vf1(v109, a2);
    }
    v110 = (struct class_146401a10 *)a1->f0xc0_64;
    if (v110 != NULL) {
        v110->vt->vf1(v110, a2);
    }
    v111 = (struct class_146401b60 *)a1->f0xc8_64;
    if (v111 != NULL) {
        v111->vt->vf1(v111, a2);
    }
    v112 = (struct class_1464019a0 *)a1->f0xd0_64;
    if (v112 != NULL) {
        v112->vt->vf1(v112, a2);
    }
    v113 = (struct class_146401bd0 *)a1->f0xd8_64;
    if (v113 != NULL) {
        v113->vt->vf1(v113, a2);
    }
    v114 = (struct class_146401c40 *)a1->f0xe0_64;
    if (v114 != NULL) {
        v114->vt->vf1(v114, a2);
    }
    v115 = (struct class_146401af0 *)a1->f0xe8_64;
    if (v115 != NULL) {
        v115->vt->vf1(v115, a2);
    }
    v116 = (struct class_146401a80 *)a1->f0xf0_64;
    if (v116 != NULL) {
        v116->vt->vf1(v116, a2);
    }
    v117 = (struct class_146401cd0 *)a1->f0xf8_64;
    if (v117 != NULL) {
        v117->vt->vf1(v117, a2);
    }
    v118 = (struct class_1464018c0 *)a1->f0x100_64;
    if (v118 != NULL) {
        v118->vt->vf1(v118, a2);
    }
    v119 = (struct class_146401930 *)a1->f0x108_64;
    if (v119 != NULL) {
        v119->vt->vf1(v119, a2);
    }
    v120 = (struct class_1464017e0 *)a1->f0x110_64;
    if (v120 != NULL) {
        v120->vt->vf1(v120, a2);
    }
    v121 = (struct class_146401690 *)a1->f0x118_64;
    if (v121 != NULL) {
        v121->vt->vf1(v121, a2);
    }
    v122 = (struct class_146401700 *)a1->f0x120_64;
    if (v122 != NULL) {
        v122->vt->vf1(v122, a2);
    }
    v123 = (struct class_146401620 *)a1->f0x128_64;
    if (v123 != NULL) {
        v123->vt->vf1(v123, a2);
    }
    return;
}

void sub_1402781f0(struct class_146401200 *a1, struct s_1402781f0_1 *a2)
{
    uint64_t v1, v2, v5;
    struct class_1464018c0 *v3, *v6;
    struct s_143996520_0 *v4;
    struct s_1402781f0_32 *v7;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = sub_14527f5c0(a2, 0, 0, 0);
    v2 = a1->f0x100_64;
    if ((uint8_t)v1 != 0) {
        if (v2 != 0) {
            return;
        }
        v3 = (struct class_1464018c0 *)sub_144f97130(1248);
        ((struct class_1464018c0 *)(v3))->ctor(a1);
        a1->f0x100_64 = (uint64_t)v3;
        sub_140315fb0(a1, ((struct class_146401690 *)(v3)));
        sub_14544d2f0(a1, ((void *)(a1->f0x100_64)), 1);
        sub_14544d2f0(a1, ((void *)(a1->f0x100_64)), 0);
        sub_14544d2f0(a1, ((void *)(a1->f0x100_64)), 2);
        sub_14544d2f0(a1, ((void *)(a1->f0x100_64)), 12);
        sub_14544d2f0(a1, ((void *)(a1->f0x100_64)), 15);
        sub_14544d2f0(a1, ((void *)(a1->f0x100_64)), 18);
        v4 = (struct s_143996520_0 *)sub_144f12500(a2->f0x9c_32);
        if (v4 != NULL) {
            sub_143996520(v4);
        }
        local_19 = 1;
        v5 = (uint64_t)&local_19;
    } else {
        if (v2 == 0) {
            return;
        }
        ((void (*)(FD_ANYARGS))sub_1433fd1d0)(a1, v2, 1, 0);
        sub_1433fd1d0(a1, ((struct class_1464018c0 *)(a1->f0x100_64)), 0);
        sub_1433fd1d0(a1, ((struct class_1464018c0 *)(a1->f0x100_64)), 2);
        sub_1433fd1d0(a1, ((struct class_1464018c0 *)(a1->f0x100_64)), 12);
        sub_1433fd1d0(a1, ((struct class_1464018c0 *)(a1->f0x100_64)), 15);
        sub_1433fd1d0(a1, ((struct class_1464018c0 *)(a1->f0x100_64)), 18);
        sub_1433fd260(a1, ((struct class_1464018c0 *)(a1->f0x100_64)));
        v6 = (struct class_1464018c0 *)a1->f0x100_64;
        if (v6 != NULL) {
            v6->vt->vf0_deleting_dtor(v6, 1);
        }
        a1->f0x100_64 = 0;
        v7 = (struct s_1402781f0_32 *)sub_144f12500(a2->f0x9c_32);
        if (v7 != NULL) {
            sub_1439965d0(v7->f0x8_64);
        }
        local_1a = 0;
        v5 = (uint64_t)&local_1a;
    }
    sub_1402779c0(a1, 5, ((void *)(v5)));
    return;
}

uint64_t sub_1402783e0(struct s_1402783e0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_140278660)(a1, a2,   &v2);
    v3 = (uint32_t)v2;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    if (a1->f0x5b4_32 == 2) {
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x430_64))) != 0) {
            local_28 = v4;
            sub_140278780(((struct s_1402785f0_0 *)(a1)), a1->f0x5cc_32, &local_28);
        }
        v1 = sub_145028490(((struct s_14016dc20_32 *)(a1->f0x428_64)));
        if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
            local_38 = v4;
            v1 = sub_1402785f0(((struct s_1402785f0_0 *)(a1)), a1->f0x648_32, &local_38);
        }
    }
    if (__builtin_expect(!!(a1->f0x5a8_32 == 2), 0)) {
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x4c8_64))) != 0) {
            local_48 = v4;
            sub_140278780(((struct s_1402785f0_0 *)(a1)), a1->f0x610_32, &local_48);
        }
        v1 = sub_145028490(((struct s_14016dc20_32 *)(a1->f0x558_64)));
        if ((uint8_t)v1 != 0) {
            local_58 = v4;
            v1 = sub_1402785f0(((struct s_1402785f0_0 *)(a1)), a1->f0x64c_32, &local_58);
        }
    }
    if (a1->f0x5ac_32 == 2) {
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x4e8_64))) != 0) {
            local_68 = v4;
            sub_140278780(((struct s_1402785f0_0 *)(a1)), a1->f0x620_32, &local_68);
        }
        v1 = sub_145028490(((struct s_14016dc20_32 *)(a1->f0x560_64)));
        if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
            local_78 = v4;
            v1 = sub_1402785f0(((struct s_1402785f0_0 *)(a1)), a1->f0x650_32, &local_78);
        }
    }
    if (a1->f0x5b8_32 == 2) {
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x508_64))) != 0) {
            local_88 = v4;
            sub_140278780(((struct s_1402785f0_0 *)(a1)), a1->f0x630_32, &local_88);
        }
        v1 = sub_145028490(((struct s_14016dc20_32 *)(a1->f0x568_64)));
        if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
            local_98 = v4;
            v1 = sub_1402785f0(((struct s_1402785f0_0 *)(a1)), a1->f0x654_32, &local_98);
        }
    }
    if (a1->f0x5bc_32 != 2) {
        return v1;
    }
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x528_64))) != 0) {
        local_a8 = v4;
        sub_140278780(((struct s_1402785f0_0 *)(a1)), a1->f0x640_32, &local_a8);
    }
    v1 = sub_145028490(((struct s_14016dc20_32 *)(a1->f0x570_64)));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        local_b8 = v4;
        v1 = sub_1402785f0(((struct s_1402785f0_0 *)(a1)), a1->f0x658_32, &local_b8);
    }
    return v1;
}

uint64_t sub_1402785f0(struct s_1402785f0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    struct s_144ee3e10_0 *v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (uint64_t)a2 | 0x2deefadd00000000;
    v2 = sub_144ee3e10(((struct s_1400716e0_0 *)(a1->f0x420_64)), v1, &local_38);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        v3 = (struct s_144ee3e10_0 *)a1->f0x420_64;
        local_28 = v_fmul32x4(local_38, *(uint128_u *)a3);
        v2 = sub_144ff9810(v3, v1, &local_28, 2);
    }
    return v2;
}

uint64_t sub_140278660(struct s_140278660_0 *a1, uint64_t a2)
{
    struct s_144da60a0_0 *v1;
    uint64_t v2;
    uint8_t local_50[34];

    v1 = (struct s_144da60a0_0 *)sub_144da60a0(((struct s_144cd75c0_0 *)(local_50)), ((void *)(a2)), 26, 0x687ad00d);
    if (*(uint8_t *)&local_50[33] != 0) {
        return (uint64_t)v1;
    }
    for (;;) {
        v2 = *(uint64_u *)(*(uint64_u *)&local_50[8] + 40);
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x428_64))) != 0 && a1->f0x598_64 == v2) break;
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x568_64))) != 0 && a1->f0x588_64 == v2) break;
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x558_64))) != 0 && a1->f0x578_64 == v2) break;
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x428_64))) != 0 && a1->f0x598_64 == v2) break;
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x570_64))) != 0 && a1->f0x590_64 == v2) break;
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x560_64))) != 0 && a1->f0x580_64 == v2) break;
        v1 = (struct s_144da60a0_0 *)sub_144db7670(((struct s_144cd75c0_0 *)(local_50)));
        if (*(uint8_t *)&local_50[33] == 1) {
            return (uint64_t)v1;
        }
    }
    return *(uint64_u *)&local_50[8];
}

void sub_140278780(struct s_140278780_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;
    struct s_144f64ca0_0 *v3;
    uint8_t local_a8[16];
    uint128_t local_98;

    v1 = (uint64_t)a2 | 0x2deefadd00000000;
    if ((uint8_t)sub_14508e510(((struct s_1400716e0_0 *)(a1->f0x420_64)), v1, local_a8) != 0) {
        v2 = *(uint128_t *)local_a8;
        v3 = (struct s_144f64ca0_0 *)a1->f0x420_64;
        v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = *(uint32_u *)&local_a8[12];
        v9 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v10 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v11 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10);
        v12 = rsqrtps(v11);
        v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11);
        v14 = v_fmul32x4(v9, v9);
        v15 = v_fmuladd32x4(v_fmul32x4(v14, v14), v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v16 = v_select32x4(v9, v_fmuladd32x4(v_fneg32x4(v15), v13, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v13, v15));
        v17 = v_fadd32x4(v16, v16);
        v18 = v_fcmp_olt32x4(v17, 0);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v17, v_select32x4(v18, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v18, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v17), *(uint128_u *)a3);
        v20 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v19);
        v21 = (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v22 = v_ftosi_rtz32x4(v_fadd32x4(v20, v21));
        v23 = v_sitof32x4(v22);
        v24 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v19, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = v22 & u128(0x100000001, 0x100000001);
        v28 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
        v29 = v_select32x4(v_eq32x4(v27, 0), v28, v26);
        v30 = v_select32x4(v_sub32x4(0, v27), v28, v26);
        local_98 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2)), v_select32x4(v_eq32x4(v_sub32x4(v22, v_eq32x4(v21, v21)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        sub_144f64ca0(v3, v1, &local_98, 2);
    }
    return;
}

void sub_140278ae0(struct class_14633bb60 *a1, uint8_t a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3, v6, v9, v12, v15;
    struct s_140278ae0_32 *v4;
    struct s_140278ae0_38 *v5;
    struct s_140278ae0_33 *v7;
    struct s_140278ae0_39 *v8;
    struct s_140278ae0_34 *v10;
    struct s_140278ae0_40 *v11;
    struct s_140278ae0_35 *v13;
    struct s_140278ae0_41 *v14;
    struct s_140278ae0_36 *v16;
    struct s_140278ae0_37 *v17;
    struct class_1464015b0 *v18;
    struct class_146401770 *v19;
    struct class_146401850 *v20;
    struct class_146401a10 *v21;
    struct class_146401b60 *v22;
    struct class_1464019a0 *v23;
    struct class_146401bd0 *v24;
    struct class_146401c40 *v25;
    struct class_146401af0 *v26;
    struct class_146401a80 *v27;
    struct class_146401cd0 *v28;
    struct class_1464018c0 *v29;
    struct class_146401930 *v30;
    struct class_1464017e0 *v31;
    struct class_146401690 *v32;
    struct class_146401700 *v33;
    struct class_146401620 *v34;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = (void *)a1->f0x8_64;
        v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
        v3 = *(uint8_t *)(((char *)(v1)) + v2 + 25);
        if (__builtin_expect(!!(v3 != 30), 0)) {
            v4 = ((struct s_140278ae0_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v3 << 3) + 160)));
            if (v4 != NULL) {
                v5 = (struct s_140278ae0_38 *)v4->f0x18_64;
                if (v5 != NULL) {
                    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v5)) + (uint64_t)v5->f0x10_32 * 48 + 24)), 0x60d7a738, 0);
                    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
                }
            }
        }
        v6 = *(uint8_t *)(((char *)(v1)) + v2 + 26);
        if (__builtin_expect(!!(v6 != 30), 0)) {
            v7 = ((struct s_140278ae0_33 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v6 << 3) + 160)));
            if (v7 != NULL) {
                v8 = (struct s_140278ae0_39 *)v7->f0x18_64;
                if (v8 != NULL) {
                    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v8)) + (uint64_t)v8->f0x10_32 * 48 + 24)), 0x60d7a738, 0);
                    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
                }
            }
        }
        v9 = *(uint8_t *)(((char *)(v1)) + v2 + 27);
        if (__builtin_expect(!!(v9 != 30), 0)) {
            v10 = ((struct s_140278ae0_34 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v9 << 3) + 160)));
            if (v10 != NULL) {
                v11 = (struct s_140278ae0_40 *)v10->f0x18_64;
                if (v11 != NULL) {
                    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v11)) + (uint64_t)v11->f0x10_32 * 48 + 24)), 0x60d7a738, 0);
                    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
                }
            }
        }
        v12 = *(uint8_t *)(((char *)(v1)) + v2 + 28);
        if (__builtin_expect(!!(v12 != 30), 0)) {
            v13 = ((struct s_140278ae0_35 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v12 << 3) + 160)));
            if (v13 != NULL) {
                v14 = (struct s_140278ae0_41 *)v13->f0x18_64;
                if (v14 != NULL) {
                    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v14)) + (uint64_t)v14->f0x10_32 * 48 + 24)), 0x60d7a738, 0);
                    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
                }
            }
        }
        v15 = *(uint8_t *)(((char *)(v1)) + v2 + 29);
        if (v15 != 30) {
            v16 = ((struct s_140278ae0_36 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v15 << 3) + 160)));
            if (v16 != NULL) {
                v17 = (struct s_140278ae0_37 *)v16->f0x18_64;
                if (v17 != NULL) {
                    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v17)) + (uint64_t)v17->f0x10_32 * 48 + 24)), 0x60d7a738, 0);
                }
            }
        }
    }
    a1->f0x1e0_32 = 0;
    a1->f0x208_32 = 0;
    a1->f0x230_32 = 0;
    a1->f0x258_32 = 0;
    a1->f0x280_32 = 0;
    a1->f0x2a8_32 = 0;
    a1->f0x2d0_32 = 0;
    a1->f0x2f8_32 = 0;
    a1->f0x320_32 = 0;
    a1->f0x348_32 = 0;
    a1->f0x370_32 = 0;
    a1->f0x398_32 = 0;
    a1->f0x3c0_32 = 0;
    a1->f0x3e8_32 = 0;
    a1->f0x410_32 = 0;
    a1->f0x438_32 = 0;
    a1->f0x460_32 = 0;
    a1->f0x488_32 = 0;
    a1->f0x4b0_32 = 0;
    a1->f0x4d8_32 = 0;
    a1->f0x500_32 = 0;
    a1->f0x528_32 = 0;
    a1->f0x550_32 = 0;
    a1->f0x1b8_32 = 0;
    v18 = (struct class_1464015b0 *)a1->f0xa8_64;
    if (v18 != NULL) {
        v18->vt->vf0_deleting_dtor(v18, 1);
        a1->f0xa8_64 = 0;
    }
    v19 = (struct class_146401770 *)a1->f0xb0_64;
    if (v19 != NULL) {
        v19->vt->vf0_deleting_dtor(v19, 1);
        a1->f0xb0_64 = 0;
    }
    v20 = (struct class_146401850 *)a1->f0xb8_64;
    if (v20 != NULL) {
        v20->vt->vf0_deleting_dtor(v20, 1);
        a1->f0xb8_64 = 0;
    }
    v21 = (struct class_146401a10 *)a1->f0xc0_64;
    if (v21 != NULL) {
        v21->vt->vf0(v21, 1);
        a1->f0xc0_64 = 0;
    }
    v22 = (struct class_146401b60 *)a1->f0xc8_64;
    if (v22 != NULL) {
        v22->vt->vf0(v22, 1);
        a1->f0xc8_64 = 0;
    }
    v23 = (struct class_1464019a0 *)a1->f0xd0_64;
    if (v23 != NULL) {
        v23->vt->vf0_deleting_dtor(v23, 1);
        a1->f0xd0_64 = 0;
    }
    v24 = (struct class_146401bd0 *)a1->f0xd8_64;
    if (v24 != NULL) {
        v24->vt->vf0(v24, 1);
        a1->f0xd8_64 = 0;
    }
    v25 = (struct class_146401c40 *)a1->f0xe0_64;
    if (v25 != NULL) {
        v25->vt->vf0_deleting_dtor(v25, 1);
        a1->f0xe0_64 = 0;
    }
    v26 = (struct class_146401af0 *)a1->f0xe8_64;
    if (v26 != NULL) {
        v26->vt->vf0_deleting_dtor(v26, 1);
        a1->f0xe8_64 = 0;
    }
    v27 = (struct class_146401a80 *)a1->f0xf0_64;
    if (v27 != NULL) {
        v27->vt->vf0(v27, 1);
        a1->f0xf0_64 = 0;
    }
    v28 = (struct class_146401cd0 *)a1->f0xf8_64;
    if (v28 != NULL) {
        v28->vt->vf0(v28, 1);
        a1->f0xf8_64 = 0;
    }
    v29 = (struct class_1464018c0 *)a1->f0x100_64;
    if (v29 != NULL) {
        v29->vt->vf0_deleting_dtor(v29, 1);
        a1->f0x100_64 = 0;
    }
    v30 = (struct class_146401930 *)a1->f0x108_64;
    if (v30 != NULL) {
        v30->vt->vf0_deleting_dtor(v30, 1);
        a1->f0x108_64 = 0;
    }
    v31 = (struct class_1464017e0 *)a1->f0x110_64;
    if (v31 != NULL) {
        v31->vt->vf0(v31, 1);
        a1->f0x110_64 = 0;
    }
    v32 = (struct class_146401690 *)a1->f0x118_64;
    if (v32 != NULL) {
        v32->vt->vf0(v32, 1);
        a1->f0x118_64 = 0;
    }
    v33 = (struct class_146401700 *)a1->f0x120_64;
    if (v33 != NULL) {
        v33->vt->vf0_deleting_dtor(v33, 1);
        a1->f0x120_64 = 0;
    }
    v34 = (struct class_146401620 *)a1->f0x128_64;
    if (v34 != NULL) {
        v34->vt->vf0(v34, 1);
        a1->f0x128_64 = 0;
    }
    return;
}

uint64_t sub_140278f80(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 232);
    }
    return a1;
}

struct class_1464019a0 *class_1464019a0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;
    struct s_140278fb0_32 *v2;

    this->vt = ((struct class_1464019a0_vtbl *)((void *)&g_1464019a0));
    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbd520));
        sub_1455060a0(v2, ((void *)(v1)));
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, ((void *)(v1)));
        }
        this->f0x28_64 = 0;
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

struct class_146401850 *class_146401850::deleting_dtor(uint64_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    uint64_t v4;
    struct s_140279020_32 *v5;

    this->vt = ((struct class_146401850_vtbl *)((void *)&g_146401850));
    v1 = (struct s_1450cb0e0_0 *)this->f0x148_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 328);
        a2 = (uint32_t)a2;
    }
    this->f0x148_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0x140_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1452e2b10(v2, this->f0x138_16);
        a2 = (uint32_t)a2;
    }
    this->f0x140_64 = 0;
    v3 = (struct s_1452e2b10_0 *)this->f0x130_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1452e2b10(v3, this->f0x128_16);
        a2 = (uint32_t)a2;
    }
    this->f0x130_64 = 0;
    v4 = this->f0xf0_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbcf98));
        sub_1455060a0(v5, ((void *)(v4)));
        if (v5->f0x18_64 != 0) {
            sub_140189080(v5, ((void *)(v4)));
        }
        this->f0xf0_64 = 0;
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void sub_140279120(struct s_140279120_0 *a1, struct s_140279120_1 *a2)
{
    uint64_t v1, v3, v6, v8, v11, v13, v16, v18, v21, v23, v26, v28, v31, v33, v36, v38, v41, v43, v46,
        v48;
    uint32_t v2, v7, v12, v17, v22, v27, v32, v37, v42, v47;
    int32_t v4, v9, v14, v19, v24, v29, v34, v39, v44, v49;
    void *v5, *v10, *v15, *v20, *v25, *v30, *v35, *v40, *v45, *v50;

    if (a1->f0x5b4_32 == 2) {
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x430_64))) != 0) {
            if (a2->f0x3c0_32 != 40) {
                v1 = a1->f0x5cc_32;
                v2 = (uint32_t)sub_140279660(((char *)((void *)a1)) + 1072);
                v3 = sub_140279610(((char *)((void *)a1)) + 1072);
                v4 = a2->f0x3c0_32;
                a2->f0x3c0_32 = v4 + 1;
                v5 = ((char *)((void *)a2)) + (int64_t)v4 * 24;
                *(uint32_u *)v5 = v3;
                *(uint32_u *)(((char *)(v5)) + 4) = v2;
                *(uint64_u *)(((char *)(v5)) + 8) = v1 | 0x2deefadd00000000;
                *(uint32_u *)(((char *)(v5)) + 16) = 0;
                *(uint8_t *)(((char *)(v5)) + 20) = 0;
            }
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x428_64))) != 0) {
            if (a2->f0x3c0_32 != 40) {
                v6 = a1->f0x648_32;
                v7 = (uint32_t)sub_140279660(((char *)((void *)a1)) + 1064);
                v8 = sub_140279610(((char *)((void *)a1)) + 1064);
                v9 = a2->f0x3c0_32;
                a2->f0x3c0_32 = v9 + 1;
                v10 = ((char *)((void *)a2)) + (int64_t)v9 * 24;
                *(uint32_u *)v10 = v8;
                *(uint32_u *)(((char *)(v10)) + 4) = v7;
                *(uint64_u *)(((char *)(v10)) + 8) = v6 | 0x2deefadd00000000;
                *(uint32_u *)(((char *)(v10)) + 16) = 0;
                *(uint8_t *)(((char *)(v10)) + 20) = 1;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x5a8_32 == 2), 0)) {
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x4c8_64))) != 0) {
            if (a2->f0x3c0_32 != 40) {
                v11 = a1->f0x610_32;
                v12 = (uint32_t)sub_140279660(((char *)((void *)a1)) + 1224);
                v13 = sub_140279610(((char *)((void *)a1)) + 1224);
                v14 = a2->f0x3c0_32;
                a2->f0x3c0_32 = v14 + 1;
                v15 = ((char *)((void *)a2)) + (int64_t)v14 * 24;
                *(uint32_u *)v15 = v13;
                *(uint32_u *)(((char *)(v15)) + 4) = v12;
                *(uint64_u *)(((char *)(v15)) + 8) = v11 | 0x2deefadd00000000;
                *(uint32_u *)(((char *)(v15)) + 16) = 3;
                *(uint8_t *)(((char *)(v15)) + 20) = 0;
            }
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x558_64))) != 0) {
            if (a2->f0x3c0_32 != 40) {
                v16 = a1->f0x64c_32;
                v17 = (uint32_t)sub_140279660(((char *)((void *)a1)) + 1368);
                v18 = sub_140279610(((char *)((void *)a1)) + 1368);
                v19 = a2->f0x3c0_32;
                a2->f0x3c0_32 = v19 + 1;
                v20 = ((char *)((void *)a2)) + (int64_t)v19 * 24;
                *(uint32_u *)v20 = v18;
                *(uint32_u *)(((char *)(v20)) + 4) = v17;
                *(uint64_u *)(((char *)(v20)) + 8) = v16 | 0x2deefadd00000000;
                *(uint32_u *)(((char *)(v20)) + 16) = 3;
                *(uint8_t *)(((char *)(v20)) + 20) = 1;
            }
        }
    }
    if (a1->f0x5ac_32 == 2) {
        if (__builtin_expect(!!((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x4e8_64))) != 0), 0)) {
            if (a2->f0x3c0_32 != 40) {
                v21 = a1->f0x620_32;
                v22 = (uint32_t)sub_140279660(((char *)((void *)a1)) + 1256);
                v23 = sub_140279610(((char *)((void *)a1)) + 1256);
                v24 = a2->f0x3c0_32;
                a2->f0x3c0_32 = v24 + 1;
                v25 = ((char *)((void *)a2)) + (int64_t)v24 * 24;
                *(uint32_u *)v25 = v23;
                *(uint32_u *)(((char *)(v25)) + 4) = v22;
                *(uint64_u *)(((char *)(v25)) + 8) = v21 | 0x2deefadd00000000;
                *(uint32_u *)(((char *)(v25)) + 16) = 4;
                *(uint8_t *)(((char *)(v25)) + 20) = 0;
            }
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x560_64))) != 0) {
            if (a2->f0x3c0_32 != 40) {
                v26 = a1->f0x650_32;
                v27 = (uint32_t)sub_140279660(((char *)((void *)a1)) + 1376);
                v28 = sub_140279610(((char *)((void *)a1)) + 1376);
                v29 = a2->f0x3c0_32;
                a2->f0x3c0_32 = v29 + 1;
                v30 = ((char *)((void *)a2)) + (int64_t)v29 * 24;
                *(uint32_u *)v30 = v28;
                *(uint32_u *)(((char *)(v30)) + 4) = v27;
                *(uint64_u *)(((char *)(v30)) + 8) = v26 | 0x2deefadd00000000;
                *(uint32_u *)(((char *)(v30)) + 16) = 4;
                *(uint8_t *)(((char *)(v30)) + 20) = 1;
            }
        }
    }
    if (a1->f0x5b8_32 == 2) {
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x508_64))) != 0) {
            if (a2->f0x3c0_32 != 40) {
                v31 = a1->f0x630_32;
                v32 = (uint32_t)sub_140279660(((char *)((void *)a1)) + 1288);
                v33 = sub_140279610(((char *)((void *)a1)) + 1288);
                v34 = a2->f0x3c0_32;
                a2->f0x3c0_32 = v34 + 1;
                v35 = ((char *)((void *)a2)) + (int64_t)v34 * 24;
                *(uint32_u *)v35 = v33;
                *(uint32_u *)(((char *)(v35)) + 4) = v32;
                *(uint64_u *)(((char *)(v35)) + 8) = v31 | 0x2deefadd00000000;
                *(uint32_u *)(((char *)(v35)) + 16) = 1;
                *(uint8_t *)(((char *)(v35)) + 20) = 0;
            }
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x568_64))) != 0) {
            if (a2->f0x3c0_32 != 40) {
                v36 = a1->f0x654_32;
                v37 = (uint32_t)sub_140279660(((char *)((void *)a1)) + 1384);
                v38 = sub_140279610(((char *)((void *)a1)) + 1384);
                v39 = a2->f0x3c0_32;
                a2->f0x3c0_32 = v39 + 1;
                v40 = ((char *)((void *)a2)) + (int64_t)v39 * 24;
                *(uint32_u *)v40 = v38;
                *(uint32_u *)(((char *)(v40)) + 4) = v37;
                *(uint64_u *)(((char *)(v40)) + 8) = v36 | 0x2deefadd00000000;
                *(uint32_u *)(((char *)(v40)) + 16) = 1;
                *(uint8_t *)(((char *)(v40)) + 20) = 1;
            }
        }
    }
    if (a1->f0x5bc_32 != 2) {
        return;
    }
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x528_64))) != 0) {
        if (a2->f0x3c0_32 != 40) {
            v41 = a1->f0x640_32;
            v42 = (uint32_t)sub_140279660(((char *)((void *)a1)) + 1320);
            v43 = sub_140279610(((char *)((void *)a1)) + 1320);
            v44 = a2->f0x3c0_32;
            a2->f0x3c0_32 = v44 + 1;
            v45 = ((char *)((void *)a2)) + (int64_t)v44 * 24;
            *(uint32_u *)v45 = v43;
            *(uint32_u *)(((char *)(v45)) + 4) = v42;
            *(uint64_u *)(((char *)(v45)) + 8) = v41 | 0x2deefadd00000000;
            *(uint32_u *)(((char *)(v45)) + 16) = 2;
            *(uint8_t *)(((char *)(v45)) + 20) = 0;
        }
    }
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x570_64))) != 0) {
        if (a2->f0x3c0_32 != 40) {
            v46 = a1->f0x658_32;
            v47 = (uint32_t)sub_140279660(((char *)((void *)a1)) + 1392);
            v48 = sub_140279610(((char *)((void *)a1)) + 1392);
            v49 = a2->f0x3c0_32;
            a2->f0x3c0_32 = v49 + 1;
            v50 = ((char *)((void *)a2)) + (int64_t)v49 * 24;
            *(uint32_u *)v50 = v48;
            *(uint32_u *)(((char *)(v50)) + 4) = v47;
            *(uint64_u *)(((char *)(v50)) + 8) = v46 | 0x2deefadd00000000;
            *(uint32_u *)(((char *)(v50)) + 16) = 2;
            *(uint8_t *)(((char *)(v50)) + 20) = 1;
        }
    }
    return;
}

uint64_t sub_140279610(void *a1)
{
    uint64_t v1;
    uint32_t local_c;

    local_c = 0x4ba50c4a;
    if (__builtin_expect(!!((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a1))) == 0), 0)) {
        v1 = 0x4ba50c4a;
    } else {
        sub_145077d30(((struct s_1400525e0_35 *)(sub_1452a14f0(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 400)))))), &local_c);
        v1 = local_c;
    }
    return v1;
}

uint64_t sub_140279660(void *a1)
{
    uint64_t v1;
    uint32_t local_c;

    local_c = 0xb2dc7bd0;
    if (__builtin_expect(!!((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a1))) == 0), 0)) {
        v1 = 0xb2dc7bd0;
    } else {
        sub_145077d60(((struct s_1400525e0_35 *)(sub_1452a14f0(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 400)))))), &local_c);
        v1 = local_c;
    }
    return v1;
}

int8_t sub_1402796b0(struct class_1462e6510 *a1, void *a2)
{
    struct s_1402796b0_32 *v1;
    struct s_1402796b0_33 *v2;
    uint8_t v3;
    uint64_t local_10;

    if (__builtin_expect(!!((uint32_t)sub_14105cf50(((struct s_1400016d0_33 *)(a1)), &local_10, 1) != 0), 0)) {
        v1 = (struct s_1402796b0_32 *)local_10;
        if (v1 != a2) {
            v2 = (struct s_1402796b0_33 *)v1->f0x20_64;
            v3 = 1;
            if (v2->f0x2c_f32 > 0.5f) {
                return v3;
            }
        }
    }
    return 0;
}

uint64_t sub_140279700(struct class_1467232b0 *a1)
{
    uint32_t v1, v4;
    struct s_140279700_32 *v2;
    void *v3;

    v1 = (uint32_t)a1->f0x360_16 & 0xdff3;
    a1->f0x360_16 = v1;
    v2 = (struct s_140279700_32 *)a1->f0x40_64;
    if (v2 == NULL) {
        return sub_140279840(a1);
    }
    v3 = (void *)v2->f0xd0_64;
    if (v3 == NULL) {
        return sub_140279840(a1);
    }
    if (*(uint8_t *)(((char *)(v3)) + 92) != 0) {
        return sub_140279840(a1);
    }
    v4 = ((uint32_t)*(uint8_t *)(((char *)(v3)) + 100) & 4) << 11;
    a1->f0x360_16 = v1 | v4;
    return ((float (*)(FD_ANYARGS))sub_140279840)(a1, (uint8_t)v4);
}

uint64_t class_146726e60::vf17()
{
    struct s_140279760_32 *v1;
    struct s_140279760_33 *v2;
    uint128_t v3;
    uint8_t local_19;

    v1 = (struct s_140279760_32 *)this->f0x50_64;
    sub_144f97b70(((void *)(sub_144d9fa40(v1->f0x9c_32))), &local_19);
    this->f0x208_8 = local_19;
    v2 = (struct s_140279760_33 *)sub_1451461e0(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        if (this->f0x208_8 >= 4) {
            v2 = (struct s_140279760_33 *)this->f0x68_64;
            if (v2 != NULL) {
                v2->f0x58_8 = v2->f0x58_8 | 2;
            }
        }
    } else {
        this->f0x208_8 = 0;
    }
    if (this->f0x209_8 != 1) {
        return (uint64_t)v2;
    }
    v2 = (struct s_140279760_33 *)this->f0x50_64;
    if (v2 != NULL) {
        v2 = (struct s_140279760_33 *)sub_144d9fa40(*(uint32_u *)(((char *)((void *)v2)) + 156));
        if (v2 != NULL) {
            v2 = (struct s_140279760_33 *)sub_145146ef0(v2, 0xbb0c5d24, 1, 1);
            if (v2 != NULL) {
                this->f0x1f8_f32 = (float)(int32_t)sub_142001740(((struct s_1400525e0_35 *)(v2)));
                ((void (*)(FD_ANYARGS))sub_142001810)(v2,   &v3);
                this->f0x1fc_f32 = as_f32((uint32_t)v3) * 1000.0f;
                v2 = (struct s_140279760_33 *)(uint64_t)*(uint32_u *)&g_14abbef40;
                this->f0x200_f32 = (float)(int64_t)v2;
            }
        }
    }
    return (uint64_t)v2;
}

float sub_140279840(struct class_1467232b0 *a1)
{
    uint128_t v1, v8;
    float v2, v9, v10, v11, v12;
    uint64_t v3;
    uint32_t v4, v5, v6, v7;

    v1 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    if (!f32_lessgreater(as_f32((uint32_t)v1), 0.0f) && !f32_unordered(as_f32((uint32_t)v1), 0.0f)) {
        return as_f32((uint32_t)v1);
    }
    v2 = *(float_u *)(a1->f0x58_64 + 108);
    a1->f0x350_32 = v1;
    v3 = sub_14527f5c0(((void *)(a1->f0x50_64)), 0, 0, 0);
    v4 = a1->f0x360_32;
    v5 = (v4 & 0xfffffd7f) | ((uint32_t)(uint8_t)v3 << 7);
    if (__builtin_expect(!!((uint16_t)(uint8_t)v3 != (uint16_t)((v4 >> 8) & 1)), 0)) {
        v6 = v5 | 0x200;
        if ((uint8_t)v3 == 0) {
            v7 = a1->f0xbc_32;
            a1->f0xbc_32 = 0;
            v8 = a1->f0xc0_32;
            v9 = as_f32(v7 ^ 0x80000000);
        } else {
            v10 = a1->f0xc0_f32;
            v11 = v10 + v2;
            v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < -0.37f), u128(0xbebd70a4bebd70a4, 0xbebd70a4bebd70a4), insert128(0x3ebd70a4, as_u32(f32_min_x86(0.37f, v11)), 0, 32))) - v10;
            a1->f0xbc_f32 = v9;
            v8 = (uint128_t)as_u32(v10);
        }
        v12 = as_f32((uint32_t)v8) + v9;
        a1->f0xc0_f32 = v12;
        a1->f0x35c_32 = 0;
        v1 = insert128(v8, as_u32(v12), 0, 32);
    } else {
        v6 = v5;
    }
    a1->f0xb8_f32 = v2;
    a1->f0x360_16 = (v6 & 0xfffffeff) + ((uint64_t)(v6 & 0x80) << 1);
    return as_f32((uint32_t)v1);
}
