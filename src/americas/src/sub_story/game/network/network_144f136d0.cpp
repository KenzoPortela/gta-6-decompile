#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/audio/audio_140079d80.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/system/system_14008ee80.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/network/network_140090430.h"
#include "americas/src/sub_story/game/system/system_1400905e0.h"
#include "americas/src/sub_story/game/network/network_140090630.h"
#include "americas/src/sub_story/game/network/network_140090640.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bade0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bafa0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8460.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_1404b7120.h"
#include "americas/src/sub_story/game/stats/stats_1404f4be0.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/renderer/renderer_1406aeab0.h"
#include "americas/src/sub_story/game/system/system_1409d2a30.h"
#include "americas/src/sub_story/game/animation/animation_141d5cc70.h"
#include "americas/src/sub_story/game/audio/audio_1430972f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/peds/peds_14376a9b0.h"
#include "americas/src/sub_story/game/audio/audio_14436e520.h"
#include "americas/src/sub_story/game/renderer/renderer_144373620.h"
#include "americas/src/sub_story/game/audio/audio_144385020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/scene/scene_1450f2880.h"
#include "americas/src/sub_story/game/scene/scene_145109cf0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/renderer/renderer_145305650.h"
#include "americas/src/sub_story/game/text/text_14547b660.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1465e9bd0::vf29(void *a2, void *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10;
    uint8_t local_128[32];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[160];

    ((struct class_146681330 *)((struct class_146681330 *)local_d8))->ctor();
    v1 = (uint64_t)this->vt->vf20;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144e0a940), 0)) {
        ((fn_t)v1)(this, local_128, local_d8);
    } else {
        sub_144e0a940(((struct class_1465e9810 *)(this)), ((struct s_140003c30_33 *)(local_128)), ((struct s_1401b3800_1 *)(local_d8)));
    }
    v2 = *(uint32_u *)sub_144e46d50(a2);
    local_108 = *(uint128_t *)a2;
    sub_144e46d60(local_f8, &local_108);
    sub_144f137f0(&local_e8, ((struct class_146681330 *)(local_d8)), local_f8);
    v3 = local_e8;
    v4 = sub_144e47a20(((struct class_1465e9810 *)(this)), local_128, v2);
    v5 = *(uint128_t *)local_128;
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = *(uint32_u *)&local_128[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fadd32x4(v3, *(uint128_u *)&local_128[16])), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    return v4;
}

void sub_144f137f0(void *a1, struct class_146681330 *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_144f13850(a1, a2, &local_18);
    return;
}

struct class_146681330 *class_146681330::ctor(uint64_t x1)
{
    this->vt = ((struct class_146681330_vtbl *)((void *)&g_146681330));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x90_32 = 0;
    return this;
}

struct s_144f13910_16 *sub_144f13850(void *a1, void *a2, void *a3)
{
    int32_t v1;
    uint128_t v2, v4;
    uint64_t v3;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = 0x3f800000;
    local_48 = *(uint128_t *)a3;
    sub_144f13940(&local_7c, &local_38, ((struct s_14001b8c0_0 *)(&local_48)));
    v1 = local_7c;
    v2 = *(uint128_t *)(((char *)(a2)) + ((int64_t)*(int32_u *)(g_1465e5bd0 + (int64_t)v1 * 12) << 4) + 16);
    v3 = (int64_t)(v1 * 3) << 2;
    v4 = *(uint128_t *)(((char *)(a2)) + ((int64_t)*(int32_u *)(g_1465e5bd8 + v3) << 4) + 16);
    local_68 = *(uint128_t *)(((char *)(a2)) + ((int64_t)*(int32_u *)(g_1465e5bd4 + v3) << 4) + 16);
    local_58 = v2;
    local_78 = v4;
    return (struct s_144f13910_16 *)sub_144f13910(a1, &local_58, &local_68, &local_78, ((uint64_t)(&local_38)));
}

struct s_144f13910_16 *sub_144f13910(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_144f13910_16 *v1;
    uint128_t v2, v3, v4;

    v1 = (struct s_144f13910_16 *)a5;
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
    v4 = v1->f0x8_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)a4, v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a3, v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a2)));
    return v1;
}

void sub_144f13940(void *a1, void *a2, struct s_144f13940_2 *a3)
{
    float v1;
    uint128_t v2, v3;

    v1 = a3->f0x4_f32 + a3->f0x0_f32 + a3->f0x8_f32;
    v2 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
    v3 = rcpps(v2);
    *(uint32_u *)a1 = f32_to_i32_trunc(v1 + -0.95f);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3), *(uint128_u *)a3);
    return;
}

int8_t sub_144f13990(struct s_144f13990_0 *a1)
{
    void *v1, *v2, *v3, *v4;
    uint64_t v5;
    uint32_t v6;

    v1 = *(ptr_u *)&g_1478aeed0;
    if (v1 != NULL) {
        v2 = (void *)a1->f0x0_64;
        v3 = ((char *)(v2)) + (int64_t)(int32_t)a1->f0x8_32 * 48;
        v4 = ((char *)(v3)) + 308;
        if (*(uint32_u *)v4 != 0) {
            v5 = 0;
            do {
                v6 = *(uint32_u *)(*(uint64_u *)(((char *)(v3)) + 312) + (v5 << 3));
                sub_144f13a00(v1, v6, v2, v6 != 0);
                v5 = v5 + 1;
            } while (v5 < *(uint32_u *)v4);
        }
    }
    return 1;
}

void sub_144f13a00(void *a1, int32_t a2, void *a3, uint8_t a4)
{
    struct s_14008ee80_0 *v1;

    v1 = ((struct s_14008ee80_0 *)(*(ptr_u *)(((char *)(a1)) + ((int64_t)a2 << 3) + 32)));
    if (v1 == NULL) {
        return;
    }
    sub_14008ee80(v1, ((uint64_t)(a3)), a4); return;
}

void sub_144f13a20(struct s_144f13a30_0 *a1)
{
    if (a1 != NULL) {
        sub_144f13a30(a1); return;
    }
    return;
}

void sub_144f13a30(struct s_144f13a30_0 *a1)
{
    a1->f0x18c_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 328) = v256(0, 0, 0, 0);
    return;
}

uint64_t class_14646d060::vf3(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v33, v36, v68, v69, v72, v78, v79, v110, v114, v117, v118, v138, v142, v146,
        v149, v150;
    uint32_t v4, v7, v8, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v24, v26, v28, v29, v31, v37,
        v38, v40, v41, v57, v65, v67, v76, v84, v85, v86, v87, v88, v89, v92, v93, v95, v97, v98, v107,
        v115, v116, v121, v122, v123, v124, v125, v126, v129, v130, v132, v134, v135, v139, v140, v141,
        v145, v147, v148;
    uint8_t v5, v25, v64, v70, v73, v74, v82, v119, v143, v153, v154, v155;
    struct s_144f13a50_32 *v6;
    struct s_144f13a50_33 *v9;
    void *v14, *v18, *v27, *v34, *v35, *v39, *v42, *v44, *v48, *v50, *v55, *v66, *v71, *v75, *v80, *v81,
        *v90, *v94, *v96, *v101, *v109, *v111, *v112, *v127, *v131, *v133, *v151, *v152;
    uint128_t v15, v19, v45, v47, v49, v51, v52, v53, v54, v58, v60, v63, v91, v102, v103, v104, v105,
        v106, v128;
    int32_t v30;
    struct s_144f13a50_38 *v32;
    v256_t v43, v77, v100, v108;
    int16_t v46;
    struct s_144f13a50_34 *v56;
    float v59, v61, v62;
    struct s_144f13a50_35 *v83;
    struct s_144f13a50_36 *v99;
    struct s_144f13a50_41 *v113;
    struct s_144f13a50_39 *v120;
    struct s_144f13a50_40 *v136, *v137;
    struct s_144f13a50_37 *v144;
    uint16_t local_fa;
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    v1 = a3;
    if ((this->f0x33d_8 & 2) != 0) {
        this->f0x358_64 = 0;
        this->f0x340_64 = 0;
        this->f0x364_32 = 0;
        this->f0x10_32 = a3;
        v2 = 0;
    } else {
        v3 = this->f0x340_64;
        if (a2 == NULL) {
            v4 = 0x1ffff;
        } else {
            v5 = a2->f0x30_8;
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
            v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        }
        v8 = *(uint32_u *)&g_14876fc48;
        if (v8 == 0) {
            v9 = NULL;
        } else {
            v10 = v8 - 1;
            v11 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
            v13 = (v12 >> 16) ^ v12;
            v14 = *(ptr_u *)&g_14876fc50;
            v15 = (uint8_t)v13 & 0x7f;
            v16 = v13 >> 7;
            for (;;) {
                v17 = v16 & v10;
                v18 = ((char *)(v14)) + (uint64_t)v17 * 144;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = (uint16_t)v20;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 3) + 16) != v4) goto continue_144f146b2;
                        v23 = (v17 << 4) | v22;
                        if (v23 == -1) {
                            v9 = NULL;
                            goto L_b10;
                        }
                        v9 = ((struct s_1402871a0_32 *)(((char *)(v14)) + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 16));
                        goto L_b10;
                    continue_144f146b2:
                        v24 = (v21 - 1) & v21;
                        v21 = v24;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
            v9 = NULL;
        }
    L_b10:
        v25 = a2->f0x30_8;
        if (__builtin_expect(!!(v25 == 12), 0)) {
            v26 = this->f0x10_32;
            if (v26 != (uint32_t)sub_144ee1290()) {
                this->f0x2d1_16 = 3855;
                v27 = ((char *)((void *)this)) + 544;
                v28 = this->f0x364_32;
                this->f0x228_32 = v28;
                this->f0x298_64 = ((uint64_t)(sub_144e333d0(v28 << 6, 4, 1, 1)));
                this->f0x2a0_64 = 0;
                sub_144f14870(((struct s_1400b6eb0_0 *)(v27)));
                v29 = this->f0x364_32 + 31;
                v30 = (int32_t)v29 >> 5;
                v31 = v29 & 0xffffffe0;
                this->f0x2f0_64 = ((uint64_t)(sub_144e333d0((uint32_t)((v30 < 2 ? 1 : v30) << 2), 4, 1, 1)));
                this->f0x2fc_32 = v31;
                this->f0x2f8_32 = v29 >> 5;
                this->f0x35c_32 = 0;
            }
            v32 = (struct s_144f13a50_38 *)a2->f0x110_64;
            memcpy(((void *)(((uint32_t)v9->f0x6_16 << 6) + this->f0x298_64)), ((void *)(v32->f0x90_64)), (uint32_t)v32->f0x98_16 << 6);
            if (a2->f0x13c_32 != 0) {
                v33 = v9->f0x6_16;
                v34 = (void *)a2->f0x130_64;
                v35 = (void *)this->f0x2f0_64;
                v36 = 0;
                do {
                    v37 = v33 + v36;
                    v38 = (uint32_t)v36 + 1;
                    v39 = ((char *)(v35)) + ((uint64_t)(v37 >> 5) << 2);
                    *(uint32_u *)v39 = (*(uint32_u *)v39 & ~((uint32_t)1 << (v37 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v37 & 0x1f)) & -(int32_t)((*(uint32_u *)(((char *)(v34)) + ((uint64_t)((uint32_t)v36 >> 5) << 2)) >> ((uint32_t)v36 & 0x1f)) & 1));
                    v36 = v38;
                } while (v38 < a2->f0x13c_32);
            }
            v40 = a2->f0xe8_32;
            v41 = this->f0x2b4_32;
            this->f0x2b4_32 = v41 > v40 ? v41 : v40;
            this->f0x33d_8 = this->f0x33d_8 & 0xfb;
        } else {
            v42 = ((char *)((void *)a2)) + 64;
            v43 = *(v256_u *)v42;
            v44 = ((char *)((void *)a2)) + 80;
            v45 = *(uint128_t *)v44;
            v46 = v9->f0x4_16;
            v47 = a2->f0x6c_32;
            v48 = ((char *)((void *)a2)) + 96;
            v49 = v_shuffle32x4(v45, *(uint128_u *)v48, 3, 0, 7, 4);
            *(v256_u *)&local_f8[16] = *(v256_u *)v44;
            *(v256_u *)local_f8 = v43;
            v50 = ((char *)((void *)a2)) + 112;
            v51 = *(uint128_t *)v50;
            v52 = v_fadd32x4(v_shuffle32x4(v45, v49, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v53 = v_fadd32x4(v_shuffle32x4(v45, v_shuffle32x4(v47, v47, 0, 0, 0, 0), 3, 1, 4, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v51);
            *(uint128_t *)local_f8 = v_fmul32x4(v52, *(uint128_u *)local_f8);
            *(uint128_t *)&local_f8[16] = v_fmul32x4(v52, *(uint128_u *)&local_f8[16]);
            *(uint128_t *)&local_f8[32] = v_fmul32x4(v52, *(uint128_u *)&local_f8[32]);
            v55 = (void *)sub_144e3bfa0(a2);
            v56 = (struct s_144f13a50_34 *)sub_144e8f430(v55, *(uint32_u *)&g_14999ae84);
            if (v56 != NULL) {
                v57 = v56->f0x8_32;
            } else {
                v57 = (a2->f0xb4_32 & 0x7f000000) | 0xffffff;
            }
            __unknown("unlifted vcvtps2ph",   0.0,   &v58);
            *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            *(uint16_u *)&local_b8[60] = v58;
            *(uint16_u *)&local_b8[62] = 0;
            sub_144f14830(local_b8, ((struct s_144f14830_1 *)(local_f8)));
            *(uint32_u *)&local_b8[52] = v57;
            *(float_u *)&local_b8[48] = 1.0f / as_f32((uint32_t)v53);
            *(float_u *)&local_b8[56] = 1.0f / as_f32((uint32_t)v_shuffle64x2(v53, v53, 1, 2));
            sub_144f148c0(this->f0x28_64, local_b8, a2);
            v59 = 1.0f / *(float_u *)&local_b8[48];
            v60 = insert128(0x3f800000, as_u32(v59), 0, 32);
            v61 = this->f0x328_f32;
            if (v59 > v61) {
                this->f0x328_f32 = v59;
                v61 = v59;
            }
            v62 = 1.0f / *(float_u *)&local_b8[56];
            v63 = insert128(0x3f800000, as_u32(v62), 0, 32);
            if (v62 > v61) {
                this->f0x328_f32 = v62;
            }
            v64 = (uint32_t)1 << (v25 & 0x1f);
            this->f0x32c_64 = v_fmax_x86_32x4(v_shuffle32x4(v60, v63, 0, 4, 2, 3), (uint128_t)this->f0x32c_64);
            v65 = this->f0x10_32;
            if (__builtin_expect(!!(v65 != (uint32_t)sub_144ee1290()), 0)) {
                this->f0x350_64 = 0;
                this->f0x2d1_16 = 3855;
                v66 = ((char *)((void *)this)) + 544;
                v67 = this->f0x358_32;
                this->f0x228_32 = v67;
                this->f0x298_64 = ((uint64_t)(sub_144e333d0(v67 << 6, 4, 1, 1)));
                if (__builtin_expect(!!((v64 & 0x1c) == 0), 0)) {
                    v68 = 0;
                } else {
                    v68 = ((uint64_t)(sub_144e333d0(this->f0x228_32 << 6, 4, 1, 1)));
                }
                this->f0x2a0_64 = v68;
                sub_144f14870(((struct s_1400b6eb0_0 *)(v66)));
                v69 = a2->f0x80_64;
                if (__builtin_expect(!!(v69 == 0), 1)) {
                    v70 = this->f0x33d_8;
                } else {
                    v71 = (void *)sub_144e3bfa0(((void *)(v69)));
                    v72 = sub_144e8f430(v71, *(uint32_u *)&g_149096d34);
                    v73 = this->f0x33d_8;
                    if (v72 != 0) {
                        v74 = v73 | 4;
                        this->f0x33d_8 = v74;
                        v70 = v74;
                    } else {
                        v70 = v73;
                    }
                }
                if ((v70 & 4) != 0) {
                    this->f0x310_64 = ((uint64_t)(sub_144e333d0(this->f0x228_32 << 2, 4, 1, 1)));
                    this->f0x318_64 = ((uint64_t)(sub_144e333d0(this->f0x228_32 << 2, 4, 1, 1)));
                    if (__builtin_expect(!!(this->f0xe4_32 != 0 || (this->f0x12a_8 & 0x10) != 0), 0)) {
                        v75 = (void *)sub_144e333d0(this->f0x228_32, 0, 1, 0);
                        this->f0x350_64 = (uint64_t)v75;
                        v76 = this->f0x228_32;
                        if (__builtin_expect(!!(v76 != 2), 0)) {
                            if (v76 != 1) {
                                memset(v75, (__clobbered_rdx & 0xffffffffffffff00) | 255, v76);
                            } else {
                                *(uint8_t *)v75 = 255;
                            }
                        } else {
                            *(uint16_u *)v75 = 0xffff;
                        }
                    }
                }
                this->f0x35c_32 = 0;
            }
            v77 = *(v256_u *)local_b8;
            v78 = (uint32_t)v46 << 6;
            v79 = this->f0x298_64 + v78;
            *(v256_u *)(v79 + 32) = *(v256_u *)&local_b8[32];
            *(v256_u *)v79 = v77;
            v80 = (void *)this->f0x2a0_64;
            if ((v64 & 0x1c) == 0) {
                if (v80 == NULL) goto L_b26;
            } else {
                if (v80 == NULL) {
                    v81 = (void *)sub_144e333d0(this->f0x228_32 << 6, 4, 1, 1);
                    this->f0x2a0_64 = (uint64_t)v81;
                    memcpy(v81, ((void *)(this->f0x298_64)), (uint64_t)this->f0x35c_32 << 6);
                    v80 = (void *)this->f0x2a0_64;
                    if (v80 == NULL) goto L_b26;
                }
                v82 = a2->f0x30_8;
                v83 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v82 << 3))));
                v84 = (uint32_t)(((uint64_t)a2 - v83->f0x0_64) / v83->f0x8_32) & 0x1ffff;
                v85 = *(uint32_u *)&g_14876fc58 - 1;
                v86 = (((uint32_t)v82 & 0x1f) << 17) | v84 | ((*(uint32_u *)(v83->f0x28_64 + ((uint64_t)v84 << 2)) << 5) & 0xffc00000);
                v87 = ((v86 >> 16) ^ v86) * 0x85ebca6b;
                v88 = ((v87 >> 13) ^ v87) * 0xc2b2ae35;
                v89 = (v88 >> 16) ^ v88;
                v90 = *(ptr_u *)&g_14876fc60;
                v91 = (uint8_t)v89 & 0x7f;
                v92 = v89 >> 7;
                for (;;) {
                    v93 = v92 & v85;
                    v94 = ((char *)(v90)) + (uint64_t)v93 * 272;
                    v95 = movemask8x16(v_eq8x16(v_shuffle8x16(v91, v91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v94));
                    if (v95 == 0) goto continue_144f146e2;
                    v96 = ((char *)(v94)) + 16;
                    v97 = (uint16_t)v95;
                    do {
                        v98 = ctz32(v97);
                        if (*(uint32_u *)(((char *)(v96)) + (v98 << 4)) != v86) goto continue_144f146d7;
                        v99 = ((struct s_1400df830_33 *)(*(ptr_u *)(((char *)(v90)) + (uint64_t)(((v93 << 4) | v98) >> 4) * 272 + ((v98 & 0xf) << 4) + 24)));
                        if (v99 == NULL) goto break_b75;
                        if (v99->f0x40_32 == a3 - 1) {
                            sub_144f14830(local_b8, ((struct s_144f14830_1 *)(v99)));
                        }
                        v100 = *(v256_u *)local_b8;
                        v101 = ((char *)(v80)) + v78;
                        *(v256_u *)(((char *)(v101)) + 32) = *(v256_u *)&local_b8[32];
                        *(v256_u *)v101 = v100;
                        v102 = *(uint128_t *)v44;
                        v103 = *(uint128_t *)v50;
                        v104 = *(uint128_t *)v48;
                        v105 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v103, v103, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v106 = v_fadd32x4(v_shuffle32x4(v102, v_shuffle32x4(v104, v102, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        *(uint128_t *)v99 = v_fmul32x4(v106, *(uint128_u *)v42);
                        *(uint128_t *)(((char *)((void *)v99)) + 16) = v_fmul32x4(v106, v102);
                        *(uint128_t *)(((char *)((void *)v99)) + 32) = v_fmul32x4(v106, v104);
                        *(uint128_t *)(((char *)((void *)v99)) + 48) = v_fmuladd32x4(v_shuffle64x2(v105, v105, 1, 3), 0x4200000042000000, v103);
                        v99->f0x40_32 = a3;
                        goto L_b26;
                    continue_144f146d7:
                        v107 = (v97 - 1) & v97;
                        v97 = v107;
                    } while (v97 != 0);
                continue_144f146e2:
                    v92 = v93 + 1;
                }
            }
        break_b75:
            v108 = *(v256_u *)local_b8;
            v109 = ((char *)(v80)) + v78;
            *(v256_u *)(((char *)(v109)) + 32) = *(v256_u *)&local_b8[32];
            *(v256_u *)v109 = v108;
        L_b26:
            this->f0x363_8 = this->f0x363_8 & 0x7f;
            if ((this->f0x33d_8 & 4) != 0) {
                v110 = a2->f0x80_64;
                if (v110 != 0) {
                    v111 = (void *)sub_144e3bfa0(((void *)(v110)));
                    if (__builtin_expect(!!(sub_144e8f430(v111, *(uint32_u *)&g_149096d34) != 0), 0)) {
                        v112 = (void *)sub_144e3bfa0(((void *)(a2->f0x80_64)));
                        v113 = (struct s_144f13a50_41 *)sub_144e8f430(v112, *(uint32_u *)&g_149096d34);
                        v114 = (uint64_t)v46 << 2;
                        v115 = *(uint32_u *)(v113->f0x8_64 + ((uint64_t)(uint32_t)(int16_t)a2->f0x92_16 << 2));
                        *(uint32_u *)(this->f0x310_64 + v114) = v115;
                        *(uint32_u *)(this->f0x318_64 + v114) = v115;
                        v116 = this->f0x360_32 & 0x7fffffff;
                        goto L_b34;
                    }
                }
                if (__builtin_expect(!!(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1), 0)) {
                    v117 = *(uint64_u *)(a2->f0x0_64 + 168);
                    if (v117 != (uint64_t)class_1462e6510__vf21) {
                        v118 = ((fn_t)v117)(a2);
                    } else {
                        v118 = class_1462e6510__vf21((struct class_1462e6510 *)a2);
                    }
                    if (v118 != 0) {
                        v119 = a2->f0x30_8;
                        v120 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v119 << 3))));
                        v121 = (uint32_t)(((uint64_t)a2 - v120->f0x0_64) / v120->f0x8_32) & 0x1ffff;
                        v122 = *(uint32_u *)&g_14876fc68 - 1;
                        v123 = (((uint32_t)v119 & 0x1f) << 17) | v121 | ((*(uint32_u *)(v120->f0x28_64 + ((uint64_t)v121 << 2)) << 5) & 0xffc00000);
                        v124 = ((v123 >> 16) ^ v123) * 0x85ebca6b;
                        v125 = ((v124 >> 13) ^ v124) * 0xc2b2ae35;
                        v126 = (v125 >> 16) ^ v125;
                        v127 = *(ptr_u *)&g_14876fc70;
                        v128 = (uint8_t)v126 & 0x7f;
                        v129 = v126 >> 7;
                        for (;;) {
                            v130 = v129 & v122;
                            v131 = ((char *)(v127)) + (uint64_t)v130 * 272;
                            v132 = movemask8x16(v_eq8x16(v_shuffle8x16(v128, v128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v131));
                            if (v132 == 0) goto continue_144f146f4;
                            v133 = ((char *)(v131)) + 16;
                            v134 = (uint16_t)v132;
                            do {
                                v135 = ctz32(v134);
                                if (*(uint32_u *)(((char *)(v133)) + (v135 << 4)) != v123) goto continue_144f146e9;
                                v136 = ((struct s_140031d50_1 *)(*(ptr_u *)(((char *)(v127)) + (uint64_t)(((v130 << 4) | v135) >> 4) * 272 + ((v135 & 0xf) << 4) + 24)));
                                sub_140079d80(v136, a2, v1, (this->f0x127_8 & 8) >> 3, (uint32_t)this->f0x368_8 & 1, 0, 0);
                                if (v136->f0x10_64 == 0 || v136->f0x18_32 == 0) {
                                    v137 = v136;
                                } else {
                                    v137 = v136->f0x1c_32 == -1 ? v136 : ((struct s_140031d50_1 *)(((char *)((void *)v136)) + 16));
                                }
                                v138 = (uint64_t)v46 << 2;
                                *(uint32_u *)(this->f0x318_64 + v138) = v137->f0xc_32;
                                *(uint32_u *)(this->f0x310_64 + v138) = v136->f0xc_32;
                                if (v136->f0x25_8 == 1) {
                                    v139 = ~v136->f0x24_32 << 31;
                                } else {
                                    v139 = 0;
                                }
                                v116 = (this->f0x360_32 & 0x7fffffff) | v139;
                                goto L_b34;
                            continue_144f146e9:
                                v140 = (v134 - 1) & v134;
                                v134 = v140;
                            } while (v134 != 0);
                        continue_144f146f4:
                            v129 = v130 + 1;
                        }
                    }
                }
                v141 = this->f0x338_32;
                v142 = (uint64_t)v46 << 2;
                *(uint32_u *)(this->f0x318_64 + v142) = v141;
                *(uint32_u *)(this->f0x310_64 + v142) = v141;
                v116 = this->f0x360_32 | 0x80000000;
            L_b34:
                this->f0x360_32 = v116;
                if (this->f0x350_64 != 0) {
                    v143 = a2->f0x30_8;
                    v144 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v143 << 3))));
                    v145 = (uint32_t)(((uint64_t)a2 - v144->f0x0_64) / v144->f0x8_32) << 2;
                    if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v143 << 4)) + ((uint64_t)(v145 >> 5) << 2)) >> (v145 & 0x1f)) & 1) {
                        v146 = *(uint64_u *)&g_14a02cf00;
                        local_fa = 1;
                        this->vt->vf12__purecall(this, a2, v146, &local_fa);
                        *(uint8_t *)(this->f0x350_64 + v46) = ctz32((uint32_t)local_fa & 0x1f);
                    }
                }
            }
        }
        v147 = this->f0x35c_32;
        v148 = v147 + 1;
        this->f0x35c_32 = v148;
        if (__builtin_expect(!!((a2->f0x95_8 & 0x40) != 0), 0)) {
            this->f0x2d0_8 = this->f0x2d0_8 | 2;
        }
        if (__builtin_expect(!!(v148 == this->f0x358_32), 0)) {
            this->f0x358_64 = 0;
            this->f0x340_64 = 0;
            this->f0x364_32 = 0;
        }
        if (__builtin_expect(!!(v147 == 0), 0)) {
            ((struct class_14646d530 *)((struct class_14646d530 *)this))->vf2(a2, a3, v3);
            v149 = *(uint64_u *)(a2->f0x0_64 + 568);
            if (__builtin_expect(!!(v149 != (uint64_t)class_1462e68f0__vf71), 0)) {
                v2 = ((fn_t)v149)(a2, local_f8);
            } else {
                v2 = ((uint64_t)(class_1462e68f0__vf71((struct class_1462e68f0 *)a2, local_f8)));
            }
            *(uint128_t *)(((char *)((void *)this)) + 320) = *(uint128_t *)local_f8;
            *(uint128_t *)(((char *)((void *)this)) + 336) = *(uint128_t *)&local_f8[16];
            this->f0x300_64 = 0;
            this->f0x33d_8 = this->f0x33d_8 | 0x10;
            this->f0x121_8 = 255;
        } else {
            v150 = *(uint64_u *)(a2->f0x0_64 + 568);
            if (v150 != (uint64_t)class_1462e68f0__vf71) {
                ((fn_t)v150)(a2, local_f8);
            } else {
                class_1462e68f0__vf71((struct class_1462e68f0 *)a2, local_f8);
            }
            v151 = ((char *)((void *)this)) + 320;
            *(uint128_t *)v151 = v_fmin_x86_32x4(*(uint128_t *)local_f8, *(uint128_u *)v151);
            v152 = ((char *)((void *)this)) + 336;
            *(uint128_t *)v152 = v_fmax_x86_32x4(*(uint128_t *)&local_f8[16], *(uint128_u *)v152);
            v153 = this->f0x125_8;
            if ((v153 & 1) == 0) {
                v154 = 0;
            } else {
                v154 = a2->f0xb4_32 >> 31;
            }
            v155 = (v153 & 0xfe) | v154;
            this->f0x125_8 = v155;
            v2 = v155;
        }
    }
    return v2;
}

void sub_144f14830(void *a1, struct s_144f14830_1 *a2)
{
    uint128_t v1, v2;

    v1 = a2->f0x4_32;
    v2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 48), 0, 4, 1, 5), *(uint128_u *)a2, 0, 1, 4, 6);
    *(uint128_t *)a1 = v_shuffle32x4(v2, v2, 2, 0, 7, 5);
    *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a2)) + 16), (uint128_t)a2->f0x34_32, 0, 1, 2, 4);
    *(uint128_t *)(((char *)(a1)) + 32) = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a2)) + 32), (uint128_t)a2->f0x38_32, 0, 1, 2, 4);
    return;
}

void sub_144f14870(struct s_144f14870_0 *a1)
{
    uint8_t v1, v2;

    if (a1->f0x8_32 == 0) {
        v1 = 1;
    } else {
        v1 = a1->f0x40_32 == 0;
    }
    if (v1 != 0 || (a1->f0x78_64 | a1->f0x68_64) == 0) {
        v2 = 0;
    } else {
        v2 = (a1->f0x88_8 >> 2) & 2;
    }
    a1->f0x88_8 = (a1->f0x88_8 & 0xfd) | v2;
    return;
}

void sub_144f148c0(uint64_t a1, void *a2, struct s_144f148c0_2 *a3)
{
    uint64_t v1, v4;
    uint8_t v2, v5;
    uint32_t v3;
    uint64_t local_18;

    local_18 = (uint64_t)a3;
    if (__builtin_expect(!!((a1 >> 51) & 1), 0)) {
        v1 = sub_144e8f2f0(a3, ((struct s_140001830_35 *)(&g_148fc7180)));
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            v2 = 255;
        } else if ((~a3->f0xa4_32 & 0x7ffe) == 0) {
            v2 = 0;
        } else {
            v3 = a3->f0xa0_32;
            v4 = sub_144d9d7a0((uint16_t)v3, v3 >> 16);
            v2 = -(uint8_t)v4;
        }
        *(uint8_t *)(((char *)(a2)) + 62) = v2;
        v5 = (uint32_t)sub_145232960(((struct s_140008d40_0 *)(&local_18)), 8) >> 8;
    } else {
        *(uint8_t *)(((char *)(a2)) + 62) = a3->f0xba_8;
        v5 = a3->f0xbb_8;
    }
    *(uint8_t *)(((char *)(a2)) + 63) = v5;
    return;
}

void class_14646d530::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4, uint64_t x1)
{
    struct s_144f14950_32 *v1;
    uint32_t v2;

    this->f0x2d0_8 = this->f0x2d0_8 & 0xfe;
    if (__builtin_expect(!!((a2->f0x30_8 & 0xfe) != 12), 0)) {
        v1 = (struct s_144f14950_32 *)a2->f0x80_64;
        if (__builtin_expect(!!(v1 == NULL || (v1->f0x30_8 & 0xfe) != 12), 0)) {
            v2 = a2->f0x88_16;
        } else {
            v2 = v1->f0xe8_32;
        }
        this->f0x2b4_32 = v2;
    } else {
        this->f0x2b4_32 = a2->f0xe8_32;
        *(uint128_t *)(((char *)((void *)this)) + 320) = *(uint128_t *)(((char *)((void *)a2)) + 240);
        *(uint128_t *)(((char *)((void *)this)) + 336) = *(uint128_t *)(((char *)((void *)a2)) + 256);
    }
    *(v256_u *)(((char *)((void *)this)) + 504) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    this->f0x2b0_32 = 0;
    class_14646d8b0__vf2((struct class_14646d8b0 *)this, ((struct class_1462e68f0 *)(a2)), a3, a4); return;
}

void class_14646d060::vf12(struct s_140051bc0_1 *a2, struct class_1463ddb40 *a3, uint64_t a4)
{
    uint64_t v1;

    v1 = (uint64_t)this->vt->vf52;
    if (__builtin_expect(!!(v1 != (uint64_t)class_14646d060__vf52), 0)) {
        ((fn_t)v1)(this, a2, a3, 1, a4);
    } else {
        class_14646d060__vf52(this, a2, a3, 1, a4);
    }
    return;
}

uint64_t sub_144f14a50(struct s_144f14a50_0 *a1, uint128_t a2)
{
    bool v1;
    uint32_t v2, v3;
    uint8_t v4;

    if (__builtin_expect(!!((uint8_t)sub_144f14c70(a1->f0x14_32, 2) != 0), 0)) {
        if (!(1.501f > as_f32((uint32_t)a2))) {
            return 0xae5197db;
        }
        if (as_f32((uint32_t)a2) >= 0.101f) {
            if (__builtin_expect(!!(1.001f > as_f32((uint32_t)a2)), 0)) {
                return 0x86c9eb50;
            }
        }
        v1 = !(as_f32((uint32_t)a2) >= 1.001f);
        v2 = 0x67f65ca9;
        v3 = 0xa915baa2;
    } else if (*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x40_8 << 2) + 20) == 1) {
        if (((uint8_t)((uint32_t)v_fcmp_ole32x4(0x3dced917, a2) & (uint32_t)v_fcmp_olt32x4(a2, 0x3f8020c5)) & 1) == 0) {
            if (!(as_f32((uint32_t)a2) >= 1.001f)) {
                if (1.501f > as_f32((uint32_t)a2)) {
                    return 0x43fb099e;
                }
            }
        }
        if (!(1.501f > as_f32((uint32_t)a2))) {
            return 0x3593cf09;
        }
        if (as_f32((uint32_t)a2) >= 0.101f) {
            if (1.001f > as_f32((uint32_t)a2)) {
                return 0x8c31a98;
            }
        }
        v1 = !(as_f32((uint32_t)a2) >= 1.001f);
        v2 = 0x43fb099e;
        v3 = 0x6cb208a0;
    } else {
        v4 = (uint32_t)v_fcmp_ole32x4(0x3fc020c5, a2) & (uint32_t)v_fcmp_olt32x4(a2, 0x40001062);
        if (((uint8_t)(v_fcmp_ole32x4(0x3f8020c5, a2) & v_fcmp_olt32x4(a2, 0x3fc020c5)) & 1) == 0) {
            if (!(as_f32((uint32_t)a2) >= 2.001f)) {
                if ((v4 & 1) != 0) {
                    return 0xfff7e7a4;
                }
                return !(as_f32((uint32_t)a2) >= 0.101f) ? 0x9072a713 : (!(1.001f > as_f32((uint32_t)a2)) ? (uint32_t)0x9072a713 : 0xd827c3db);
            }
        }
        if ((v4 & 1) != 0) {
            return 0xfff7e7a4;
        }
        if (as_f32((uint32_t)a2) >= 0.101f) {
            if (1.001f > as_f32((uint32_t)a2)) {
                return 0xd827c3db;
            }
        }
        if (as_f32((uint32_t)a2) >= 1.001f) {
            if (1.501f > as_f32((uint32_t)a2)) {
                return 0xaba49932;
            }
        }
        v1 = !(as_f32((uint32_t)a2) >= 2.001f);
        v2 = 0x9072a713;
        v3 = 0xbd8817db;
    }
    return v1 ? v2 : v3;
}

int8_t sub_144f14c70(uint32_t a1, uint32_t a2)
{
    return a1 == a2;
}

int8_t sub_144f14c80(struct s_144f14c80_0 *a1)
{
    struct s_144f14c80_32 *v1;
    uint16_t v2, v5, v8;
    struct s_144f14c80_33 *v3, *v6;
    int16_t v4, v7;
    uint8_t v9;

    sub_144f14d30(a1);
    a1->f0x221_8 = 0;
    v1 = (struct s_144f14c80_32 *)a1->f0x218_64;
    if (v1 != NULL) {
        for (;;) {
            v2 = v1->f0x22c_16;
            if (__builtin_expect(!!(((uint8_t)v2 & 1) != 0), 0)) {
                v3 = (struct s_144f14c80_33 *)v1->f0x8_64;
                if (v3->f0x710_64 != 0) {
                    v4 = 0xfffc;
                    v5 = 2;
                    v1->f0x22c_16 = v5 | (v4 & (uint32_t)v2);
                    goto continue_b4;
                }
            }
            if (((uint8_t)v2 & 2) == 0) goto continue_b4;
            v6 = (struct s_144f14c80_33 *)v1->f0x8_64;
            if (v6->f0x710_64 != 0) goto continue_b4;
            v7 = 0xfff1;
            v8 = 8;
            v1->f0x22c_16 = v8 | (v7 & (uint32_t)v2);
        continue_b4:
            sub_144f14d30(v1);
            v9 = a1->f0x221_8 | v1->f0x208_8;
            a1->f0x221_8 = v9;
            v1 = (struct s_144f14c80_32 *)v1->f0x210_64;
            if (v1 == NULL) {
                return (v9 | a1->f0x208_8) & 1;
            }
        }
    }
    return (0 | a1->f0x208_8) & 1;
}

void sub_144f14d30(struct s_144f14d30_0 *a1)
{
    struct s_144f14d30_32 *v1, *v2;
    uint8_t local_20[16];

    a1->f0x208_8 = 0;
    *(uint32_u *)local_20 = 3;
    *(uint64_u *)&local_20[8] = 0;
    v1 = (struct s_144f14d30_32 *)a1->f0x1e8_64;
    while (v1 != NULL) {
        v2 = (struct s_144f14d30_32 *)v1->f0x18_64;
        VCALL(v1, 2)(v1, local_20);
        v1 = v2;
    }
    return;
}

void class_146529350::vf2(void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v12, v18, v21, v23, v24, v25, v29, v33;
    void *v3, *v11, *v17, *v22, *v28, *v32;
    uint64_t v7, v8, v9, v10, v15, v16, v26, v31, v34, v35;
    bool v13, v30;
    struct s_144f14d80_32 *v14;
    struct class_1463fa388 *v19;
    struct s_144f14d80_34 *v20;
    struct s_144f14d80_35 *v27;
    struct s_144f14d80_33 *v36;
    uint64_t local_340;
    uint8_t local_338[24];
    uint8_t local_320[16];
    uint8_t local_310[720];

    v1 = *(uint32_u *)a2;
    if (v1 == 3) {
        v2 = this->f0x20_32;
        v4 = v2 << 4;
        v3 = (void *)this->f0x28_64;
        if (v4 != 0) {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 912 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        } else {
            v5 = 0;
        }
        v7 = (uint64_t)(v2 & 0xfffffff) * 912;
        v8 = (uint64_t)(v5 >> 4) * 912 + (v5 & 0xf) * 56;
        if (v8 != v7) {
            v9 = v7 + 16;
            v10 = v8 + 16;
            for (;;) {
                v11 = *(ptr_u *)(((char *)(v3)) + v10 + 48);
                if ((uint8_t)(*(uint8_t *)(((char *)(v11)) + 8) - 1) > 1 || *(uint8_t *)(((char *)(v11)) + 9) != 4) {
                    *(uint8_t *)(((char *)(v11)) + 9) = 5;
                }
                if (__builtin_expect(!!(v5 != v4), 0)) {
                    v12 = v5 + 1;
                    for (;;) {
                        v13 = v12 == v4;
                        if (v12 >= v4) {
                            if (v13) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 912 + (v12 & 0xf)))) goto L_b22;
                        v12 = v12 + 1;
                    }
                    v12 = v4;
                } else {
                    v12 = v4;
                }
            L_b22:
                v10 = (uint64_t)(v12 >> 4) * 912 + (v12 & 0xf) * 56 + 16;
                if (v10 == v9) break;
                v5 = v12;
            }
        }
        *(ptr_u *)&local_320[8] = local_310;
        *(uint64_u *)local_320 = 15;
        v14 = (struct s_144f14d80_32 *)this->f0x10_64;
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            sub_144f15170(((char *)((void *)v14)) + (uint64_t)v14->f0x78_32 * 48 + 128, ((struct s_140003fc0_0 *)(local_320)));
            if (*(uint32_u *)&local_320[4] != 0) {
                v15 = 0;
                v16 = 0;
                for (;;) {
                    v17 = (void *)(*(uint64_u *)&local_320[8] + v15);
                    v18 = (uint32_t)sub_14336eca0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)), ((struct s_1404f09f0_1 *)(v17)));
                    if (__builtin_expect(!!(v18 == -1), 0)) {
                        v19 = (struct class_1463fa388 *)sub_144f97130(64);
                        if (v19 != NULL) {
                            ((struct class_1463fa388 *)(v19))->ctor(this);
                            local_340 = (uint64_t)v19;
                            v19->f0x9_8 = 1;
                            sub_14336f710(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)), ((uint64_t)(local_338)), ((struct s_1404f09f0_1 *)(v17)), ((uint64_t)(&local_340)));
                        }
                    } else {
                        v20 = ((struct s_14005c700_42 *)(*(ptr_u *)((uint64_t)(v18 & 0xf) * 56 + ((uint64_t)(v18 >> 4) * 912 + this->f0x28_64) + 64)));
                        if (v20 != NULL) {
                            v20->f0x9_8 = 4;
                        }
                    }
                    v16 = v16 + 1;
                    v15 = v15 + 48;
                    if (v16 >= *(uint32_u *)&local_320[4]) break;
                }
            }
            v21 = this->f0x20_32;
            v23 = v21 << 4;
            v22 = (void *)this->f0x28_64;
            if (v23 != 0) {
                v24 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v24 >> 4) * 912 + (v24 & 0xf)))) break;
                    v25 = v24 + 1;
                    if (v23 == v25) {
                        v24 = v23;
                        break;
                    }
                    v24 = v25;
                }
            } else {
                v24 = 0;
            }
            v26 = (uint64_t)(v24 >> 4) * 912 + (v24 & 0xf) * 56;
            if (__builtin_expect(!!(v26 != (uint64_t)(v21 & 0xfffffff) * 912), 1)) {
                v27 = ((struct s_140014250_35 *)(((char *)(v22)) + (v26 + 16)));
                for (;;) {
                    v28 = (void *)v27->f0x30_64;
                    sub_14336e790(v28, ((struct s_14336e790_1 *)(v27)), v14);
                    if (*(uint8_t *)(((char *)(v28)) + 8) == 3) {
                        *(uint8_t *)(((char *)(v28)) + 9) = 5;
                    }
                    if (__builtin_expect(!!(v24 != v23), 0)) {
                        v29 = v24 + 1;
                        for (;;) {
                            v30 = v29 == v23;
                            if (v29 >= v23) {
                                if (v30) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v29 >> 4) * 912 + (v29 & 0xf)))) goto L_b54;
                            v29 = v29 + 1;
                        }
                        v29 = v23;
                    } else {
                        v29 = v23;
                    }
                L_b54:
                    v31 = (uint64_t)(v29 & 0xf) * 56 + ((uint64_t)(v29 >> 4) * 912 + (uint64_t)v22);
                    v27 = (struct s_144f14d80_35 *)(v31 + 16);
                    if (v31 == (uint64_t)(this->f0x20_32 & 0xfffffff) * 912 + this->f0x28_64) break;
                    v24 = v29;
                }
            }
            if (this->f0x24_32 != 0) {
                v14->f0x208_8 = 1;
            }
        }
        v32 = *(ptr_u *)&local_320[8];
        v33 = *(uint32_u *)&local_320[4];
        if (v33 != 0) {
            v34 = ((uint64_t)v33 << 4) + ((uint64_t)v33 << 5);
            v35 = 0;
            do {
                v36 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v32)) + v35)));
                if (v36 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v36->f0x30_64)));
                }
                v35 = v35 + 48;
            } while (v34 != v35);
            v32 = *(ptr_u *)&local_320[8];
        }
        *(uint32_u *)&local_320[4] = 0;
        if (__builtin_expect(!!((void *)local_310 != v32 && v32 != NULL), 1)) {
            sub_144d9c130(((uint64_t)(v32)));
        }
    } else if (v1 == 4) {
        sub_140090430(this); return;
    }
    return;
}

void sub_144f15170(void *a1, struct s_143370320_0 *a2)
{
    struct s_144f15170_32 *v1;
    struct s_144f15170_33 *v2;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[34];

    sub_144da60a0(((struct s_144cd75c0_0 *)(local_58)), a1, 26, 0x5b207e6d);
    if (__builtin_expect(!!(*(uint8_t *)&local_58[33] != 0), 1)) {
        return;
    }
    for (;;) {
        v1 = ((struct s_144f15170_32 *)(*(ptr_u *)&local_58[8]));
        v2 = (struct s_144f15170_33 *)v1->f0x28_64;
        local_60 = (uint64_t)v2;
        if (v2 != NULL && v1->f0xf_8 == 26) {
            local_64 = v1->f0x10_32;
            local_68 = (uint32_t)sub_145305650(v1->f0x1c_32, v2->f0x48_32, v2->f0x4c_32, v1->f0x18_32);
            sub_143370320(a2, &local_60, ((struct s_140003340_34 *)(((char *)((void *)v1)) + 16)), &local_64, ((uint64_t)(&local_68)));
        }
        sub_144db7670(((struct s_144cd75c0_0 *)(local_58)));
        if (*(uint8_t *)&local_58[33] == 1) break;
    }
    return;
}

int8_t sub_144f15230(struct s_144f15230_0 *a1)
{
    uint8_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x63_8;
    if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
        v2 = 2;
    } else {
        v3 = sub_1400905e0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        v2 = (uint8_t)v3 << 1;
    }
    a1->f0x63_8 = (v1 & 0xfc) | v2;
    return v2;
}

struct class_146208200 *class_146208200::ctor(uint8_t a2)
{
    struct s_144f15270_32 *v1;
    uint32_t v2;

    ((struct class_1465283f0 *)((struct class_1465283f0 *)this))->ctor_5();
    this->vt = ((struct class_146208200_vtbl *)((void *)&g_146208200));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x31_64 = 0;
    this->f0x38_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f800000;
    this->f0x90_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x92_32 = 0x4000ffff;
    this->f0x96_16 = ((uint32_t)this->f0x96_16 & 0xfffff000) | 5;
    this->f0x9a_16 = 0;
    this->f0x9c_64 = 0xfffcffff0001ffff;
    this->f0xa4_32 = 0xffff7ffe;
    this->f0x30_8 = a2;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)a2 << 3))));
    v2 = (uint32_t)(((uint64_t)this - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0x9c_32 = (((uint32_t)a2 & 0x1f) << 17) | v2 | ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) << 5) & 0xffc00000);
    this->f0xa8_64 = 0;
    this->f0x98_16 = 0xffff;
    this->f0x34_32 = 3;
    this->f0xa4_32 = 0xffff7ffe;
    ((void (*)(FD_ANYARGS))sub_144e3af40)(((char *)((void *)this)) + 160, 0);
    this->f0xa4_32 = this->f0xa4_32 | 0x7ffe;
    return this;
}

struct class_1465283f0 *class_1465283f0::ctor_5(uint64_t x1)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465283f0_vtbl *)((void *)&g_1465283f0));
    sub_144f15400(((struct s_144f15400_0 *)(((char *)((void *)this)) + 16)), 1);
    return this;
}

struct class_1466c7160 *class_1466c7160::ctor(uint64_t x1)
{
    this->vt = ((struct class_1466c7160_vtbl *)((void *)&g_1466c7160));
    this->f0x8_16 = 0xffff;
    return this;
}

struct s_144f15400_0 *sub_144f15400(struct s_144f15400_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x8_64 = 0;
    }
    sub_1451f28d0(a1, a2);
    return a1;
}

int32_t sub_144f15470(void *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint128_t v5;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 8);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_14547b660), 0)) {
        if (v1 == (uint64_t)sub_14503f490) {
            v2 = 0;
        } else if (v1 == (uint64_t)sub_144f480c0) {
            v2 = 6;
        } else {
            v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(a2, sub_144f480c0);
        }
    } else {
        v2 = 3;
    }
    v3 = sub_144f155b0(v2);
    if ((uint8_t)v3 != 0) {
        v4 = a5;
        local_58 = 0;
        local_98 = *(uint128_t *)a3;
        local_68 = 0;
        sub_144f155d0(&local_58, a2, &local_98);
        local_a8 = *(uint128_t *)a4;
        sub_144f155d0(&local_68, a2, &local_a8);
        sub_144f15670(((struct s_14001b8c0_0 *)(&local_78)), ((uint64_t)(a2)), &local_58);
        sub_144f15670(((struct s_14001b8c0_0 *)(&local_88)), ((uint64_t)(a2)), &local_68);
        v5 = local_78;
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), v_fsub32x4(local_88, v5), v5);
    }
    return v3;
}

uint64_t sub_144f155b0(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)879 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 10));
}

void sub_144f155d0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    v1 = *(uint64_u *)(*(uint64_u *)a2 + 8);
    if (__builtin_expect(!!(v1 == (uint64_t)sub_14547b660), 1)) {
        v2 = 3;
    } else if (v1 != (uint64_t)sub_14503f490) {
        if (v1 == (uint64_t)sub_144f480c0) {
            v2 = 6;
        } else {
            v2 = ((fn_t)v1)(a2, a2, v1, sub_144f480c0);
        }
    } else {
        v2 = 0;
    }
    sub_144f15640(a1, (uint32_t)v2, &local_18);
    return;
}

void sub_144f15640(void *a1, uint32_t a2, void *a3)
{
    if (__builtin_expect(!!(a2 > 10), 1)) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0: case 1: case 2: case 3: case 5: case 6: case 10:
        *(uint128_t *)a1 = *(uint128_t *)a3;
        break;
    case 4: case 7:
        break;
    case 8: case 9:
        *(uint128_t *)a1 = *(uint128_t *)a3;
        return;
    default:
        __unreachable();
    }
    return;
}

uint64_t sub_144f15670(struct s_140090640_0 *a1, uint64_t a2, void *a3)
{
    void *v1;
    uint64_t v2, v5, v7;
    uint32_t v3, v8;
    uint128_t v4, v6, v9;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[168];

    v1 = *(ptr_u *)(*(uint64_u *)a2 + 8);
    if ((void *)v1 != sub_14547b660) {
        if (__builtin_expect(!!((void *)v1 != sub_14503f490), 0)) {
            if (__builtin_expect(!!((void *)v1 != sub_144f480c0), 0)) {
                v1 = (void *)((fn_t)v1)(a2, a2, a3, sub_144f480c0);
                if ((uint32_t)(uint64_t)v1 != 8) {
                    if ((uint32_t)(uint64_t)v1 > 10) {
                        return (uint64_t)v1;
                    }
                    v2 = (uint32_t)(uint64_t)v1;
                    v1 = ((char *)((void *)g_1467662d8)) + *(int32_u *)(g_1467662d8 + (v2 << 2));
                    switch (v2) {
                    case 0:
                        goto L_b2;
                    case 1:
                        v3 = *(uint32_u *)(a2 + 8);
                        local_158 = *(uint128_t *)a3;
                        ((void (*)(FD_ANYARGS))sub_1450f29e0)(a1, v3, &local_158, 216);
                        return (uint64_t)v1;
                    case 2:
                        local_d8 = *(uint128_t *)a3;
                        sub_140090640(a1, *(uint32_u *)(a2 + 8), *(uint32_u *)(a2 + 12), ((struct s_140001550_33 *)(&local_d8)));
                        return (uint64_t)v1;
                    case 3:
                        goto L_b10;
                    case 4: case 7: case 8:
                        return (uint64_t)v1;
                    case 5:
                        v1 = (void *)((struct class_146681240 *)((struct class_146681240 *)local_c8))->ctor();
                        local_138 = *(uint64_u *)(a2 + 8);
                        sub_140090630(((struct s_140090630_0 *)(local_c8)), &local_138);
                        v4 = *(uint128_t *)a3;
                        v5 = (uint64_t)local_128;
                        a2 = (uint64_t)local_c8;
                        goto L_b13;
                    case 6:
                        v4 = *(uint128_t *)a3;
                        v5 = (uint64_t)local_118;
                        goto L_b13;
                    case 9:
                        ((struct class_146681330 *)((struct class_146681330 *)local_c8))->ctor();
                        sub_14436f070(((struct s_1401b3800_1 *)(local_c8)), ((struct s_14390f4a0_0 *)(a2)));
                        a2 = (uint64_t)local_c8;
                        v6 = *(uint128_t *)a3;
                        v7 = (uint64_t)local_108;
                        break;
                    case 10:
                        v8 = *(uint32_u *)(a2 + 8);
                        local_148 = *(uint128_t *)a3;
                        ((void (*)(FD_ANYARGS))sub_144375b00)(a1, v8, &local_148, 216);
                        return (uint64_t)v1;
                    default:
                        __unreachable();
                    }
                } else {
                    v6 = *(uint128_t *)a3;
                    v7 = (uint64_t)local_f8;
                }
                *(uint128_t *)v7 = v6;
                v1 = (void *)sub_144f13850(a1, ((void *)(a2)), ((void *)(v7)));
                return (uint64_t)v1;
            }
            v4 = *(uint128_t *)a3;
            v5 = (uint64_t)local_118;
        L_b13:
            *(uint128_t *)v5 = v4;
            sub_145109e40(a1, ((struct class_146681240 *)(a2)), ((struct s_140025f40_2 *)(v5)));
            return (uint64_t)v1;
        }
    L_b2:
        v9 = *(uint128_t *)(a2 + 16);
        local_168 = v9;
        local_178 = *(uint128_t *)a3;
        sub_144f15840(a1, &local_168, &local_178);
        return (uint64_t)v1;
    }
L_b10:
    local_e8 = *(uint128_t *)a3;
    v1 = (void *)sub_144e0ab30(a1, ((struct s_140025f40_1 *)(a2)), ((struct s_14001b8c0_0 *)(&local_e8)));
    return (uint64_t)v1;
}

void sub_144f15840(void *a1, void *a2, void *a3)
{
    *(uint128_t *)a1 = v_fmul32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    return;
}
