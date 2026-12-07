#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d61750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d00.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/physics/physics_1401e5870.h"
#include "americas/src/sub_story/game/physics/physics_1401f4510.h"
#include "americas/src/sub_story/game/task/ai_140302490.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/camera/camera_1407ecf30.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/streaming/streaming_140947d60.h"
#include "americas/src/sub_story/game/scene/scene_14095c7d0.h"
#include "americas/src/sub_story/game/peds/peds_1409ac9f0.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140bbf880.h"
#include "americas/src/sub_story/game/audio/audio_140f1c7d0.h"
#include "americas/src/sub_story/game/system/system_140f26590.h"
#include "americas/src/sub_story/game/frontend/frontend_141068c00.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/physics/physics_141857620.h"
#include "americas/src/sub_story/game/audio/audio_141c74370.h"
#include "americas/src/sub_story/game/animation/animation_1420ef0e0.h"
#include "americas/src/sub_story/game/camera/camera_142449cd0.h"
#include "americas/src/sub_story/game/audio/audio_142449ce0.h"
#include "americas/src/sub_story/game/scene/scene_14244c0b0.h"
#include "americas/src/sub_story/game/audio/audio_14244c0c0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/scene/scene_144ed9fc0.h"
#include "americas/src/sub_story/game/camera/camera_144f8bed0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/system/system_1451fb300.h"
#include "americas/src/sub_story/game/system/system_1451fb400.h"
#include "americas/src/sub_story/game/audio/audio_145597000.h"
#include "americas/src/sub_story/game/peds/peds_1455cd4d0.h"
#include "americas/src/sub_story/game/audio/audio_145f0c640.h"

void class_1465fc0b0::vf5()
{
    uint32_t v1, v2, v3;
    uint8_t local_11;

    sub_144e52970(&local_11, 0);
    if (*(uint8_t *)&g_149d171e2 != 1) {
        v1 = 0;
    } else {
        v2 = this->f0x340_32;
        v3 = this->f0xc34_32;
        v1 = (v3 > v2 ? v3 : v2) < 10;
    }
    ((void (*)(FD_ANYARGS))sub_140d617b0)(v1, 0);
    ((void (*)(FD_ANYARGS))sub_140d617f0)(this, 0);
    sub_144e52950(local_11);
    return;
}

void sub_140d617b0(uint8_t a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_149d173c0 != a1), 0)) {
        *(uint8_t *)&g_149d173c0 = a1;
        v1 = a1 ^ 1;
        *(uint8_t *)&g_149d171d7 = v1;
        *(uint8_t *)&g_149d171d8 = v1;
        *(uint8_t *)&g_149d171da = v1;
        *(uint8_t *)&g_149d171db = v1;
        *(uint8_t *)&g_149d171dc = a1;
    }
    return;
}

void sub_140d617f0(struct class_1465fc0b0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (*(uint8_t *)&g_149d171d4 == 1) {
        sub_140d61870(a1);
    }
    v1 = a1->f0xc34_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 7;
        v3 = 3136;
        for (;;) {
            sub_140d61d40(a1, ((struct s_1407ecf30_1 *)(((char *)((void *)a1)) + v3)));
            if (v3 - v2 != 3008) {
                v3 = v3 + 128;
            } else {
                break;
            }
        }
    }
    (void)(atomic_xchg32((uint64_t)&a1->f0xc34_32, 0));
    a1->f0xc30_32 = 256;
    return;
}

void sub_140d61870(struct class_1465fc0b0 *a1)
{
    uint64_t r12;
    int32_t v1;
    void *v2, *v3, *v7, *v15, *v16, *v17, *v20, *v21, *v23, *v24, *v27, *v28, *v30, *v32, *v33, *v36,
        *v38;
    struct s_140d61870_32 *v4;
    uint64_t v5;
    uint32_t v6, v11, v34, v39;
    uint8_t v8;
    uint16_t v9, v10;
    uint128_t v12, v13, v14, v18, v19, v31;
    float v22;
    v256_t v25, v26, v29;
    uint64_t v35, v37;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[41];

    v1 = a1->f0xc34_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 3120;
    v3 = ((char *)((void *)a1)) + 3136;
    v4 = ((struct s_140d61870_32 *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v1 << 7) + 3136));
    v5 = (uint32_t)v1;
    for (;;) {
        if (v4->f0x0_32 == 0 || v4->f0x8_32 == 0) {
            sub_145f0c640(((struct s_140001550_33 *)(v2)), v4);
        } else {
            *(ptr_u *)local_90 = v4;
            v6 = (uint32_t)sub_140d61b80(((struct s_140001550_33 *)(v2)), local_90);
            if (v6 == -1) goto continue_b12;
            if ((uint64_t)v5 == v6) goto continue_b12;
            v7 = ((char *)(v3)) + ((uint64_t)v6 << 7);
            if (__builtin_expect(!!(*(uint8_t *)&g_149d171d5 != 1), 0)) {
                if (*(uint8_t *)&g_149d171d6 != 1) {
                    v8 = 0;
                } else {
                    v10 = v4->f0x4_16;
                    v9 = v4->f0xc_16;
                    v8 = 1;
                    v11 = v9 + (uint32_t)v10;
                    local_94 = v11;
                    if (v11 != 0) {
                        local_98 = *(uint16_u *)(((char *)(v7)) + 4);
                        local_9c = *(uint16_u *)(((char *)(v7)) + 12);
                        if ((uint8_t)sub_14170f660(v10, v9, 0) == 0) {
                            v8 = local_94 < local_9c + local_98;
                        } else if ((uint8_t)sub_14170f660(local_98, local_9c, 0) != 0) {
                            v8 = local_94 < local_9c + local_98;
                        }
                    }
                }
            } else {
                v12 = sub_140d61c00(v4);
                v8 = as_f32((uint32_t)v12) > as_f32((uint32_t)sub_140d61c00(((struct s_140d61870_32 *)(v7))));
            }
            v13 = *(uint32_u *)(((char *)(v7)) + 60);
            v14 = v4->f0x3c_32;
            v15 = ((char *)((void *)v4)) + 48;
            v16 = ((char *)((void *)v4)) + 64;
            v17 = ((char *)(v7)) + 48;
            *(uint128_t *)v17 = v_shuffle32x4(v_fmin_x86_32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 0, 0, 0, 0)), *(uint128_u *)v17, 4, 5, 6, 3);
            v18 = *(uint32_u *)(((char *)(v7)) + 76);
            v19 = v4->f0x4c_32;
            v20 = ((char *)(v7)) + 64;
            *(uint128_t *)v20 = v_shuffle32x4(v_fmin_x86_32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 0, 0, 0, 0)), *(uint128_u *)v20, 4, 5, 6, 3);
            v21 = ((char *)(v7)) + 112;
            v22 = f32_max_x86(v4->f0x70_f32, *(float_u *)v21);
            *(float_u *)v21 = v22;
            v23 = ((char *)(v7)) + 96;
            *(uint128_t *)v23 = v_fmax_x86_32x4(*(uint128_t *)(((char *)((void *)v4)) + 96), *(uint128_u *)v23);
            *(float_u *)v21 = f32_max_x86(v4->f0x70_f32, v22);
            if (v8 != 0) {
                v24 = ((char *)((void *)v4)) + 92;
                v25 = *(v256_u *)v24;
                *(uint8_t *)&local_90[40] = v4->f0x7c_8;
                v26 = *(v256_u *)v15;
                *(v256_u *)&local_90[8] = v25;
                *(uint128_t *)v15 = *(uint128_t *)v17;
                *(uint128_t *)v16 = *(uint128_t *)v20;
                v27 = ((char *)(v7)) + 124;
                v4->f0x7c_8 = *(uint8_t *)v27;
                v28 = ((char *)(v7)) + 92;
                *(v256_u *)v24 = *(v256_u *)v28;
                v29 = *(v256_u *)v4;
                *(v256_u *)v4 = *(v256_u *)v7;
                *(v256_u *)v7 = v29;
                v30 = ((char *)((void *)v4)) + 32;
                v31 = *(uint128_t *)v30;
                v32 = ((char *)(v7)) + 32;
                *(uint128_t *)v30 = *(uint128_t *)v32;
                *(uint128_t *)v32 = v31;
                *(v256_u *)v17 = v26;
                v33 = ((char *)(v7)) + 80;
                v34 = v4->f0x50_32;
                v4->f0x50_32 = *(uint32_u *)v33;
                v35 = v4->f0x54_64;
                *(uint32_u *)v33 = v34;
                v36 = ((char *)(v7)) + 84;
                v4->f0x54_64 = *(uint64_u *)v36;
                *(uint64_u *)v36 = v35;
                *(v256_u *)v28 = *(v256_u *)&local_90[8];
                *(uint8_t *)v27 = *(uint8_t *)&local_90[40];
            }
            v37 = a1->f0xc34_32 - 1;
            if ((uint64_t)v5 != v37) {
                v38 = ((char *)(v3)) + (v37 << 7);
                *(v256_u *)v4 = *(v256_u *)v38;
                *(uint128_t *)(((char *)((void *)v4)) + 32) = *(uint128_t *)(((char *)(v38)) + 32);
                *(uint128_t *)v15 = *(uint128_t *)(((char *)(v38)) + 48);
                *(uint128_t *)v16 = *(uint128_t *)(((char *)(v38)) + 64);
                v4->f0x50_32 = *(uint32_u *)(((char *)(v38)) + 80);
                v4->f0x54_64 = *(uint64_u *)(((char *)(v38)) + 84);
                *(v256_u *)(((char *)((void *)v4)) + 92) = *(v256_u *)(((char *)(v38)) + 92);
                v4->f0x7c_8 = *(uint8_t *)(((char *)(v38)) + 124);
            }
            v39 = atomic_add32((uint64_t)&a1->f0xc34_32, 0xffffffff);
            r12 = v8;
        }
    continue_b12:
        if (v5 > 0) {
            v4 = ((struct s_140d61870_32 *)(((char *)((void *)v4)) - 128));
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_140d61b80(struct s_140d61b80_0 *a1, void *a2)
{
    struct s_144f8bed0_0 *v1;
    uint32_t v2;
    struct s_144f8bed0_1 *v3, *v4, *v6;
    uint64_t v5;

    v1 = ((struct s_144f8bed0_0 *)(*(ptr_u *)a2));
    v2 = a1->f0x4_32;
    v3 = ((struct s_144f8bed0_1 *)(((char *)((void *)a1)) + 16));
    if (v2 == 0) {
        v4 = v3;
        return (uint64_t)v4 != ((uint64_t)a1->f0x4_32 << 7) + (uint64_t)v3 ? (uint32_t)(((uint64_t)v4 - (uint64_t)v3) >> 7) : 0xffffffff;
    }
    v5 = (uint64_t)v2 << 7;
    v6 = ((struct s_144f8bed0_1 *)(((char *)((void *)a1)) + v5 + 16));
    v4 = v3;
    do {
        if ((uint8_t)sub_144f8bed0(v1, v4) != 0) {
            return (uint64_t)v4 != ((uint64_t)a1->f0x4_32 << 7) + (uint64_t)v3 ? (uint32_t)(((uint64_t)v4 - (uint64_t)v3) >> 7) : 0xffffffff;
        }
        v4 = ((struct s_144f8bed0_1 *)(((char *)((void *)v4)) + 128));
        v5 = v5 - 128;
    } while (v5 != 0);
    v4 = v6;
    return (uint64_t)v4 != ((uint64_t)a1->f0x4_32 << 7) + (uint64_t)v3 ? (uint32_t)(((uint64_t)v4 - (uint64_t)v3) >> 7) : 0xffffffff;
}

float sub_140d61c00(struct s_140d61c00_0 *a1)
{
    uint32_t v1, v10, v12;
    uint64_t v2, v11;
    float v3;
    int32_t v4;
    struct s_140d61c00_33 *v5;
    struct s_140d61c00_35 *v6, *v9;
    int16_t v7, v8, v15, v16;
    struct s_140d61c00_37 *v13;
    struct s_140d61c00_39 *v14;

    v1 = a1->f0x0_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = 0.0f;
        v4 = 0;
    } else {
        v5 = ((struct s_140d61c00_33 *)(*(ptr_u *)v2));
        if (v5 == NULL) {
            v3 = 0.0f;
            v4 = 0;
        } else {
            v6 = ((struct s_140d61c00_35 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
            if (v6 == NULL) {
                v3 = 0.0f;
                v4 = 0;
            } else if (v6->f0x10_8 != 6) {
                v3 = as_f32(v6->f0x6c_32);
                v4 = 1;
            } else {
                v7 = a1->f0x4_16;
                if (v7 == 0xfffe) {
                    v3 = as_f32(v6->f0x6c_32);
                    v4 = 1;
                } else {
                    v8 = (uint16_t)sub_1403dc2f0(v5, v7);
                    if (v8 == 0xffff || v8 >= v6->f0x9a_16) {
                        v3 = 0.0f;
                        v4 = 0;
                    } else {
                        v9 = ((struct s_140d61c00_35 *)(*(ptr_u *)(v6->f0x70_64 + ((uint64_t)v8 << 3))));
                        if (v9 == NULL) {
                            v3 = 0.0f;
                            v4 = 0;
                        } else {
                            v3 = as_f32(v9->f0x6c_32);
                            v4 = 1;
                        }
                    }
                }
            }
        }
    }
    v10 = a1->f0x8_32;
    v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
    if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
    L_b18:
        if (v4 == 0) {
            v12 = 0;
        } else {
            v12 = as_u32(v3 / (float)v4);
        }
        return as_f32(v12);
    }
    v13 = ((struct s_140d61c00_37 *)(*(ptr_u *)v11));
    if (v13 == NULL) {
        if (v4 == 0) {
            v12 = 0;
        } else {
            v12 = as_u32(v3 / (float)v4);
        }
        return as_f32(v12);
    }
    v14 = ((struct s_14085a0f0_35 *)(*(ptr_u *)(v13->f0x8_64 + 32)));
    if (v14 == NULL) {
        if (v4 == 0) {
            v12 = 0;
        } else {
            v12 = as_u32(v3 / (float)v4);
        }
        return as_f32(v12);
    }
    if (v14->f0x10_8 != 6) {
        v4 = v4 + 1;
        v3 = v3 + v14->f0x6c_f32;
        if (v4 == 0) {
            v12 = 0;
        } else {
            v12 = as_u32(v3 / (float)v4);
        }
        return as_f32(v12);
    }
    v15 = a1->f0xc_16;
    if (v15 != 0xfffe) {
        v16 = (uint16_t)sub_1403dc2f0(v13, v15);
        if (v16 == 0xffff || v16 >= v14->f0x9a_16) {
            if (v4 == 0) {
                v12 = 0;
            } else {
                v12 = as_u32(v3 / (float)v4);
            }
            return as_f32(v12);
        }
        v14 = ((struct s_14085a0f0_35 *)(*(ptr_u *)(v14->f0x70_64 + ((uint64_t)v16 << 3))));
        if (v14 == NULL) goto L_b18;
    }
    v4 = v4 + 1;
    v3 = v3 + v14->f0x6c_f32;
    if (v4 == 0) {
        v12 = 0;
    } else {
        v12 = as_u32(v3 / (float)v4);
    }
    return as_f32(v12);
}

void sub_140d61d40(struct s_140d61d40_0 *a1, struct s_140d61d40_1 *a2)
{
    uint64_t rbx;
    int32_t v1, v5, v16, v20, v28, v30, v33, v45, v46, v48, v60, v68;
    uint64_t v2, v6, v10, v11, v12, v22, v26, v32, v36, v58, v62, v63, v65;
    struct s_1450bb7f0_0 *v3;
    struct s_140d61d40_33 *v4, *v8, *v19, *v120;
    struct s_1450bb7f0_0 *v7;
    bool v9, v119;
    float v13;
    uint128_t v14, v15, v24, v27, v37, v38, v39, v73, v74, v75, v76, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118;
    struct s_140d61d40_35 *v17;
    void *v18, *v29, *v31, *v61, *v64, *v66, *v69, *v70, *v77, *v96, *v124;
    uint8_t v21, v41, v42, v43, v50, v51, v52, v53, v55, v121, v123, v126;
    int32_t v23, v44;
    struct s_140d61d40_38 *v25;
    int16_t v34, v67, v71;
    struct s_140d61d40_39 *v35;
    struct s_140d61d40_40 *v40;
    struct s_140d61d40_37 *v47;
    struct s_140d61d40_41 *v49;
    struct s_140d61d40_42 *v54;
    struct s_140d61d40_43 *v56;
    struct s_1443d6d90_0 *v57;
    struct s_140d61d40_44 *v59;
    struct s_1443d6ea0_0 *v72;
    struct s_140947d60_1 *v95;
    struct s_140d61d40_47 *v122;
    struct s_140d61d40_48 *v125;
    uint8_t local_142[6];
    uint8_t local_13a[34];
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[24];
    uint8_t local_e8[48];
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[40];

    v1 = a2->f0x8_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = NULL;
    } else {
        v3 = ((struct class_146208640 *)(*(ptr_u *)v2));
    }
    v4 = (struct s_140d61d40_33 *)sub_144f8c2c0(v3);
    v5 = a2->f0x0_32;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
        v7 = NULL;
    } else {
        v7 = ((struct class_146208640 *)(*(ptr_u *)v6));
    }
    v8 = (struct s_140d61d40_33 *)sub_144f8c2c0(v7);
    local_118 = (uint64_t)v8;
    local_110 = (uint64_t)v4;
    if (a2->f0x0_32 == 0 || a2->f0x8_32 == 0) {
        return;
    }
    if (((uint64_t)v4 | (uint64_t)v8) == 0) {
        return;
    }
    v9 = v8 == NULL;
    if (v9) {
        v10 = 0;
    } else {
        v10 = sub_144e7de50(v8, 0xffffffff);
    }
    local_108 = v10;
    if (v4 == NULL) {
        v11 = 0;
    } else {
        v11 = sub_144e7de50(v4, 0xffffffff);
    }
    v12 = *(uint8_t *)&g_149d1733c;
    *(uint64_u *)local_100 = v11;
    *(uint64_u *)&local_e8[28] = 0;
    *(uint32_u *)&local_e8[36] = 0;
    *(uint32_u *)local_e8 = 0;
    *(uint8_t *)&local_e8[4] = 0;
    *(uint128_u *)&local_e8[8] = 0;
    *(uint8_t *)&local_e8[24] = 0;
    v13 = *(float_u *)(g_149d17330 + (v12 << 2));
    if (__builtin_expect(!!(v13 != 0.0f && *(uint8_t *)&g_149d171dd == 1), 1)) {
        sub_1407ecf30(((struct s_1407ecf30_0 *)(local_b0)), a2);
        v14 = *(uint128_u *)local_b0;
        v15 = *(uint128_u *)&local_b0[20];
        *(uint32_u *)&local_e8[16] = *(uint32_u *)&local_b0[16];
        v16 = *(uint32_u *)&local_b0[36];
        *(uint128_t *)local_e8 = v14;
        *(uint32_u *)&local_e8[36] = v16;
        *(uint128_u *)&local_e8[20] = v15;
        rbx = (uint64_t)local_b0;
    }
    v17 = (struct s_140d61d40_35 *)sub_1455cd4d0(a1, a2->f0x74_16);
    *(ptr_u *)&local_13a[2] = a1;
    *(uint16_u *)local_142 = 0;
    *(uint16_u *)local_13a = 0;
    if (__builtin_expect(!!(v17 != NULL), 1)) {
        if ((uint8_t)sub_1451fb400(v17->f0x40_64, v17->f0x140_64, v8, v4) != 0) {
            v18 = ((char *)((void *)a2)) + 8;
            v19 = (struct s_140d61d40_33 *)((__clobbered_r8 & 0xffffffffffffff00) | 1);
            v20 = 0;
            goto L_b35;
        }
    }
    v21 = a2->f0x7c_8;
    if ((v21 & 2) != 0) {
        if (v9 || v8->f0x30_8 != 3) {
            v22 = a2->f0x8_64;
        } else {
            v22 = a2->f0x0_64;
        }
        v17 = (struct s_140d61d40_35 *)sub_1451fb300(a1, v8, v4, v22, ((uint64_t)(local_142)), 0);
    } else if ((v21 & 8) != 0 || *(uint8_t *)&g_149d171d7 != 0) {
        v17 = (struct s_140d61d40_35 *)sub_145597000(a1, v8, v4, local_142);
    } else {
        v17 = (struct s_140d61d40_35 *)sub_141068c00(a1, v8, v4, a2->f0x20_64, a2->f0x28_64, ((uint64_t)(local_142)));
    }
    if (v17 == NULL) {
        if (__builtin_expect(!!((a2->f0x7c_8 & 0x10) == 0), 0)) {
            v18 = ((char *)((void *)a2)) + 8;
        } else {
            v23 = a1->f0x340_32;
            if (v23 == 0) {
                v18 = ((char *)((void *)a2)) + 8;
            } else {
                v24 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149dbbd78));
                *(ptr_u *)&local_13a[10] = v8;
                *(ptr_u *)&local_100[16] = v4;
                v26 = (int64_t)v23 << 1;
                *(ptr_u *)&local_e8[40] = ((char *)((void *)a2)) + 8;
                *(uint64_u *)&local_13a[18] = 0;
                *(ptr_u *)&local_100[8] = a2;
                v27 = v_fadd32x4(v24, *(uint128_u *)(((char *)((void *)a2)) + 48));
                v28 = v25->f0x8_32;
                v30 = v25->f0x30_32;
                v29 = (void *)v25->f0x28_64;
                v31 = (void *)v25->f0x0_64;
                *(uint32_u *)&local_13a[26] = *(uint32_u *)&g_14abbef40;
                *(uint32_u *)&local_142[2] = v28;
                v32 = 0;
                v33 = v28;
                do {
                    v34 = *(uint16_u *)(((char *)((void *)a1)) + v32 + 232);
                    v35 = (struct s_140d61d40_39 *)((~*(uint32_u *)(((char *)(v29)) + ((uint64_t)v34 << 2)) & v30) != 0 ? 0 : v34 * v33 + (uint64_t)v31);
                    if (v35->f0x2ac_8 != 0) goto continue_b64;
                    v36 = v35->f0x40_64;
                    rbx = v35->f0x140_64;
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1409ace70)(v36, rbx, *(uint64_u *)&local_13a[10], 0)   == 0) {
                        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1409ace70)(v36, rbx, *(uint64_u *)&local_100[16], 0)   == 0) {
                            a1 = ((struct class_1465fc0b0 *)(*(ptr_u *)&local_13a[2]));
                            v33 = *(uint32_u *)&local_142[2];
                            a2 = ((struct s_1407ecf30_1 *)(*(ptr_u *)&local_100[8]));
                            goto continue_b64;
                        }
                    }
                    if (!(*(uint32_u *)&local_13a[26] - v35->f0x29c_32 > 149)) {
                        v37 = v_fmul32x4(v_fsub32x4(v_fadd32x4(*(uint128_t *)v35, *(uint128_u *)(((char *)((void *)v35)) + 256)), v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        *(uint64_u *)&local_13a[18] = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), u128(0x3dfae1473dfae147, 0x3dfae1473dfae147)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? (uint64_t)v35 : *(uint64_u *)&local_13a[18];
                        a1 = ((struct class_1465fc0b0 *)(*(ptr_u *)&local_13a[2]));
                        v33 = *(uint32_u *)&local_142[2];
                        a2 = ((struct s_1407ecf30_1 *)(*(ptr_u *)&local_100[8]));
                    } else {
                        a1 = ((struct class_1465fc0b0 *)(*(ptr_u *)&local_13a[2]));
                        v33 = *(uint32_u *)&local_142[2];
                        a2 = ((struct s_1407ecf30_1 *)(*(ptr_u *)&local_100[8]));
                    }
                continue_b64:
                    v32 = v32 + 2;
                } while (v26 != v32);
                v17 = ((struct s_14093f4a0_0 *)(*(ptr_u *)&local_13a[18]));
                v18 = *(ptr_u *)&local_e8[40];
                v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_100[16]));
                v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_13a[10]));
                if (v17 != NULL) {
                    v19 = NULL;
                    v20 = 0;
                    goto L_b35;
                }
            }
        }
        if ((a2->f0x78_8 & 7) != 0) {
            v17 = (struct s_140d61d40_35 *)sub_140f1c7d0(a1, local_142);
            if (v17 != NULL) {
                v20 = (rbx & 0xffffffffffffff00) | 1;
                if ((a2->f0x7c_8 & 2) != 0) {
                    v40 = (struct s_140d61d40_40 *)sub_145597000(a1, v8, v4, local_142);
                    if (v40 != NULL) {
                        v40->f0x201_8 = 1;
                    }
                }
                v19 = NULL;
                goto L_b35;
            }
        }
        v20 = 0;
        v17 = NULL;
        v19 = NULL;
    } else {
        v18 = ((char *)((void *)a2)) + 8;
        v19 = NULL;
        v20 = 0;
    }
L_b35:
    v41 = a2->f0x7c_8;
    v42 = v41;
    *(uint32_u *)&local_142[2] = v20;
    *(ptr_u *)&local_13a[18] = v17;
    if ((v41 & 2) != 0) {
        v43 = 1;
        if ((v41 & 4) != 0) {
            v44 = 0xffffffff;
        } else {
            if (v8 != NULL && v8->f0x30_8 == 3 && a2->f0x53_8 == 1) {
                v45 = v8->f0x9c_32;
                *(uint32_u *)&local_13a[10] = v45;
                if (__builtin_expect(!!((uint8_t)sub_144ed9fc0(v45) != 0), 0)) {
                    if ((int32_t)(*(uint32_u *)(((char *)(sub_1450f21c0(*(uint32_u *)&local_13a[10]))) + 1196) << 28) >= 536870913) {
                        *(ptr_u *)&local_13a[10] = v8;
                        v46 = 0;
                        goto L_b51;
                    }
                }
            }
            if (v4 == NULL) {
                v47 = NULL;
                v44 = 0xffffffff;
                goto L_b84;
            }
            if (v4->f0x30_8 != 3) {
                v44 = 0xffffffff;
                v47 = NULL;
                goto L_b84;
            }
            if (a2->f0x52_8 != 1) {
                v44 = 0xffffffff;
                v47 = NULL;
                goto L_b84;
            }
            v48 = v4->f0x9c_32;
            *(ptr_u *)&local_13a[26] = v19;
            if (__builtin_expect(!!((uint8_t)sub_144ed9fc0(v48) == 0), 0)) {
                v47 = NULL;
                v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_13a[26]));
                v44 = 0xffffffff;
                goto L_b84;
            }
            *(ptr_u *)&local_13a[10] = v8;
            v49 = (struct s_140d61d40_41 *)sub_1450f21c0(v48);
            v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_13a[26]));
            if ((int32_t)(v49->f0x4ac_32 << 28) > 536870912) {
                v8 = v4;
                v46 = 1;
                goto L_b51;
            }
            v44 = 0xffffffff;
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_13a[10]));
        }
        v47 = NULL;
        goto L_b84;
    }
    if (v8 == NULL || v8->f0x30_8 != 4 || a2->f0x53_8 == 0) {
        v43 = 1;
        if (v4 == NULL) {
            v44 = 0xffffffff;
            v47 = NULL;
            goto L_b84;
        }
        if (v4->f0x30_8 != 4) {
            v44 = 0xffffffff;
            v47 = NULL;
            goto L_b84;
        }
        v50 = a2->f0x52_8;
        *(ptr_u *)&local_13a[10] = v8;
        if (v50 == 0) {
            v44 = 0xffffffff;
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_13a[10]));
            v47 = NULL;
            goto L_b84;
        }
        v8 = v4;
        v46 = 1;
    } else {
        *(ptr_u *)&local_13a[10] = v8;
        v46 = 0;
    }
L_b51:
    v47 = (struct s_140d61d40_37 *)sub_144e7de50(v8, 0xffffffff);
    if (v47 == NULL) {
        v42 = a2->f0x7c_8;
        v47 = NULL;
        v44 = v46;
        v43 = 0;
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_13a[10]));
    } else {
        v51 = a2->f0x7c_8;
        v52 = (uint8_t)(v47->f0x4_32 >> 26) & 3;
        if (v52 == 2) {
            v42 = v51;
        } else {
            v53 = (v51 & 0xef) | ((v52 == 1) << 4);
            a2->f0x7c_8 = v53;
            v42 = v53;
        }
        v44 = v46;
        v43 = 0;
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_13a[10]));
    }
L_b84:
    if ((((v42 >> 4) | ~v42) & 1) != 0 || *(uint8_t *)&g_149d173c0 != 1) {
        v54 = ((struct s_140372fc0_0 *)(*(ptr_u *)&local_13a[18]));
        if (v54 == NULL) {
            return;
        }
        v55 = *(uint32_u *)&local_142[2];
        v54->f0x200_8 = 0;
        *(uint64_u *)&local_13a[2] = 0;
        v56 = NULL;
    } else {
        if (__builtin_expect(!!(v43 == 0), 1)) {
            v54 = ((struct s_140372fc0_0 *)(*(ptr_u *)&local_13a[18]));
            v57 = ((struct class_1465fc0b0 *)(*(ptr_u *)&local_13a[2]));
            if ((v42 & 2) == 0) {
                if (v47 == NULL) {
                    v55 = *(uint32_u *)&local_142[2];
                    *(uint64_u *)&local_13a[2] = 0;
                    v56 = NULL;
                    goto L_b110;
                }
                if ((v47->f0x4_32 & 0xc0000) != 0x40000) {
                    v55 = *(uint32_u *)&local_142[2];
                    *(uint64_u *)&local_13a[2] = 0;
                    v56 = NULL;
                    goto L_b110;
                }
            }
            *(ptr_u *)&local_13a[26] = v19;
            if (v54 != NULL) {
                v54->f0x200_8 = 1;
                if ((a2->f0x7c_8 & 2) == 0) {
                    v54->f0x2a0_8 = v54->f0x2a0_8 & 0xdf;
                }
            }
            v58 = v44;
            if (v47 == NULL || (v47->f0x4_32 & 0x3000000) != 0x1000000) {
                v56 = (struct s_140d61d40_43 *)sub_1451fb300(v57, v8, v4, *(uint64_u *)(((char *)((void *)a2)) + (v58 << 3)), ((uint64_t)(local_13a)), 1);
            } else {
                v56 = (struct s_140d61d40_43 *)sub_1443d6d90(v57, v8, v4, a2->f0x20_64, a2->f0x28_64, *(uint64_u *)(((char *)((void *)a2)) + (v58 << 3)), ((uint64_t)(local_13a)));
            }
            v55 = *(uint32_u *)&local_142[2];
            v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_13a[26]));
            if (__builtin_expect(!!(v56 == NULL), 1)) {
                if ((a2->f0x78_8 & 7) == 0) {
                    *(uint64_u *)&local_13a[2] = 0;
                    v56 = NULL;
                } else {
                    v56 = (struct s_140d61d40_43 *)sub_140f1c7d0(((struct class_1465fc0b0 *)(*(uint64_u *)&local_13a[2])), local_13a);
                    if (v56 == NULL) {
                        *(uint64_u *)&local_13a[2] = 0;
                        v56 = NULL;
                    } else {
                        v56->f0x2ac_8 = 1;
                        *(uint64_u *)&local_13a[2] = ((uint64_t)v56 & 0xffffffffffffff00) | 1;
                    }
                    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_13a[26]));
                }
            } else {
                *(uint64_u *)&local_13a[2] = 0;
            }
        } else {
            v54 = ((struct s_140372fc0_0 *)(*(ptr_u *)&local_13a[18]));
            v55 = *(uint32_u *)&local_142[2];
            *(uint64_u *)&local_13a[2] = 0;
            v56 = NULL;
        }
    L_b110:
        if (v54 == NULL) goto L_b142;
    }
    if ((uint8_t)(uint64_t)v19 == 0) {
        v59 = (struct s_140d61d40_44 *)sub_1420ef0e0(((struct s_1420ef0e0_0 *)(*(uint64_u *)&g_14abbf348 + 0x14180)), a2->f0x0_32, a2->f0x8_32);
        if (v59 != NULL) {
            v60 = *(uint32_u *)v18;
            v61 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v62 = ((uint64_t)v60 & 0xffffffffffff0000) | 0xffff;
            v63 = v60 >> 16;
            v64 = ((char *)(v61)) + ((uint32_t)(uint16_t)v60 << 4);
            if (*(uint16_u *)(((char *)(v64)) + 8) != (uint16_t)(v60 >> 16)) {
                v65 = (v63 & 0xffffffffffff0000) | 0xffff;
            } else {
                v66 = *(ptr_u *)v64;
                if (v66 == NULL) {
                    v65 = (v63 & 0xffffffffffff0000) | 0xffff;
                } else {
                    v67 = a2->f0xc_16;
                    if (v67 == 0xfffe) {
                        v65 = (v63 & 0xffffffffffff0000) | 0xfffe;
                    } else {
                        v65 = (uint32_t)sub_1403dc2f0(v66, v67);
                        v61 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v62 = (__clobbered_rdx & 0xffffffffffff0000) | 0xffff;
                        v54 = ((struct s_140372fc0_0 *)(*(ptr_u *)&local_13a[18]));
                    }
                }
            }
            v68 = a2->f0x0_32;
            v69 = ((char *)(v61)) + ((uint32_t)(uint16_t)v68 << 4);
            if (*(uint16_u *)(((char *)(v69)) + 8) == (uint16_t)(v68 >> 16)) {
                v70 = *(ptr_u *)v69;
                if (v70 != NULL) {
                    v71 = a2->f0x4_16;
                    if (v71 == 0xfffe) {
                        v62 = (v62 & 0xffffffffffff0000) | 0xfffe;
                    } else {
                        v62 = (uint32_t)sub_1403dc2f0(v70, v71);
                        v65 = (uint32_t)v65;
                        v55 = *(uint32_u *)&local_142[2];
                        v54 = ((struct s_140372fc0_0 *)(*(ptr_u *)&local_13a[18]));
                    }
                }
            }
            v72 = (struct s_1443d6ea0_0 *)sub_145163c70(v59->f0x28_16, v62, 0xffff, v65, 0xffff);
            if (v72 != NULL) {
                sub_1443d6ea0(v72, *(uint16_u *)local_142);
            }
        }
    }
    if (__builtin_expect(!!(v55 == 0), 0)) {
        if ((uint8_t)sub_142449cd0(v54->f0x40_64, v54->f0x140_64, v8, v4) != 0) {
            sub_1401f4510(&local_118, &local_110);
            sub_1401f4510(a2, v18);
            sub_140135d00(((char *)((void *)a2)) + 48, ((char *)((void *)a2)) + 64);
            sub_1401f4510(((char *)((void *)a2)) + 16, ((char *)((void *)a2)) + 24);
            sub_1401f4510(((char *)((void *)a2)) + 32, ((char *)((void *)a2)) + 40);
            sub_1418578a0(((char *)((void *)a2)) + 80, ((char *)((void *)a2)) + 81);
            sub_1418578a0(((char *)((void *)a2)) + 82, ((char *)((void *)a2)) + 83);
            sub_1407981c0(((char *)((void *)a2)) + 84, ((char *)((void *)a2)) + 88);
            sub_1443d6eb0(((struct s_140003340_34 *)(local_e8)), ((struct s_140003340_34 *)(&local_e8[20])));
            sub_1401f4510(&local_108, local_100);
            a2->f0x6c_f32 = 1.0f - a2->f0x6c_f32;
            v8 = (struct s_140d61d40_33 *)local_118;
        }
        if (v8 != NULL && (a2->f0x0_64 & 0xffffffffffff) != (v54->f0x48_64 & 0xffffffffffff)) {
            v73 = *(uint128_t *)(((char *)((void *)v8)) + 96);
            v74 = *(uint128_t *)(((char *)((void *)v8)) + 112);
            v75 = *(uint128_t *)(((char *)((void *)v8)) + 64);
            v76 = *(uint128_t *)(((char *)((void *)v8)) + 80);
            v77 = ((char *)((void *)v54)) + 220;
            v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v79 = v_fmuladd32x4(v_shuffle64x2(v78, v78, 1, 3), 0x4200000042000000, v74);
            v80 = v_fsub32x4(*(uint128_t *)v54, v79);
            v81 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 48), v79);
            v82 = v_shuffle32x4(v_fmul32x4(v80, v75), 0, 0, 1, 2, 7);
            v83 = v_shuffle32x4(v_fmul32x4(v80, v76), 0, 0, 1, 2, 7);
            v84 = v_shuffle32x4(v_fmul32x4(v80, v73), 0, 0, 1, 2, 7);
            v85 = v_fadd32x4(v_shuffle32x4(v84, v83, 0, 2, 4, 6), v_shuffle32x4(v84, v83, 1, 3, 5, 7));
            v86 = v_fadd32x4(v_shuffle32x4(v82, v83, 0, 2, 4, 6), v_shuffle32x4(v82, v83, 1, 3, 5, 7));
            v87 = v_shuffle32x4(v_fmul32x4(v81, v76), 0, 0, 1, 2, 7);
            v88 = v_fadd32x4(v_shuffle32x4(v86, v85, 0, 2, 4, 6), v_shuffle32x4(v86, v85, 1, 3, 5, 7));
            v89 = v_shuffle32x4(v_fmul32x4(v81, v75), 0, 0, 1, 2, 7);
            v90 = v_shuffle32x4(v_fmul32x4(v81, v73), 0, 0, 1, 2, 7);
            v91 = v_fadd32x4(v_shuffle32x4(v90, v87, 0, 2, 4, 6), v_shuffle32x4(v90, v87, 1, 3, 5, 7));
            v92 = v_fadd32x4(v_shuffle32x4(v89, v87, 0, 2, 4, 6), v_shuffle32x4(v89, v87, 1, 3, 5, 7));
            v93 = v_fmuladd32x4(v_fsub32x4(v_fadd32x4(v_shuffle32x4(v92, v91, 0, 2, 4, 6), v_shuffle32x4(v92, v91, 1, 3, 5, 7)), v88), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v88);
            v94 = (uint32_t)v93;
            *(uint128_t *)v54 = v_fmuladd32x4(v73, v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmuladd32x4(v75, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v79)));
            sub_140f26590(((struct s_1401bb150_0 *)(local_b0)), ((struct s_140f26590_1 *)(v77)), ((struct s_140f26590_2 *)(local_e8)));
            v54->f0xec_32 = *(uint32_u *)&local_b0[16];
            v55 = *(uint32_u *)&local_142[2];
            *(uint128_u *)v77 = *(uint128_u *)local_b0;
            goto L_b130;
        }
    }
    *(uint128_t *)v54 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    *(uint128_u *)(((char *)((void *)v54)) + 220) = *(uint128_t *)local_e8;
    v54->f0xec_32 = *(uint32_u *)&local_e8[16];
L_b130:
    sub_140947d60(v54, ((struct s_1400016d0_33 *)(local_118)), 1);
    sub_141c74370(v54, a2->f0x0_64);
    sub_14244c0c0(v54, a2->f0x10_64, a2->f0x51_8);
    if (v55 != 0) {
        ((struct class_1465b0700 *)((struct class_1465b0700 *)v54))->vf8(((void *)(a2->f0x20_64)));
    }
    v54->f0x30_64 = local_108;
    sub_14244c0b0(v54, a2->f0x54_32);
    v95 = (struct s_140947d60_1 *)local_110;
    v96 = ((char *)((void *)v54)) + 256;
    if (((v95 == NULL) | v55) != 0 || (*(uint64_u *)v18 & 0xffffffffffff) == (v54->f0x148_64 & 0xffffffffffff)) {
        *(uint128_t *)v96 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v54->f0x1ec_32 = *(uint32_u *)&local_e8[36];
        v97 = *(uint128_u *)&local_e8[20];
    } else {
        v98 = *(uint128_t *)(((char *)((void *)v95)) + 96);
        v99 = *(uint128_t *)(((char *)((void *)v95)) + 112);
        v100 = *(uint128_t *)(((char *)((void *)v95)) + 64);
        v101 = *(uint128_t *)(((char *)((void *)v95)) + 80);
        v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v99, v99, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v103 = v_fmuladd32x4(v_shuffle64x2(v102, v102, 1, 3), 0x4200000042000000, v99);
        v104 = v_fsub32x4(*(uint128_t *)v96, v103);
        v105 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 64), v103);
        v106 = v_shuffle32x4(v_fmul32x4(v104, v100), 0, 0, 1, 2, 7);
        v107 = v_shuffle32x4(v_fmul32x4(v104, v101), 0, 0, 1, 2, 7);
        v108 = v_shuffle32x4(v_fmul32x4(v104, v98), 0, 0, 1, 2, 7);
        v109 = v_fadd32x4(v_shuffle32x4(v108, v107, 0, 2, 4, 6), v_shuffle32x4(v108, v107, 1, 3, 5, 7));
        v110 = v_fadd32x4(v_shuffle32x4(v106, v107, 0, 2, 4, 6), v_shuffle32x4(v106, v107, 1, 3, 5, 7));
        v111 = v_shuffle32x4(v_fmul32x4(v105, v101), 0, 0, 1, 2, 7);
        v112 = v_fadd32x4(v_shuffle32x4(v110, v109, 0, 2, 4, 6), v_shuffle32x4(v110, v109, 1, 3, 5, 7));
        v113 = v_shuffle32x4(v_fmul32x4(v105, v100), 0, 0, 1, 2, 7);
        v114 = v_shuffle32x4(v_fmul32x4(v105, v98), 0, 0, 1, 2, 7);
        v115 = v_fadd32x4(v_shuffle32x4(v114, v111, 0, 2, 4, 6), v_shuffle32x4(v114, v111, 1, 3, 5, 7));
        v116 = v_fadd32x4(v_shuffle32x4(v113, v111, 0, 2, 4, 6), v_shuffle32x4(v113, v111, 1, 3, 5, 7));
        v117 = v_fmuladd32x4(v_fsub32x4(v_fadd32x4(v_shuffle32x4(v116, v115, 0, 2, 4, 6), v_shuffle32x4(v116, v115, 1, 3, 5, 7)), v112), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v112);
        v118 = (uint32_t)v117;
        *(uint128_t *)v96 = v_fmuladd32x4(v98, v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_fmuladd32x4(v101, v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_fmuladd32x4(v100, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v103)));
        sub_140f26590(((struct s_1401bb150_0 *)(local_b0)), ((struct s_140f26590_1 *)(((char *)((void *)v54)) + 476)), ((struct s_140f26590_2 *)(&local_e8[20])));
        v54 = ((struct s_140372fc0_0 *)(*(ptr_u *)&local_13a[18]));
        v54->f0x1ec_32 = *(uint32_u *)&local_b0[16];
        v97 = *(uint128_u *)local_b0;
        v55 = *(uint32_u *)&local_142[2];
    }
    *(uint128_u *)(((char *)((void *)v54)) + 476) = v97;
    sub_140947d60(((struct s_140372fc0_0 *)(v96)), v95, 1);
    sub_141c74370(((struct s_140372fc0_0 *)(v96)), a2->f0x8_64);
    sub_14244c0c0(((struct s_140372fc0_0 *)(v96)), a2->f0x18_64, a2->f0x51_8);
    v119 = v55 == 0;
    if (!v119) {
        ((struct class_1465b0700 *)((struct class_1465b0700 *)v96))->vf8(((void *)(a2->f0x28_64)));
    }
    *(uint128_t *)v96 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v54->f0x130_64 = *(uint64_u *)local_100;
    sub_14244c0b0(((struct s_140372fc0_0 *)(v96)), a2->f0x58_32);
    sub_142449ce0(v54, (uint32_t)((int32_t)(a2->f0x78_32 << 29) >> 29));
    sub_140bbf880(v54, a2->f0x60_32, a2->f0x64_32, a2->f0x68_32, a2->f0x6c_32, a2->f0x5c_32, a2->f0x70_32);
    if (!v119) {
        if ((uint8_t)sub_1443d6ef0(a2->f0x76_16) != 0) {
            sub_140941bf0(v54);
        }
    }
L_b142:
    if (v56 == NULL) {
        return;
    }
    v120 = (struct s_140d61d40_33 *)local_118;
    v121 = *(uint64_u *)&local_13a[2];
    if (v121 == 0) {
        if ((uint8_t)sub_142449cd0(v56->f0x40_64, v56->f0x140_64, v120, ((void *)(local_110))) != 0) {
            sub_1401f4510(&local_118, &local_110);
            sub_1401f4510(a2, v18);
            sub_140135d00(((char *)((void *)a2)) + 48, ((char *)((void *)a2)) + 64);
            sub_1401f4510(((char *)((void *)a2)) + 16, ((char *)((void *)a2)) + 24);
            sub_1401f4510(((char *)((void *)a2)) + 32, ((char *)((void *)a2)) + 40);
            sub_1418578a0(((char *)((void *)a2)) + 80, ((char *)((void *)a2)) + 81);
            sub_1418578a0(((char *)((void *)a2)) + 82, ((char *)((void *)a2)) + 83);
            sub_1407981c0(((char *)((void *)a2)) + 84, ((char *)((void *)a2)) + 88);
            sub_1443d6eb0(((struct s_140003340_34 *)(local_e8)), ((struct s_140003340_34 *)(&local_e8[20])));
            sub_1401f4510(&local_108, local_100);
            v120 = (struct s_140d61d40_33 *)local_118;
        }
    }
    sub_140947d60(v56, v120, 1);
    sub_141c74370(v56, a2->f0x0_64);
    sub_14244c0c0(v56, a2->f0x10_64, a2->f0x50_8);
    *(uint128_t *)v56 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    *(uint128_u *)(((char *)((void *)v56)) + 220) = *(uint128_t *)local_e8;
    v56->f0xec_32 = *(uint32_u *)&local_e8[16];
    v56->f0x30_64 = local_108;
    v122 = (struct s_140d61d40_47 *)local_118;
    if (v122 != NULL) {
        v123 = v122->f0x30_8;
        if (v123 == 4 || v123 == 2) {
            sub_140302820(&local_b4, a2->f0x0_64);
            sub_14244c0b0(v56, local_b4);
        }
    }
    v124 = ((char *)((void *)v56)) + 256;
    sub_140947d60(((struct s_140372fc0_0 *)(v124)), ((struct s_1400016d0_33 *)(local_110)), 1);
    sub_141c74370(((struct s_140372fc0_0 *)(v124)), a2->f0x8_64);
    sub_14244c0c0(((struct s_140372fc0_0 *)(v124)), a2->f0x18_64, a2->f0x51_8);
    *(uint128_t *)v124 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(uint128_u *)(((char *)((void *)v56)) + 476) = *(uint128_u *)&local_e8[20];
    v56->f0x1ec_32 = *(uint32_u *)&local_e8[36];
    v56->f0x130_64 = *(uint64_u *)local_100;
    v125 = (struct s_140d61d40_48 *)local_110;
    if (v125 != NULL) {
        v126 = v125->f0x30_8;
        if (v126 == 4 || v126 == 2) {
            sub_140302820(&local_b8, *(uint64_u *)v18);
            sub_14244c0b0(((struct s_140372fc0_0 *)(v124)), local_b8);
        }
    }
    sub_142449ce0(v56, (uint32_t)((int32_t)(a2->f0x78_32 << 29) >> 29));
    sub_140bbf880(v56, a2->f0x60_32, a2->f0x64_32, a2->f0x68_32, a2->f0x6c_32, a2->f0x5c_32, a2->f0x70_32);
    if (v121 != 0) {
        if ((uint8_t)sub_1443d6ef0(a2->f0x76_16) != 0) {
            sub_140941bf0(v56);
        }
    }
    return;
}
