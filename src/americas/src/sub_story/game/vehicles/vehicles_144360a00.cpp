#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144360a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/audio/audio_140013840.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/system/system_14011f4e0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401ea6e0.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/network/network_140dcc220.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efa960.h"
#include "americas/src/sub_story/game/system/system_140f36800.h"
#include "americas/src/sub_story/game/animation/animation_1414d23f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647dc0.h"
#include "americas/src/sub_story/game/animation/animation_1417b46a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417dbf80.h"
#include "americas/src/sub_story/game/stats/stats_141cacca0.h"
#include "americas/src/sub_story/game/physics/physics_14211c580.h"
#include "americas/src/sub_story/game/animation/animation_144345430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144822e20.h"
#include "americas/src/sub_story/game/stats/stats_144830ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/peds/peds_1455d31d0.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"

void sub_144360a00(uint64_t a1, struct s_144360a00_1 *a2, struct s_144360a00_2 *a3, struct s_144360a00_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v6, v27, v33, v36, v38, v41, v43, v44, v47, v49, v50, v51, v53, v57, v68, v70, v78,
        v88, v89, v90, v94, v96, v104, v107, v111, v112, v113, v114, v117, v119, v121;
    uint128_t v3, v13, v14, v15, v19, v21, v22, v25, v30, v42, v46, v115;
    struct s_144360a00_33 *v4;
    uint64_t v5, v29, v34, v39, v40, v54, v55, v56, v71, v72, v74, v75, v81, v82, v83, v91, v93, v97,
        v98, v99, v100, v105, v106, v109, v110;
    struct s_144360a00_34 *v7;
    float v8, v9, v10, v11, v16, v17, v18, v20, v23, v24, v26;
    void *v12, *v28, *v32, *v37, *v45, *v48, *v58, *v59, *v62, *v63, *v64, *v69, *v73, *v77, *v79, *v80,
        *v84, *v86, *v87, *v92, *v95, *v101, *v102, *v103, *v108, *v116, *v120;
    struct s_144d9f880_0 *v31;
    struct s_144360a00_35 *v35;
    struct s_144360a00_36 *v52, *v85;
    bool v60, v65;
    uint8_t v61;
    struct s_1443616b0_0 *v66;
    struct s_144360a00_37 *v67;
    struct s_144360a00_38 *v76;
    struct s_144360a00_39 *v118;
    uint8_t local_1b8[36];
    uint8_t local_194[36];
    uint64_t local_170;
    uint8_t local_168[48];
    uint32_t local_138;
    uint8_t local_130[8];
    uint8_t local_128[64];

    v1 = a7;
    *(uint64_u *)&local_194[28] = a1;
    sub_140438820(local_1b8);
    *(uint64_u *)local_130 = 16;
    sub_144361410(((struct s_140552370_1 *)(a2)), ((struct s_140001550_33 *)(local_130)));
    if (a3->f0x10_16 <= v1) {
        sub_14019a120(((struct s_14019a120_0 *)(local_1b8)));
        return;
    }
    *(ptr_u *)&local_168[40] = ((char *)((void *)a2)) + 1408;
    v2 = v1;
    v3 = 0xff7fffff;
    do {
        v4 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&local_194[28] + 8)));
        v5 = a3->f0x8_64 + ((uint64_t)v2 << 4);
        v6 = *(uint32_u *)v5;
        v7 = (struct s_144360a00_34 *)sub_1400ff260(((struct s_1400262f0_0 *)(v4->f0x10_64)), v4->f0x18_16, v6);
        if (v7 == NULL) goto continue_b46;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7, __noarg, v6)   == 0) goto continue_b46;
        sub_144361450(((struct s_144361450_0 *)(*(uint64_u *)&local_194[28])), ((uint64_t)(local_168)), v6);
        v8 = *(float_u *)&g_14abce284 - *(float_u *)local_168;
        if (!(0.0f > v8)) {
            v9 = v8 * 0.1f;
            v10 = as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9)));
        } else {
            v11 = f32_fma(v8, 0.00027777778f, 1.0f);
            v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 0.0f), u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v11), 5.0f, -5.0f)), 0, 32)));
        }
        v12 = (void *)(v5 + 4);
        v13 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 224), *(uint128_u *)&local_168[16]);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) * 0.0044444446f;
        v17 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16))), 1.0f - v10, v10);
        v18 = a2->f0x124_f32;
        v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v18), u128(0x3f0000003f000000, 0x3f0000003f000000), (uint128_t)as_u32(v18));
        v20 = a2->f0x128_f32;
        v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v20), u128(0x3e8000003e800000, 0x3e8000003e800000), (uint128_t)as_u32(v20));
        ((void (*)(FD_ANYARGS))sub_14011f4e0)(v7,   &v22);
        v23 = *(float_u *)v12;
        v24 = f32_fma(v17, as_f32((uint32_t)v21), f32_fma(v10, as_f32((uint32_t)v19), as_f32((uint32_t)v22)));
        v25 = insert128(v22, as_u32(v24), 0, 32);
        v26 = v24 + v23;
        if (as_f32((uint32_t)v3) > v26) goto continue_b46;
        v27 = a4->f0x4_32;
        v28 = (void *)a4->f0x8_64;
        a4->f0x4_32 = v27 + 1;
        v29 = ((uint64_t)v27 << 7) + (uint64_t)v28;
        if (__builtin_expect(!!(v28 != NULL), 0)) {
            *(float_u *)v29 = v24;
            *(uint64_u *)(v29 + 16) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)(v29 + 16))) + 8) = 0;
            *(uint64_u *)(v29 + 32) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)(v29 + 32))) + 8) = 0;
            *(uint64_u *)(v29 + 48) = 0;
            *(uint64_u *)(((char *)((void *)(v29 + 48))) + 8) = 0x3f800000;
            *(uint128_t *)(v29 + 64) = 0;
            *(uint32_u *)(v29 + 80) = v6;
            *(uint64_u *)(v29 + 84) = 0;
            *(float_u *)(v29 + 92) = v23;
            *(uint64_u *)(v29 + 96) = 0x7f7fffff7f7fffff;
            *(uint32_u *)(v29 + 104) = 0xffffffff;
            *(uint64_u *)(v29 + 112) = 0;
        }
        v30 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)!(v26 < as_f32((uint32_t)v3)), 0, 32), v25, v3);
        v3 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < v24), 0, 32), v30, v3);
        v31 = (struct s_144d9f880_0 *)VCALL(v7, 7)(v7, v30, v23);
        v32 = *(ptr_u *)&g_146da6f90;
        if ((uint8_t)sub_144d9f880(v31, v32) != 0) {
            v33 = v7->f0x14_32;
            v34 = ((uint64_t)v33 << 32) | v7->f0x18_32;
            if (v34 == 0) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7, v32)   == 8) {
                    *(uint32_u *)(v29 + 84) = v7->f0x14_32;
                    *(uint32_u *)(v29 + 88) = v7->f0x18_32;
                    goto L_b45;
                }
            }
            v35 = (struct s_144360a00_35 *)a2->f0x720_64;
            if (v35 != NULL) {
                v36 = v35->f0x0_32;
                if (v36 != 0) {
                    v37 = (void *)v35->f0x8_64;
                    v38 = v36 - 1;
                    v39 = ((v33 >> 1) ^ v34) * 0xff51afd7ed558ccd;
                    v40 = ((v39 >> 33) ^ v39) * 0xc4ceb9fe1a85ec53;
                    v41 = (v40 >> 33) ^ v40;
                    v42 = (uint8_t)v41 & 0x7f;
                    v43 = v41 >> 7;
                    for (;;) {
                        v44 = v43 & v38;
                        v45 = ((char *)(v37)) + (uint64_t)v44 * 272;
                        v46 = *(uint128_t *)v45;
                        v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v47 != 0) {
                            v48 = ((char *)(v45)) + 16;
                            v49 = (uint16_t)v47;
                            do {
                                v50 = ctz32(v49);
                                if (*(uint64_u *)(((char *)(v48)) + (v50 << 4)) != v34) goto continue_144360db2;
                                v51 = (v44 << 4) | v50;
                                if (v51 == -1) goto L_b45;
                                v52 = ((struct s_144360a00_36 *)(*(ptr_u *)(((char *)(v37)) + (uint64_t)(v51 >> 4) * 272 + ((v50 & 0xf) << 4) + 24)));
                                local_170 = (uint64_t)v52;
                                if (v52 == NULL) goto L_b45;
                                v53 = *(uint32_u *)&local_1b8[8];
                                if (v53 != 0) {
                                    v54 = *(uint64_u *)local_1b8;
                                    v55 = (((uint64_t)v52 >> 33) ^ (uint64_t)v52) * 0xff51afd7ed558ccd;
                                    v56 = ((v55 >> 33) ^ v55) * 0xc4ceb9fe1a85ec53;
                                    v57 = (uint32_t)(v56 >> 33) ^ (uint32_t)v56;
                                    v58 = (void *)(v54 + ((uint64_t)((v53 - 1) & v57) << 3));
                                    v59 = *(ptr_u *)v58;
                                    v60 = v59 == NULL;
                                    v61 = v60;
                                    if (!v60 && v59 != v52) {
                                        v62 = (void *)(v54 + ((uint64_t)v53 << 3));
                                        do {
                                            v63 = ((char *)(v58)) + 8;
                                            v58 = (void *)(v63 == v62 ? v54 : (uint64_t)v63);
                                            v64 = *(ptr_u *)v58;
                                            v65 = v64 == NULL;
                                            v61 = v65;
                                        } while (!v65 && v64 != v52);
                                    }
                                    if (v61 == 0) goto continue_b46;
                                }
                                if ((uint8_t)sub_144830ff0(v52->f0xa0_32, ((void *)(v52->f0xa8_64)), v34, local_194) == 0) goto L_b45;
                                v66 = (struct s_1443616b0_0 *)a6;
                                *(ptr_u *)&local_194[4] = a2;
                                v67 = (struct s_144360a00_37 *)v52->f0x20_64;
                                *(ptr_u *)&local_194[12] = a3;
                                *(ptr_u *)&local_194[20] = a4;
                                sub_1443616b0(v66, ((struct s_1400155c0_1 *)(local_168)), &local_170);
                                v69 = *(ptr_u *)local_168;
                                v68 = *(uint32_u *)&local_168[12];
                                v70 = v68 & 0xf;
                                v71 = v68 >> 4;
                                if (__builtin_expect(!!(*(uint8_t *)&local_168[16] == 1), 1)) {
                                    *(ptr_u *)&local_1b8[24] = v52;
                                    v72 = (v70 << 6) + (v71 * 1040 + (uint64_t)v69);
                                    v73 = (void *)(v72 + 24);
                                    *(uint64_u *)(v72 + 16) = *(uint64_u *)&local_1b8[24];
                                    ((struct class_146209118 *)((struct class_146209118 *)v73))->ctor_14();
                                    *(uint32_u *)(v72 + 40) = 1;
                                    *(v256_u *)(v72 + 48) = v256(0, 0, 0, 0);
                                    *(ptr_u *)v73 = (void *)&g_14669e990;
                                    v52 = ((struct s_144360a00_36 *)(*(ptr_u *)&local_1b8[24]));
                                }
                                v74 = (v70 << 6) + ((uint64_t)v69 + v71 * 1040);
                                v75 = *(uint64_u *)(v74 + 64);
                                *(uint64_u *)&local_1b8[24] = v74 + 24;
                                if (v75 == 0) {
                                    v76 = ((struct s_144360a00_38 *)(*(ptr_u *)&local_1b8[24]));
                                    VCALL(v76, 2)(v76, ((char *)((void *)v67)) + 8, 1, 1);
                                    if (__builtin_expect(!!((uint8_t)sub_140efa960(v76->f0x20_64, ((struct s_1402e0eb0_32 *)(v76->f0x28_64)), ((struct s_140efaa80_0 *)(*(uint64_u *)&local_168[40]))) == 0), 0)) {
                                        v77 = *(ptr_u *)&local_1b8[24];
                                        VCALL(v77, 3)(v77);
                                        v78 = *(uint32_u *)&local_1b8[8];
                                        v79 = *(ptr_u *)local_1b8;
                                        if (v78 == 0) {
                                            v80 = (void *)sub_144d9c140(8, 256);
                                            *(ptr_u *)local_1b8 = v80;
                                            if (v80 != NULL) {
                                                *(v256_u *)(((char *)(v80)) + 224) = v256(0, 0, 0, 0);
                                                *(v256_u *)(((char *)(v80)) + 192) = v256(0, 0, 0, 0);
                                                *(v256_u *)(((char *)(v80)) + 160) = v256(0, 0, 0, 0);
                                                *(v256_u *)(((char *)(v80)) + 128) = v256(0, 0, 0, 0);
                                                *(v256_u *)(((char *)(v80)) + 96) = v256(0, 0, 0, 0);
                                                *(v256_u *)(((char *)(v80)) + 64) = v256(0, 0, 0, 0);
                                                *(v256_u *)(((char *)(v80)) + 32) = v256(0, 0, 0, 0);
                                                *(v256_u *)v80 = v256(0, 0, 0, 0);
                                            }
                                            *(uint64_u *)&local_1b8[8] = 32;
                                            if (v79 == NULL) {
                                                v81 = 32;
                                                v79 = v80;
                                            } else {
                                                sub_144d9c130(((uint64_t)(v79)));
                                                v81 = *(uint32_u *)&local_1b8[8];
                                                v79 = *(ptr_u *)local_1b8;
                                            }
                                        } else {
                                            v81 = v78;
                                        }
                                        v82 = (((uint64_t)v52 >> 33) ^ (uint64_t)v52) * 0xff51afd7ed558ccd;
                                        v83 = ((v82 >> 33) ^ v82) * 0xc4ceb9fe1a85ec53;
                                        v84 = ((char *)(v79)) + ((uint64_t)((uint32_t)(v81 - 1) & ((uint32_t)(v83 >> 33) ^ (uint32_t)v83)) << 3);
                                        v85 = ((struct s_144360a00_36 *)(*(ptr_u *)v84));
                                        while (v85 != v52) {
                                            v86 = ((char *)(v79)) + ((uint64_t)(uint32_t)v81 << 3);
                                            while (v85 != NULL) {
                                                v87 = ((char *)(v84)) + 8;
                                                v84 = v87 == v86 ? v79 : v87;
                                                v85 = ((struct s_144360a00_36 *)(*(ptr_u *)v84));
                                                if (v85 == v52) goto L_b84;
                                            }
                                            v88 = *(uint32_u *)&local_1b8[12];
                                            v89 = v88 + 1;
                                            if (__builtin_expect(!!(v89 * 100 <= (uint32_t)v81 * 75), 1)) {
                                                *(uint32_u *)&local_1b8[12] = v89;
                                                *(ptr_u *)v84 = v52;
                                                goto L_b84;
                                            }
                                            if ((uint32_t)v81 == 0) {
                                                v81 = 0;
                                            } else {
                                                v90 = (uint32_t)((v81 << 1) - 1) < 31 ? 32 : (uint32_t)v81 << 1;
                                                if (v90 == 0) {
                                                    *(uint128_t *)local_1b8 = 0;
                                                } else {
                                                    v91 = (uint64_t)v90 << 3;
                                                    v92 = (void *)sub_144d9c140(8, v91);
                                                    *(ptr_u *)local_1b8 = v92;
                                                    v93 = v91;
                                                    do {
                                                        if (v92 != NULL) {
                                                            *(uint64_u *)v92 = 0;
                                                        }
                                                        v92 = ((char *)(v92)) + 8;
                                                        v93 = v93 - 8;
                                                    } while (v93 != 0);
                                                    *(uint32_u *)&local_1b8[12] = 0;
                                                    *(uint32_u *)&local_1b8[8] = v90;
                                                    if (v88 != 0) {
                                                        v94 = v90 - 1;
                                                        v95 = v79;
                                                        v96 = 0;
                                                        do {
                                                            v97 = *(uint64_u *)v95;
                                                            if (v97 == 0) goto continue_b75;
                                                            v98 = ((v97 >> 33) ^ v97) * 0xff51afd7ed558ccd;
                                                            v99 = *(uint64_u *)local_1b8;
                                                            v100 = ((v98 >> 33) ^ v98) * 0xc4ceb9fe1a85ec53;
                                                            v101 = (void *)(v99 + ((uint64_t)(((uint32_t)(v100 >> 33) ^ (uint32_t)v100) & v94) << 3));
                                                            v102 = (void *)(v99 + v91);
                                                            while (*(uint64_u *)v101 != 0) {
                                                                v103 = ((char *)(v101)) + 8;
                                                                v101 = (void *)(v103 == v102 ? v99 : (uint64_t)v103);
                                                            }
                                                            v104 = v96 + 1;
                                                            *(uint64_u *)v101 = v97;
                                                            *(uint32_u *)&local_1b8[12] = v104;
                                                            v96 = v104;
                                                        continue_b75:
                                                            v95 = ((char *)(v95)) + 8;
                                                        } while (v95 != v86);
                                                    }
                                                }
                                                if (v79 == NULL) {
                                                    v81 = v90;
                                                } else {
                                                    sub_144d9c130(((uint64_t)(v79)));
                                                    v52 = (struct s_144360a00_36 *)local_170;
                                                    v81 = *(uint32_u *)&local_1b8[8];
                                                }
                                            }
                                            v79 = *(ptr_u *)local_1b8;
                                            v105 = (((uint64_t)v52 >> 33) ^ (uint64_t)v52) * 0xff51afd7ed558ccd;
                                            v106 = ((v105 >> 33) ^ v105) * 0xc4ceb9fe1a85ec53;
                                            v84 = ((char *)(v79)) + ((uint64_t)((uint32_t)(v81 - 1) & ((uint32_t)(v106 >> 33) ^ (uint32_t)v106)) << 3);
                                            v85 = ((struct s_144360a00_36 *)(*(ptr_u *)v84));
                                        }
                                    L_b84:
                                        a3 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_194[12]));
                                        a2 = ((struct s_144360a00_1 *)(*(ptr_u *)&local_194[4]));
                                        a4 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_194[20]));
                                        goto continue_b46;
                                    }
                                }
                                v107 = v52->f0x170_32;
                                v108 = (void *)v52->f0x178_64;
                                v109 = sub_1455d31d0(&g_149aae610, *(uint32_u *)&g_149aae60c, v107, v108);
                                v110 = sub_1455d31d0(local_128, *(uint32_u *)&local_130[4], v107, v108);
                                v111 = *(uint32_u *)local_194;
                                *(uint32_u *)&local_1b8[32] = v110;
                                sub_14482b2f0(((struct s_140613f30_0 *)(((char *)((void *)v52)) + 80)), local_168, v111);
                                v112 = (uint32_t)sub_14482b2d0(((void *)(v52->f0x68_64)), ((void *)(v52->f0x78_64)), v111);
                                v113 = *(uint32_u *)local_168;
                                v114 = v112;
                                while (v114 != 0) {
                                    if ((uint32_t)v109 != 0) {
                                        if ((uint8_t)sub_1443618b0(v113, ((void *)(*(uint64_u *)(v52->f0x20_64 + 152))), (uint32_t)v109, *(uint32_u *)&local_1b8[32]) != 0) goto continue_b43;
                                    }
                                    local_138 = v113;
                                    v115 = VCALL(v67, 6)(v67, *(uint64_u *)&local_1b8[24], &local_138);
                                    v116 = (void *)(v29 + 100);
                                    if (__builtin_expect(!!(*(float_u *)v116 > as_f32((uint32_t)v115)), 0)) {
                                        *(uint32_u *)(v29 + 84) = v7->f0x14_32;
                                        *(uint32_u *)(v29 + 88) = v7->f0x18_32;
                                        *(uint32_u *)v116 = v115;
                                        *(ptr_u *)(v29 + 112) = v52;
                                        *(uint32_u *)(v29 + 104) = v113;
                                    }
                                continue_b43:
                                    v113 = v113 + 1;
                                    v114 = v114 - 1;
                                }
                                a3 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_194[12]));
                                a2 = ((struct s_144360a00_1 *)(*(ptr_u *)&local_194[4]));
                                a4 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_194[20]));
                                goto L_b45;
                            continue_144360db2:
                                v117 = (v49 - 1) & v49;
                                v49 = v117;
                            } while (v49 != 0);
                        }
                        if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) break;
                        v43 = v44 + 1;
                    }
                }
            }
        }
    L_b45:
        v118 = (struct s_144360a00_39 *)a5;
        v120 = (void *)v118->f0x8_64;
        v119 = v118->f0x4_32;
        v118->f0x4_32 = v119 + 1;
        *(uint32_u *)(((char *)(v120)) + ((uint64_t)v119 << 2)) = *(uint32_u *)(v29 + 100);
    continue_b46:
        v121 = v2 + a8;
        v2 = v121;
    } while (v2 < a3->f0x10_16);
    sub_14019a120(((struct s_14019a120_0 *)(local_1b8)));
    return;
}

void sub_144361410(struct s_144361410_0 *a1, struct s_144361410_1 *a2)
{
    uint16_t v1, v3;
    uint32_t v2, v4;

    v1 = a1->f0x112_16;
    if (__builtin_expect(!!((int8_t)v1 < 0), 0)) {
        v2 = a2->f0x4_32;
        a2->f0x4_32 = v2 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v2 << 2) + 8) = 0x4a12d58d;
        v3 = a1->f0x112_16;
    } else {
        v3 = v1;
    }
    if ((v3 >> 8) & 1) {
        v4 = a2->f0x4_32;
        a2->f0x4_32 = v4 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v4 << 2) + 8) = 0x33c228cf;
    }
    return;
}

void sub_144361450(struct s_144361450_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v6, v8, v9, v12, v14, v15, v16, v17, v26, v28, v30;
    bool v3, v27, v32, v36;
    void *v5, *v10, *v13, *v18, *v21;
    uint128_t v7, v11, v22;
    float v19;
    struct s_144361450_32 *v20;
    uint64_t v23, v24, v25;
    int64_t v29, v31, v33, v34, v35;
    uint8_t local_68[16];

    *(uint64_u *)&local_68[8] = a2;
    v1 = a1->f0x38_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x10_32;
            if (v4 != 0) {
                v5 = (void *)a1->f0x18_64;
                v6 = v4 - 1;
                v7 = (uint8_t)a3 & 0x7f;
                v8 = a3 >> 7;
                for (;;) {
                    v9 = v8 & v6;
                    v10 = ((char *)(v5)) + (uint64_t)v9 * 784;
                    v11 = *(uint128_t *)v10;
                    v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v12 != 0) {
                        v13 = ((char *)(v10)) + 16;
                        v14 = (uint16_t)v12;
                        do {
                            v15 = ctz32(v14);
                            if (*(uint32_u *)(((char *)(v13)) + v15 * 48) != a3) goto continue_144361598;
                            v16 = (v9 << 4) | v15;
                            if (v16 == -1) goto break_b27;
                            *(v256_u *)*(uint64_u *)&local_68[8] = *(v256_u *)(((char *)(v5)) + (uint64_t)(v16 >> 4) * 784 + (v15 & 0xf) * 48 + 32);
                            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56))); return;
                        continue_144361598:
                            v17 = (v14 - 1) & v14;
                            v14 = v17;
                        } while (v14 != 0);
                    }
                    if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                    v8 = v9 + 1;
                }
            }
        break_b27:
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56)));
            v18 = *(ptr_u *)&local_68[8];
            v19 = *(float_u *)&g_14abce284 + -10.0f;
            *(float_u *)v18 = v19;
            *(uint64_u *)(((char *)(v18)) + 16) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v18)) + 24) = 0x7f8000007f800000;
            v20 = (struct s_144361450_32 *)a1->f0x8_64;
            v21 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v20->f0x10_64)), v20->f0x18_16, a3);
            if (v21 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 4))(v21, __noarg, a3)   != 0) {
                    ((void (*)(FD_ANYARGS))sub_1401ea6e0)(v21,   &v22);
                    v23 = a1->f0x30_64;
                    v24 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
                    a1->f0x30_64 = v24;
                    *(float_u *)v18 = f32_fma((float)(int32_t)((uint32_t)v24 & 0x7fffff), as_f32((uint32_t)v22) * 1.1920929e-7f, v19);
                }
            }
            return;
        }
        v25 = v1;
        v26 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 256);
        v27 = v1 == v26;
        if (v1 != v26) {
            v1 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        if (v28 != 0) {
            v29 = a1->f0x40_64;
            v30 = v28;
            for (;;) {
                if (__builtin_expect(!!(v29 < 4294967296), 0)) {
                    pause();
                    v29 = a1->f0x40_64;
                } else {
                    v31 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                    v32 = v29 == v31;
                    v33 = v32 ? v29 : v31;
                    if (v29 == v33) goto L_b17;
                    v29 = v33;
                }
                if (v30 == 1) break;
                v30 = v30 - 1;
            }
        }
        v34 = a1->f0x40_64;
        do {
            *(uint64_u *)local_68 = v34;
            for (; v34 <= 4294967295; v34 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, local_68) != 0) goto L_b17;
            }
            v35 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
        } while (*(uint64_u *)local_68 != (uint64_t)v34);
    L_b17:
        v1 = v25;
    }
}

void sub_1443616b0(struct s_1443616b0_0 *a1, struct s_1443616b0_1 *a2, void *a3)
{
    void *v1, *v11, *v14;
    uint32_t v2, v4, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30;
    uint64_t v3, v5, v6;
    uint8_t v8;
    uint128_t v12;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint64_u *)a3;
    v4 = v2 - 1;
    v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v9 = v7 >> 7;
    v8 = (uint8_t)v7 & 0x7f;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v1)) + (uint64_t)v10 * 1040;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(((char *)(v14)) + (v16 << 6)) != v3) goto continue_1443617b7;
                v17 = v2 << 4;
                v18 = v16 | (v10 << 4);
                if (v18 == v17) {
                    v19 = v17;
                } else {
                    v20 = v18;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v20 >> 4) * 1040 + (v20 & 0xf)))) {
                            v19 = v20;
                            goto L_b9;
                        }
                        v21 = v20 + 1;
                        v20 = v21;
                    } while (v17 != v20);
                    v19 = v17;
                }
            L_b9:
                a2->f0x8_32 = v17;
                a2->f0xc_32 = v19;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v1;
                return;
            continue_1443617b7:
                v22 = (v15 - 1) & v15;
                v15 = v22;
            } while (v15 != 0);
        }
        v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v23 == 0) goto continue_144361892;
        v24 = a1->f0x4_32;
        if (v24 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v25 = ctz32(v23);
        v26 = v2 << 4;
        *(uint8_t *)(((char *)(v11)) + v25) = v8;
        a1->f0x4_32 = v24 + 1;
        v27 = (v10 << 4) | v25;
        if (v27 == v26) {
            v28 = v26;
        } else {
            v29 = v27;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v29 >> 4) * 1040 + (v29 & 0xf)))) {
                    v28 = v29;
                    goto L_b18;
                }
                v30 = v29 + 1;
                v29 = v30;
            } while (v26 != v29);
            v28 = v26;
        }
    L_b18:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v26;
        a2->f0xc_32 = v28;
        a2->f0x10_8 = 1;
        break;
    continue_144361892:
        v9 = v10 + 1;
    }
    return;
}

int8_t sub_1443618b0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    return ((*(uint32_u *)(((char *)(a2)) + ((uint64_t)a1 << 2)) & a4) == 0) & ((a4 & a3) != 0);
}

struct class_14669e990 *class_14669e990::deleting_dtor(uint32_t a2)
{
    struct s_1443618d0_32 *v1;
    struct s_1443618d0_33 *v2;
    uint32_t v3, v4;

    this->vt = ((struct class_14669e990_vtbl *)((void *)&g_14669e990));
    this->vf3();
    this->vt = ((struct class_14669e990_vtbl *)((void *)&g_14669e9b0));
    v1 = (struct s_1443618d0_32 *)this->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1443618d0_33 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
    }
    this->vt = ((struct class_14669e990_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

uint64_t sub_144361960(void *a1, uint32_t a2)
{
    uint32_t v1, v20, v23, v24, v25, v28, v29, v34, v35;
    void *v2, *v12, *v13, *v15, *v17, *v18, *v26, *v30, *v31;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v19, v21, v22;
    uint128_t v27;
    struct s_144361960_32 *v32;
    struct s_144361960_33 *v33;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = (uint64_t)v1 * 1040 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    v10 = (v9 >> 4) * 1040;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 1040;
    } while (v10 != v11);
    if (v1 == 0) {
        return v1;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    v14 = v1;
    do {
        v15 = ((char *)(v13)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v13)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b11;
            v18 = ((char *)(v15)) + (v16 << 6);
            v19 = *(uint64_u *)v18;
            v20 = *(uint32_u *)a1 - 1;
            v21 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
            v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
            v23 = (v22 >> 33) ^ v22;
            v24 = v23 >> 7;
            for (;;) {
                v25 = v24 & v20;
                v26 = ((char *)(v2)) + (uint64_t)v25 * 1040;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v28 != 0) break;
                v24 = v25 + 1;
            }
            v29 = ctz32(v28);
            v30 = ((char *)(v18)) + 8;
            *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v23 & 0x7f;
            v31 = ((char *)(v26)) + (v29 << 6);
            *(uint64_u *)(((char *)(v31)) + 16) = *(uint64_u *)v18;
            ((struct class_14669e990 *)((struct class_14669e990 *)((uint64_t)v31 + 24)))->ctor(v30);
            *(uint8_t *)v17 = 128;
            *(ptr_u *)v30 = (void *)&g_14669e990;
            ((struct class_14669e990 *)((struct class_14669e990 *)v30))->vf3();
            *(ptr_u *)v30 = (void *)&g_14669e9b0;
            v32 = ((struct s_144361960_32 *)(*(ptr_u *)(((char *)(v18)) + 48)));
            if (__builtin_expect(!!(v32 != NULL), 0)) {
                v33 = (struct s_144361960_33 *)v32->f0x18_64;
                v34 = atomic_add32((uint64_t)&v32->f0x10_32, 0xffffffff);
                if (v34 == 1) {
                    VCALL(v32, 0)(v32, 1);
                }
                if (v33 != NULL) {
                    v35 = atomic_add32((uint64_t)&v33->f0x10_32, 0xffffffff);
                    if (v35 == 1) {
                        VCALL(v33, 0)(v33, 1);
                    }
                }
            }
            *(ptr_u *)v30 = (void *)&g_146209118;
            v14 = sub_144faf870(((struct class_146209118 *)(v30)));
        continue_b11:
            v16 = v16 + 1;
        } while (v16 != 16);
        v13 = ((char *)(v13)) + 1040;
    } while (v13 != v12);
    return v14;
}

struct class_14669e990 *class_14669e990::ctor(void *a2)
{
    void *v1;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14669e990_vtbl *)((void *)&g_14669e990));
    v1 = ((char *)(a2)) + 32;
    *(uint128_u *)(((char *)((void *)this)) + 32) = *(uint128_u *)v1;
    *(uint128_u *)v1 = 0;
    return this;
}

void sub_144361bc0(void *a1, struct s_144361bc0_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    float v6, v8;
    void *v7;
    struct s_144361bc0_32 *v9;
    v256_t v10, v11;

    v1 = a2->f0x564_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v4 = a2->f0x568_64 + 112;
        v3 = (uint64_t)v1 << 7;
        v5 = 0;
        v6 = 0.0f;
        v2 = 0;
        do {
            v7 = (void *)(v4 + v5);
            v8 = *(float_u *)(((char *)(v7)) - 112);
            if (!(v8 > v6)) goto continue_b6;
            v2 = *(uint32_u *)(((char *)(v7)) - 32);
            v9 = (struct s_144361bc0_32 *)a2->f0xae8_64;
            if (v9 != NULL) {
                v10 = *(v256_u *)(((char *)(v7)) - 96);
                v11 = *(v256_u *)(((char *)(v7)) - 64);
                *(v256_u *)(((char *)((void *)v9)) + 56) = *(v256_u *)(((char *)(v7)) - 40);
                *(v256_u *)(((char *)((void *)v9)) + 32) = v11;
                *(v256_u *)v9 = v10;
                v9->f0x58_32 = *(uint32_u *)(((char *)(v7)) - 8);
                v9->f0x60_64 = *(uint64_u *)v7;
            }
            v6 = v8;
        continue_b6:
            v5 = v5 + 128;
        } while (v3 != v5);
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_144361c60(struct s_144361c60_0 *a1)
{
    struct s_144361c60_32 *v1, *v53, *v63;
    struct s_144361c60_33 *v2;
    void *v3, *v37, *v40;
    struct s_144361c60_36 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v44, v46, v47, v49, v50, v51, v52, v54, v55, v56, v57, v58,
        v59, v60, v61, v62;
    struct s_144361c60_34 *v31, *v32;
    uint64_t v33, v35, v39, v41, v42, v43, v45, v48;
    int32_t v34, v36, v38, v66, v67;
    struct s_144361c60_39 *v64;
    struct s_144361c60_40 *v65;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint32_t local_160;
    uint8_t local_158[24];
    uint8_t local_120[56];
    uint8_t local_e8[48];
    uint8_t local_b8[32];

    v1 = (struct s_144361c60_32 *)a1->f0xae8_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x44_32 == 0 || v1->f0x48_32 == 0) {
        return;
    }
    v2 = (struct s_144361c60_33 *)v1->f0x60_64;
    local_1b0 = (uint64_t)v2;
    if (v2 == NULL) {
        v1->f0x50_32 = 0;
    } else {
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_e8[12] = 0x3f800000;
        *(uint64_u *)&local_e8[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_e8[40] = 0x3f8000003f800000;
        v3 = (void *)(v2->f0x20_64 + 8);
        sub_14211c580(((struct s_1400095a0_32 *)(v3)), ((char *)((void *)a1)) + 1408, local_e8);
        *(v256_u *)local_1a8 = *(v256_u *)&g_14614f7a0;
        if (a1->f0xb4_32 == 0) {
            if (a1->f0xcc_32 != 0) {
                v4 = ((struct s_140118050_0 *)(*(ptr_u *)(a1->f0x5e8_64 + 8)));
                v5 = *(uint128_t *)(((char *)((void *)v4)) + 48);
                v6 = *(uint128_t *)v4;
                v7 = *(uint128_t *)(((char *)((void *)v4)) + 16);
                v8 = *(uint128_t *)(((char *)((void *)v4)) + 32);
                v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v10 = v_shuffle32x4(v8, v_shuffle32x4(v6, v7, 0, 5, 2, 3), 4, 5, 2, 3);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
                v12 = v_fadd32x4(v11, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
                v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v14 = rsqrtps(v13);
                v15 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v6, 2, 0, 5, 4);
                v16 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v8, 0, 5, 2, 3);
                v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
                v18 = v_fadd32x4(v15, v17);
                v19 = v_fsub32x4(v15, v17);
                v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v21 = v4->f0x28_32;
                v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                v23 = v_shuffle32x4(v18, v19, 4, 1, 2, 3);
                v24 = v_shuffle32x4(v18, v19, 0, 5, 2, 3);
                v25 = (uint32_t)v20;
                v26 = v4->f0x0_32;
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = v4->f0x14_32;
                v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                v30 = (uint32_t)v_fcmp_olt32x4(0, v12);
                *(uint128_t *)local_1a8 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_shuffle32x4(v19, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v29, v22) & v_fcmp_olt32x4(v27, v22), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v18, v19, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v27, v29), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v13, 0, 5, 2, 3), v_shuffle32x4(v20, v20, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v13, 4, 1, 2, 3)))));
                *(uint128_t *)&local_1a8[16] = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v5);
            }
        } else {
            sub_140276e60(((struct s_140034e90_1 *)(a1->f0xb8_64)), 0x7e58c0a0, 0x103ca38a, 0, ((uint64_t)(local_1a8)), 1);
        }
        ((struct class_146209118 *)((struct class_146209118 *)local_120))->ctor_14();
        *(uint32_u *)&local_120[16] = 1;
        *(v256_u *)&local_120[24] = v256(0, 0, 0, 0);
        *(ptr_u *)local_120 = (void *)&g_14669e990;
        ((struct class_14669e990 *)((struct class_14669e990 *)local_120))->vf2(((struct s_140f36800_1 *)(v3)), 1, 1);
        v31 = (struct s_144361c60_34 *)v2->f0x20_64;
        local_160 = *(uint32_u *)(a1->f0xae8_64 + 88);
        VCALL(v31, 5)(v31, &local_160, local_120);
        v32 = (struct s_144361c60_34 *)v2->f0x20_64;
        sub_144827a10(v32->f0xa4_32, ((void *)(v32->f0xa8_64)), local_158, *(uint32_u *)(a1->f0xae8_64 + 88));
        v33 = sub_140efa9a0(*(uint16_u *)(*(uint64_u *)&local_120[40] + 122));
        local_1b8 = *(uint64_u *)&local_120[32];
        sub_1443616b0(((struct s_140005030_32 *)(((char *)((void *)a1)) + 320)), ((struct s_1400155c0_1 *)(local_188)), &local_1b0);
        v34 = *(uint32_u *)&local_188[12];
        if (*(uint8_t *)&local_188[16] == 0) {
            v35 = v34 >> 4;
            v36 = v34 & 0xf;
            v37 = *(ptr_u *)local_188;
        } else {
            v37 = *(ptr_u *)local_188;
            v38 = v34 & 0xf;
            v35 = v34 >> 4;
            v39 = (v38 << 6) + (v35 * 1040 + (uint64_t)v37);
            v40 = (void *)(v39 + 24);
            *(ptr_u *)(v39 + 16) = v2;
            ((struct class_146209118 *)((struct class_146209118 *)v40))->ctor_14();
            *(uint32_u *)(v39 + 40) = 1;
            *(v256_u *)(v39 + 48) = v256(0, 0, 0, 0);
            *(ptr_u *)v40 = (void *)&g_14669e990;
            v36 = v38;
        }
        v41 = (v36 << 6) + (v35 * 1040 + (uint64_t)v37);
        v42 = sub_140efa9a0(*(uint16_u *)(*(uint64_u *)(v41 + 64) + 122));
        v43 = *(uint64_u *)(v41 + 56);
        v44 = *(uint128_t *)&local_1a8[16];
        v45 = local_1b8;
        *(uint128_t *)local_b8 = *(uint128_t *)local_1a8;
        v46 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v47 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v46, v46), v44));
        v48 = v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
        *(uint128_t *)&local_b8[16] = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), ((uint128_t)v48 << 64) | v48, 0, 1, 2, 4);
        sub_140dcc220(((struct s_140dcc220_0 *)(v32)), local_188, local_b8, v43, (uint32_t)v42, ((uint64_t)(local_e8)), v45, (uint32_t)v33, ((uint64_t)(local_158)));
        v49 = *(uint128_t *)local_188;
        v50 = *(uint128_t *)&local_188[16];
        v51 = *(uint32_u *)&local_188[12];
        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        v53 = (struct s_144361c60_32 *)a1->f0xae8_64;
        v54 = v_shuffle32x4(v49, v49, 1, 2, 0, 3);
        v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v56 = v_fadd32x4(v49, v49);
        v57 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
        v58 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
        v59 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
        v60 = v_fmuladd32x4(v57, v56, v_fmul32x4(v58, v52));
        v61 = v_fmuladd32x4(v_fneg32x4(v52), v59, v_fmul32x4(v54, v56));
        v62 = v_fmuladd32x4(v_fneg32x4(v59), v57, v_fneg32x4(v_fmuladd32x4(v54, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)v53 = v_shuffle32x4(v61, v_shuffle32x4(v62, v60, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)((void *)v53)) + 16) = v_shuffle32x4(v60, v_shuffle32x4(v61, v62, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)((void *)v53)) + 32) = v_shuffle32x4(v62, v_shuffle32x4(v60, v61, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)((void *)v53)) + 48) = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v50);
        *(uint64_u *)&local_158[8] = 0x41f0000000000000;
        *(uint64_u *)&local_158[16] = 0;
        v63 = (struct s_144361c60_32 *)a1->f0xae8_64;
        sub_1448309a0(v2, v63->f0x58_32, ((struct s_14482b1e0_2 *)(local_158)));
        v63->f0x50_32 = *(uint32_u *)&local_158[8];
        *(ptr_u *)local_120 = (void *)&g_14669e990;
        ((struct class_14669e990 *)((struct class_14669e990 *)local_120))->vf3();
        *(ptr_u *)local_120 = (void *)&g_14669e9b0;
        v64 = ((struct s_144361c60_39 *)(*(ptr_u *)&local_120[40]));
        if (v64 != NULL) {
            v65 = (struct s_144361c60_40 *)v64->f0x18_64;
            v66 = atomic_add32((uint64_t)&v64->f0x10_32, 0xffffffff);
            if (v66 == 1) {
                VCALL(v64, 0)(v64, 1);
            }
            if (v65 != NULL) {
                v67 = atomic_add32((uint64_t)&v65->f0x10_32, 0xffffffff);
                if (v67 == 1) {
                    VCALL(v65, 0)(v65, 1);
                }
            }
        }
        *(ptr_u *)local_120 = (void *)&g_146209118;
        sub_144faf870(((struct class_146209118 *)(local_120)));
    }
    return;
}

void sub_144362260(void *a1, struct s_141647dc0_0 *a2)
{
    sub_141647dc0(a2);
    sub_144361bc0(a1, a2);
    sub_144361c60(a2); return;
}

void sub_144362290(void *a1, void *a2, struct s_144362290_2 *a3, struct s_1414d2980_1 *a4, uint64_t a5)
{
    uint64_t v1, v5, v7, v8, v9, v14, v17;
    int16_t v2, v4;
    uint32_t v3, v6, v16;
    void *v10, *v11, *v15;
    v256_t v12, v13;
    uint64_t local_b70;
    uint128_t local_b68;
    uint128_t local_b58;
    uint8_t local_b48[320];
    uint8_t local_a08[32];
    uint8_t local_5e8[32];
    uint8_t local_5c8[248];
    uint8_t local_4c8[168];
    uint8_t local_420[480];
    uint8_t local_240[488];

    v1 = a5;
    local_b70 = (uint64_t)a2;
    local_b58 = 0;
    local_b68 = 0;
    sub_1417dbf80(((struct s_1408bbbd0_0 *)(local_b48)), &local_b68, 0, 0, 0, 0, 0, 0xbf800000, 0xffffffffffffffff, 0, 0, 0, 0, 0, 0, 0, 0, ((uint64_t)(&local_b58)));
    *(uint64_u *)local_a08 = 1;
    *(uint64_u *)&local_a08[16] = 0x8080808080808080;
    *(uint64_u *)&local_a08[24] = 0x8080808080808080;
    *(v256_u *)local_5e8 = v256(0, 0, 0, 0);
    ((struct class_146209118 *)((struct class_146209118 *)local_5c8))->ctor_14();
    *(uint32_u *)&local_5c8[16] = 1;
    *(uint64_u *)&local_5c8[24] = 0;
    *(ptr_u *)local_5c8 = (void *)&g_14669d5a8;
    *(uint64_u *)&local_5c8[32] = 2;
    *(uint128_u *)&local_5c8[72] = 0;
    *(uint32_u *)&local_5c8[88] = 0;
    *(uint64_u *)&local_5c8[96] = 2;
    *(uint64_u *)&local_5c8[128] = 2;
    *(uint64_u *)&local_5c8[208] = 0x39a7c5ac3ea3d70a;
    *(uint8_t *)&local_5c8[216] = 0;
    *(ptr_u *)&local_5c8[240] = local_4c8;
    *(uint64_u *)&local_5c8[224] = 2;
    *(uint64_u *)&local_4c8[160] = 0;
    sub_140328550(((struct class_146699e40 *)(local_420)));
    sub_140328550(((struct class_146699e40 *)(local_240)));
    *(uint64_u *)&local_240[480] = 0;
    sub_1414d2970(((struct s_1408bbbd0_0 *)(local_b48)), a4, ((void *)(v1)));
    v2 = a3->f0x10_16;
    if (*(uint32_u *)local_5e8 >= v2) {
        v3 = v2;
        v4 = v2;
    } else {
        v5 = sub_144d9c140(16, (uint32_t)v2 << 7);
        v6 = *(uint32_u *)&local_5e8[4];
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 7;
            v8 = *(uint64_u *)&local_5e8[8] + 112;
            v9 = 0;
            do {
                v10 = (void *)(v5 + v9);
                if (v10 != NULL) {
                    v11 = (void *)(v8 + v9);
                    *(uint32_u *)v10 = *(uint32_u *)(((char *)(v11)) - 112);
                    v12 = *(v256_u *)(((char *)(v11)) - 96);
                    v13 = *(v256_u *)(((char *)(v11)) - 40);
                    *(v256_u *)(((char *)(v10)) + 48) = *(v256_u *)(((char *)(v11)) - 64);
                    *(v256_u *)(((char *)(v10)) + 16) = v12;
                    *(v256_u *)(((char *)(v10)) + 72) = v13;
                    *(uint32_u *)(((char *)(v10)) + 104) = *(uint32_u *)(((char *)(v11)) - 8);
                    *(uint64_u *)(((char *)(v10)) + 112) = *(uint64_u *)v11;
                }
                v9 = v9 + 128;
            } while (v7 != v9);
        }
        v14 = *(uint64_u *)&local_5e8[8];
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        *(uint64_u *)&local_5e8[8] = v5;
        *(uint32_u *)local_5e8 = v2;
        v3 = a3->f0x10_16;
        v4 = v3;
    }
    if (*(uint32_u *)&local_5e8[16] < v3) {
        v15 = (void *)sub_144d9c140(4, (uint32_t)v4 << 2);
        v16 = *(uint32_u *)&local_5e8[20];
        if (v16 != 0) {
            memcpy(v15, ((void *)(*(uint64_u *)&local_5e8[24])), (uint64_t)v16 << 2);
        }
        v17 = *(uint64_u *)&local_5e8[24];
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        *(ptr_u *)&local_5e8[24] = v15;
        *(uint32_u *)&local_5e8[16] = v3;
    }
    sub_144360a00(((uint64_t)(a1)), ((struct s_144360a00_1 *)(local_b48)), a3, ((struct s_1400095e0_32 *)(local_5e8)), ((uint64_t)(&local_5e8[16])), ((uint64_t)(local_a08)), 0, 1);
    sub_144362260(((void *)(local_b70)), ((struct s_141647dc0_0 *)(local_b48)));
    sub_1408bbea0(((struct s_1408bbea0_0 *)(local_b48)));
    return;
}

void sub_1443625d0(struct s_14435fbb0_0 *a1, uint64_t a2, struct s_14435fe40_1 *a3, struct s_1414d2980_1 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v10;
    void *v4;
    struct class_1466d09d0 *v5;
    struct class_14633d7c0 *v6;
    struct s_1443625d0_32 *v7;
    uint32_t v8, v9;
    uint8_t local_48[20];

    v1 = a5;
    *(uint16_u *)&local_48[16] = 0;
    *(uint8_t *)local_48 = 1;
    v2 = sub_144d9c140(4, 4096);
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = (void *)(v2 + v3);
            *(uint64_u *)v4 = 0x3f80000000000000;
            *(uint32_u *)(((char *)(v4)) + 8) = 0xffffffff;
            v3 = v3 + 16;
        } while (v3 != 4096);
    }
    *(uint16_u *)&local_48[18] = 256;
    *(uint64_u *)&local_48[8] = v2;
    sub_14435fe40(a1, a3, ((struct s_14025de20_32 *)(a4)), ((struct s_1411b4a70_33 *)(local_48)), 0, 1);
    if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v5 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                ((struct class_1466d09d0 *)(v5))->ctor();
                v6 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v6 != NULL) {
                    v6->f0x8_64 = 0x100000001;
                    v6->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v6->f0x10_64 = (uint64_t)v5;
                }
            } else {
                v6 = NULL;
            }
            v7 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v7 != NULL) {
                v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v7, 1)(v7);
                    v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
                    if (v9 == 1) {
                        VCALL(v7, 2)(v7);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v5;
            *(ptr_u *)&g_14abcdcb0 = v6;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    sub_144362290(((void *)(*(uint64_u *)&g_14abcdca8)), ((void *)(a2)), ((struct s_1400682f0_33 *)(local_48)), a4, v1);
    if (*(uint16_u *)&local_48[18] != 0) {
        v10 = *(uint64_u *)&local_48[8];
        if (v10 != 0) {
            sub_144d9c130(v10); return;
        }
    }
    return;
}

int8_t sub_144362780(struct s_144362780_0 *a1)
{
    struct s_144362780_32 *v1;
    uint32_t v2, v6, v7;
    struct class_1466d09d0 *v3;
    struct class_14633d7c0 *v4;
    struct s_144362780_33 *v5;
    void *v8;

    v1 = (struct s_144362780_32 *)a1->f0x18_64;
    v2 = a1->f0x20_32;
    if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v3 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                ((struct class_1466d09d0 *)(v3))->ctor();
                v4 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v4 != NULL) {
                    v4->f0x8_64 = 0x100000001;
                    v4->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v4->f0x10_64 = (uint64_t)v3;
                }
            } else {
                v4 = NULL;
            }
            v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v5 != NULL) {
                v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
                if (v6 == 1) {
                    VCALL(v5, 1)(v5);
                    v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                    if (v7 == 1) {
                        VCALL(v5, 2)(v5);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v3;
            *(ptr_u *)&g_14abcdcb0 = v4;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    v8 = ((char *)((void *)v1)) + ((uint64_t)v2 << 4);
    sub_144360a00(*(uint64_u *)&g_14abcdca8, ((struct s_144360a00_1 *)(v1)), ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 2968)), ((struct s_1400095e0_32 *)(((char *)(v8)) + 3000)), ((uint64_t)(((char *)(v8)) + 3072)), ((uint64_t)(((char *)((void *)v1)) + (uint64_t)v2 * 1056 + 3152)), v2, v1->f0xaf4_32);
    return 1;
}
