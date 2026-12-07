#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142b36fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1409a3510.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/streaming/streaming_14112e780.h"
#include "americas/src/sub_story/game/streaming/streaming_14112ea40.h"
#include "americas/src/sub_story/game/audio/audio_14115c8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9610.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f6140.h"
#include "americas/src/sub_story/game/renderer/renderer_141818b00.h"
#include "americas/src/sub_story/game/system/system_141d68f70.h"
#include "americas/src/sub_story/game/peds/peds_14270b800.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/script/script_142ac6b30.h"
#include "americas/src/sub_story/game/script/script_142ac6c70.h"
#include "americas/src/sub_story/game/script/script_142ac6db0.h"
#include "americas/src/sub_story/game/script/script_142ac7200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_14509fb10.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/frontend/frontend_145437da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e2c70.h"
#include "americas/src/sub_story/game/vfx/vfx_145c3f390.h"
#include "americas/src/sub_story/game/script/script_145ced8e0.h"

void sub_142b36fe0(void)
{
    uint32_t v1, v3, v4, v5, v10, v12, v14, v15, v16, v21;
    void *v2, *v13;
    uint64_t v6, v7, v8, v9, v17, v18, v19, v20;
    bool v11, v22;

    v1 = *(uint32_u *)&g_147bd7930;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_147bd7938;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 2320 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 2320;
    v7 = (uint64_t)(v4 >> 4) * 2320 + (v4 & 0xf) * 144;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            *(uint8_t *)(((char *)(v2)) + v9 + 128) = 0;
            if (v4 == v3) {
                v10 = v3;
                goto continue_b16;
            }
            v10 = v4 + 1;
            for (;;) {
                v11 = v10 == v3;
                if (v10 >= v3) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 2320 + (v10 & 0xf)))) goto continue_b16;
                v10 = v10 + 1;
            }
            v10 = v3;
        continue_b16:
            v9 = (uint64_t)(v10 >> 4) * 2320 + (v10 & 0xf) * 144 + 16;
            v4 = v10;
        } while (v9 != v8);
    }
    v12 = *(uint32_u *)&g_147bd7990;
    v14 = v12 << 4;
    v13 = *(ptr_u *)&g_147bd7998;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v15 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v15 >> 4) * 784 + (v15 & 0xf)))) break;
            v16 = v15 + 1;
            if (v14 == v16) {
                v15 = v14;
                break;
            }
            v15 = v16;
        }
    }
    v17 = (uint64_t)(v12 & 0xfffffff) * 784;
    v18 = (uint64_t)(v15 >> 4) * 784 + (v15 & 0xf) * 48;
    if (v18 == v17) {
        sub_142ac6c70(); return;
    }
    v19 = v17 + 16;
    v20 = v18 + 16;
    do {
        sub_1456e2c70(((struct class_1463708a0 *)(*(uint64_u *)(((char *)(v13)) + v20 + 40))));
        if (v15 == v14) {
            v21 = v14;
            goto continue_b33;
        }
        v21 = v15 + 1;
        for (;;) {
            v22 = v21 == v14;
            if (v21 >= v14) {
                if (v22) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v21 >> 4) * 784 + (v21 & 0xf)))) goto continue_b33;
            v21 = v21 + 1;
        }
        v21 = v14;
    continue_b33:
        v20 = (uint64_t)(v21 >> 4) * 784 + (v21 & 0xf) * 48 + 16;
        v15 = v21;
    } while (v20 != v19);
    sub_142ac6c70(); return;
}

void sub_142b371d0(uint64_t a1, uint64_t a2, uint64_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint32_t v3, v5, v7, v8, v11, v13, v14, v15, v17, v22;
    void *v4, *v9, *v12, *v18;
    uint128_t v6, v10;
    uint64_t v16, v19, v20;
    struct s_1416f6140_0 *v21;

    v1 = a5;
    v2 = a6;
    v3 = *(uint32_u *)&g_147bd7940;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_147bd7948;
    v5 = v3 - 1;
    v6 = (uint8_t)a2 & 0x7f;
    v7 = (uint32_t)a2 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(((char *)(v12)) + (uint64_t)v14 * 24) != a2) goto continue_142b37260;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                v16 = (uint64_t)v4 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24;
                v17 = *(uint32_u *)(v16 + 28);
                if (v17 == 0) {
                    return;
                }
                v18 = *(ptr_u *)(v16 + 32);
                v19 = (uint64_t)v17 << 3;
                v20 = 0;
                for (;;) {
                    v21 = ((struct s_14006dc20_33 *)(*(ptr_u *)(((char *)(v18)) + v20)));
                    if (v21 != NULL) {
                        sub_1416f6140(v21, a1, ((void *)(a3)), a4, v1, v2);
                    }
                    v20 = v20 + 8;
                    if (v19 == v20) {
                        return;
                    }
                }
            continue_142b37260:
                v22 = (v13 - 1) & v13;
                v13 = v22;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

int32_t sub_142b372f0(struct s_142b372f0_0 *a1, struct s_142b372f0_1 *a2, uint32_t a3)
{
    uint64_t rdi;
    uint32_t v1, v5, v6, v14, v19, v20, v26, v32, v37;
    struct s_142b372f0_32 *v2;
    uint64_t v3, v10, v11, v12, v13, v15, v17, v21, v30, v31, v34, v35;
    struct s_142b372f0_33 *v4;
    void *v7, *v8, *v16, *v18, *v22, *v23, *v27, *v28, *v33;
    struct s_142b372f0_34 *v9;
    uint8_t v24;
    struct class_1462b03e0 *v25;
    struct s_142b372f0_35 *v29;
    struct s_14509fb10_0 *v36;
    uint8_t local_100[192];

    v1 = a2->f0x40_32;
    v2 = (struct s_142b372f0_32 *)((rdi & 0xffffffffffffff00) | 1);
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return (uint64_t)v2;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return (uint64_t)v2;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return (uint64_t)v2;
    }
    v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
    v9 = ((struct s_140007210_32 *)(*(ptr_u *)(((char *)(v8)) + 40)));
    if (v9 == NULL || v9->f0x8_64 == 0) {
        return (uint64_t)v2;
    }
    if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_147bd79c0))) != 0) {
        if ((uint8_t)sub_142b37710(a1, a2->f0x40_32) == 0) {
            return (rdi & 0xffffffffffffff00) | 7;
        }
    }
    v10 = *(uint64_u *)(((char *)(v8)) + 32);
    if (v10 == 0) {
        return 0;
    }
    if ((a2->f0x52_8 & 4) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_147bd79e0))) != 0), 0)) {
            if (*(uint8_t *)(((char *)(v8)) + 48) != 4) {
                return 0;
            }
            return (v10 & 0xffffffffffffff00) | (uint8_t)((*(uint16_u *)(((char *)(v8)) + 192) == 10) << 1);
        }
        v11 = sub_144e8f430(((void *)(v10 + 16)), *(uint32_u *)&g_14999e8fc);
        v12 = sub_1401de5e0(((struct class_1462e68f0 *)(v8)), 0);
        v10 = (uint32_t)v12;
        v13 = sub_1415b9610(((struct s_1415b9610_0 *)(v8)));
        if (__builtin_expect(!!(v11 == 0 && (uint8_t)v12 == 0 && (uint32_t)v13 == 0), 0)) {
            if (*(uint8_t *)(((char *)(v8)) + 48) != 4) {
                return 0;
            }
            return (v10 & 0xffffffffffffff00) | (uint8_t)((*(uint16_u *)(((char *)(v8)) + 192) == 10) << 1);
        }
        a2->f0x52_8 = a2->f0x52_8 | 4;
        if (__builtin_expect(!!((uint8_t)a3 == 0), 0)) {
            v14 = *(uint32_u *)&g_147bd7964;
            if (v14 == *(uint32_u *)&g_147bd7960) {
                sub_145ced8e0((v14 > 1 ? v14 >> 1 : 1) + v14);
                v15 = *(uint32_u *)&g_147bd7964;
            } else {
                v15 = v14;
            }
            v16 = *(ptr_u *)&g_147bd7968;
            *(uint32_u *)&g_147bd7964 = v15 + 1;
            v17 = a1->f0x20_64;
            v18 = ((char *)(v16)) + (uint64_t)(uint32_t)v15 * 40;
            *(uint64_u *)(((char *)(v18)) + 32) = v17;
            *(v256_u *)v18 = *(v256_u *)a1;
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_147bd78e0)));
            v19 = *(uint32_u *)&g_147bd7964;
            if (__builtin_expect(!!(v19 == *(uint32_u *)&g_147bd7960), 0)) {
                v20 = v19 >> 1;
                ((void (*)(FD_ANYARGS))sub_145ced8e0)((v19 > 1 ? v20 : 1) + v19, (uint8_t)v20);
                v21 = *(uint32_u *)&g_147bd7964;
            } else {
                v21 = v19;
            }
            v22 = *(ptr_u *)&g_147bd7968;
            *(uint32_u *)&g_147bd7964 = v21 + 1;
            v23 = ((char *)(v22)) + (uint64_t)(uint32_t)v21 * 40;
            *(uint64_u *)(((char *)(v23)) + 32) = a1->f0x20_64;
            *(v256_u *)v23 = *(v256_u *)a1;
            ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_147bd78e0, __noarg);
            v17 = __clobbered_r9;
        }
        v24 = a2->f0x52_8;
        if (((((v24 & 2) == 0) | ~v24) & 1) == 0) {
            a2->f0x52_8 = v24 & 0xfd;
            sub_142b371d0(((uint64_t)(v8)), a2->f0x48_64, ((uint64_t)(a1)), (v17 & 0xffffffffffffff00) | 1, 0, 0);
            if (__builtin_expect(!!(a2->f0x50_8 == 0 || (a1->f0x0_64 | a1->f0x8_64) == 0), 0)) {
                v10 = 0;
            } else {
                ((struct class_146259810 *)((struct class_146259810 *)local_100))->ctor(((struct s_1400016d0_33 *)(v8)), a1->f0x10_64, 1);
                v25 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v25->vt->vf1(v25, local_100, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_100))->dtor();
                v10 = (uint64_t)local_100;
            }
        }
    }
    v2 = (struct s_142b372f0_32 *)sub_145162130(*(uint32_u *)(((char *)(v8)) + 156));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (v10 & 0xffffffffffffff00) | 3;
    }
    if ((uint8_t)sub_141818bc0(((struct s_141818bc0_0 *)(v8))) == 0) {
        v26 = v2->f0x3c_32;
        if (__builtin_expect(!!(v26 == 0), 0)) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 4;
        }
        v27 = (void *)v2->f0x40_64;
        v28 = ((char *)(v27)) + ((uint64_t)v26 << 3);
        for (;;) {
            v29 = ((struct s_142b372f0_35 *)(*(ptr_u *)v27));
            v2 = (struct s_142b372f0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 5);
            if (v29 == NULL) {
                return (uint64_t)v2;
            }
            if (v29->f0xf4_32 == 0) goto continue_b45;
            v30 = 68;
            v31 = 0;
            do {
                if ((*(uint8_t *)(v29->f0xf8_64 + v30) & 1) == 0) goto break_b48;
                if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_147bd7a00))) != 0) {
                    return (uint64_t)v2;
                }
                if ((int8_t)v29->f0x10c_8 <= -1 && v29->f0x10e_8 < 4) goto break_b48;
                v31 = v31 + 1;
                v30 = v30 + 80;
            } while (v31 < v29->f0xf4_32);
        continue_b45:
            v27 = ((char *)(v27)) + 8;
            if (v27 == v28) {
                return (uint64_t)v2;
            }
        }
    } else {
        v32 = v2->f0x2c_32;
        if (v32 == 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 4;
        }
        v33 = (void *)v2->f0x30_64;
        v34 = (uint64_t)v32 << 3;
        v35 = 0;
        for (;;) {
            v36 = ((struct s_14006aa70_0 *)(*(ptr_u *)(((char *)(v33)) + v35)));
            v2 = (struct s_142b372f0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 5);
            if (v36 == NULL) {
                return (uint64_t)v2;
            }
            if ((uint8_t)sub_14509fb10(v36) == 0) break;
            v35 = v35 + 8;
            if (__builtin_expect(!!(v34 == v35), 0)) {
                return (uint64_t)v2;
            }
        }
    }
break_b48:
    if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_147bd7a20))) == 0) {
        v37 = *(uint32_u *)(((char *)(v8)) + 188);
        if (v37 != 0) {
            if (0.0f >= as_f32((uint32_t)sub_14004bd60(v37))) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 6;
            }
        }
    }
    return 0;
}

int8_t sub_142b37710(struct s_142b37710_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v7, v10, v12, v13, v16, v18, v19, v20, v23, v25, v29, v30, v43, v56, v75, v78,
        v80, v81, v84, v86, v87, v88, v100;
    struct s_142b37710_32 *v2;
    void *v5, *v9, *v14, *v17, *v22, *v28, *v33, *v38, *v39, *v72, *v77, *v82, *v85, *v103;
    uint64_t v6, v8, v21, v26, v27, v31, v35, v36, v37, v44, v48, v49, v50, v53, v54, v55, v57, v65, v66,
        v67, v68, v70, v76, v89, v104, v106, v107, v108;
    uint128_t v11, v15, v40, v41, v42, v74, v79, v83, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v101, v102;
    struct s_142b37710_33 *v24;
    struct s_142b37710_34 *v32;
    struct s_142b37710_35 *v34, *v47, *v52, *v64, *v71, *v73, *v105;
    bool v45;
    uint16_t v46, v51, v69;
    v256_t v58, v59, v60, v61, v62, v63;
    uint64_t local_e20;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0 & 1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0 & 1;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a2 >> 22) {
        return 0 & 1;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0 & 1;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0 & 1;
    }
    v6 = v1 * v2->f0x8_32;
    v7 = *(uint32_u *)&g_147bd7990;
    if (v7 != 0) {
        v8 = a1->f0x10_64;
        v9 = *(ptr_u *)&g_147bd7998;
        v10 = v7 - 1;
        v11 = (uint8_t)v8 & 0x7f;
        v12 = (uint32_t)v8 >> 7;
        for (;;) {
            v13 = v12 & v10;
            v14 = ((char *)(v9)) + (uint64_t)v13 * 784;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v16 != 0), 0)) {
                v17 = ((char *)(v14)) + 16;
                v18 = (uint16_t)v16;
                for (;;) {
                    v19 = ctz32(v18);
                    if (*(uint64_u *)(((char *)(v17)) + v19 * 48 + 16) == v8) {
                        v20 = (v13 << 4) | v19;
                        v21 = v20 != -1 ? (v19 & 0xf) * 48 + ((uint64_t)v9 + (uint64_t)(v20 >> 4) * 784) + 16 : 0;
                        if (v20 == -1) goto break_b16;
                        v22 = (void *)(v21 + 40);
                        goto L_b22;
                    }
                    v23 = (v18 - 1) & v18;
                    if (v23 == 0) break;
                    v18 = v23;
                }
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
break_b16:
    v24 = (struct s_142b37710_33 *)sub_144f97130(48);
    if (v24 != NULL) {
        v24->f0x10_64 = 0;
        *(uint128_u *)v24 = 0;
        v24->f0x18_64 = 0x20ffffffff;
        v24->f0x20_32 = 0;
        v24->f0x24_8 = 0;
        v24->f0x28_8 = 0;
    }
    *(uint64_u *)&local_8b8[32] = a1->f0x20_64;
    *(v256_u *)local_8b8 = *(v256_u *)a1;
    *(ptr_u *)local_890 = v24;
    sub_145c3f390(((struct s_1400155c0_1 *)(local_da8)), ((struct s_140001830_35 *)(local_8b8)));
    if (*(uint8_t *)&local_da8[16] == 0) {
        v25 = *(uint32_u *)&local_da8[12];
        v27 = v25 & 0xf;
        v26 = v25 >> 4;
        v28 = *(ptr_u *)local_da8;
    } else {
        v28 = *(ptr_u *)local_da8;
        v29 = *(uint32_u *)&local_da8[12];
        v30 = v29 & 0xf;
        v26 = v29 >> 4;
        v31 = v30 * 48 + (v26 * 784 + (uint64_t)v28);
        *(uint64_u *)(v31 + 48) = *(uint64_u *)&local_8b8[32];
        *(v256_u *)(v31 + 16) = *(v256_u *)local_8b8;
        *(ptr_u *)(v31 + 56) = v24;
        v27 = v30;
    }
    v22 = ((char *)(v28)) + v26 * 784 + ((uint32_t)(v27 * 3) << 4) + 56;
L_b22:
    v32 = ((struct s_142b37710_34 *)(*(ptr_u *)v22));
    if (v32 == NULL) {
        return 0 & 1;
    }
    v33 = *(ptr_u *)&g_14ab56e38;
    if (v33 == NULL) {
        sub_144e71130(v32->f0x18_32);
        v32->f0x1e_16 = 0;
        v32->f0x20_32 = 0;
        v34 = (struct s_142b37710_35 *)v32->f0x0_64;
        if (v34 == NULL) {
            v32->f0x28_8 = v32->f0x28_8 & 0xfe;
            return 0 & 1;
        }
        memset(v34, 0, (uint32_t)v32->f0x1c_16 << 6);
        if (v32->f0x1c_16 != 0) {
            v35 = 0;
            v36 = 42;
            do {
                v35 = v35 + 1;
                v37 = v32->f0x0_64 + v36;
                *(uint64_u *)(v37 - 10) = 0xffffffff00000000;
                *(uint8_t *)v37 = 0;
                *(uint16_u *)(v37 - 2) = 0xffff;
                v36 = v36 + 64;
            } while (v35 < v32->f0x1c_16);
        }
    } else {
        v38 = ((char *)(v5)) + v6;
        v39 = ((char *)(v38)) + 112;
        local_dc8 = *(uint128_t *)v39;
        sub_144dc3790(&local_dc8, local_8b8);
        local_dd8 = *(uint128_t *)(((char *)(v33)) + 112);
        sub_144dc3790(&local_dd8, &local_db8);
        v40 = v_fsub32x4(*(uint128_t *)local_8b8, local_db8);
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) >= 400.0f)) {
            v43 = v32->f0x20_32;
            if (v43 != 4) {
                v44 = v43;
            } else {
                v45 = v32->f0x1e_16 == 0;
                v32->f0x28_8 = (v32->f0x28_8 & 0xfe) | v45;
                if (!v45) {
                    *(ptr_u *)local_8b8 = local_da8;
                    *(ptr_u *)&local_8b8[16] = (void *)sub_140004380;
                    *(ptr_u *)&local_8b8[8] = (void *)sub_142b38100;
                    *(ptr_u *)&local_8b8[24] = (void *)sub_140004380;
                    v46 = v32->f0x1e_16;
                    v47 = (struct s_142b37710_35 *)v32->f0x0_64;
                    sub_14115f210(v47, ((char *)((void *)v47)) + ((uint32_t)v46 << 6), v46, ((struct s_140007b80_0 *)(local_8b8)));
                }
                if (v32->f0x1e_16 != 0) {
                    v48 = 32;
                    v49 = 0;
                    for (;;) {
                        v50 = sub_14540d1f0(*(uint32_u *)(v32->f0x0_64 + v48));
                        v51 = v32->f0x1e_16;
                        if (v50 == (uint64_t)v38) break;
                        v49 = v49 + 1;
                        if (v49 >= v51) goto L_b46;
                        v48 = v48 + 64;
                    }
                    v32->f0x28_8 = (v32->f0x28_8 & 0xfe) | ((uint32_t)v51 - 1 == (uint32_t)v49);
                }
            L_b46:
                v44 = v32->f0x20_32;
            }
            if ((uint32_t)v44 == 3) {
                return v32->f0x28_8 & 1;
            }
            sub_144e71130(v32->f0x18_32);
            v32->f0x1e_16 = 0;
            v32->f0x20_32 = 0;
            v52 = (struct s_142b37710_35 *)v32->f0x0_64;
            if (v52 != NULL) {
                memset(v52, 0, (uint32_t)v32->f0x1c_16 << 6);
                if (v32->f0x1c_16 != 0) {
                    v53 = 0;
                    v54 = 42;
                    do {
                        v53 = v53 + 1;
                        v55 = v32->f0x0_64 + v54;
                        *(uint64_u *)(v55 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v55 = 0;
                        *(uint16_u *)(v55 - 2) = 0xffff;
                        v54 = v54 + 64;
                    } while (v53 < v32->f0x1c_16);
                }
            }
            *(uint32_u *)&local_418[368] = 0;
            *(uint128_u *)&local_418[376] = 0;
            *(ptr_u *)&local_418[392] = local_288;
            *(uint32_u *)&local_418[384] = 6;
            *(uint64_u *)&local_288[48] = 128;
            *(uint32_u *)&local_288[568] = 0;
            sub_1451ae520(((struct s_14010a590_0 *)(local_da8)));
            if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
                memcpy(local_8b8, local_da8, 1264);
            } else {
                v56 = *(uint32_u *)&local_da8[36];
                *(v256_u *)local_8b8 = *(v256_u *)local_da8;
                *(uint64_u *)&local_8b8[32] = 256;
                if (v56 != 0) {
                    v57 = (uint64_t)v56 << 2;
                    if (v56 >= 257) {
                        *(uint32_u *)&local_8b8[32] = v56;
                    }
                    memcpy(local_890, local_d80, v57);
                    *(uint32_u *)&local_8b8[36] = v56;
                }
                v58 = *(v256_u *)&local_d80[1024];
                v59 = *(v256_u *)&local_d80[1101];
                v60 = *(v256_u *)&local_d80[1088];
                *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
                v61 = *(v256_u *)&local_d80[1144];
                *(v256_u *)&local_890[1101] = v59;
                *(v256_u *)&local_890[1088] = v60;
                *(v256_u *)&local_890[1024] = v58;
                v62 = *(v256_u *)&local_d80[1176];
                *(v256_u *)local_418 = v61;
                v63 = *(v256_u *)&local_d80[1192];
                *(v256_u *)&local_418[32] = v62;
                *(v256_u *)&local_418[48] = v63;
            }
            *(ptr_u *)local_8b8 = local_418;
            *(ptr_u *)&local_418[376] = v32;
            if (__builtin_expect(!!(v32->f0x20_32 == 3), 0)) {
                sub_144e71130(v32->f0x18_32);
                v32->f0x1e_16 = 0;
                v32->f0x20_32 = 0;
                v64 = (struct s_142b37710_35 *)v32->f0x0_64;
                if (v64 == NULL) goto L_b81;
                memset(v64, 0, (uint32_t)v32->f0x1c_16 << 6);
                if (v32->f0x1c_16 != 0) {
                    v65 = 0;
                    v66 = 42;
                    do {
                        v65 = v65 + 1;
                        v67 = v32->f0x0_64 + v66;
                        *(uint64_u *)(v67 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v67 = 0;
                        *(uint16_u *)(v67 - 2) = 0xffff;
                        v66 = v66 + 64;
                    } while (v65 < v32->f0x1c_16);
                }
            }
            v68 = v32->f0x0_64;
            if (__builtin_expect(!!(v68 == 0), 0)) {
            L_b81:
                sub_144ec6720();
                v69 = v32->f0x1c_16;
                v70 = (uint32_t)v69 << 6;
                v71 = (struct s_142b37710_35 *)sub_144f97130(v70);
                if (v69 != 0 && v71 != NULL) {
                    v72 = ((char *)((void *)v71)) + v70;
                    v73 = v71;
                    do {
                        *(v256_u *)(((char *)((void *)v73)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v73 = v256(0, 0, 0, 0);
                        v73->f0x20_64 = 0xffffffff00000000;
                        v73->f0x28_16 = 0xffff;
                        v73 = ((struct s_1400dd220_37 *)(((char *)((void *)v73)) + 64));
                    } while (v73 != v72);
                }
                v32->f0x0_64 = (uint64_t)v71;
                sub_144ec6670();
                v32->f0x24_8 = 1;
                v68 = v32->f0x0_64;
            }
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8b8)), ((void *)(v68)), v32->f0x1c_16, 0);
            *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = v32;
            *(uint64_u *)&local_890[1096] = 8196;
            *(uint64_u *)&local_890[1104] = 0xa00000;
            sub_144f2b0e0(local_da8);
            v74 = *(uint128_t *)v39;
            local_de8 = v74;
            sub_144dc3790(&local_de8, &local_e18);
            sub_140d0d180(&local_e20, ((struct s_14000b830_32 *)(*(uint64_u *)(((char *)(v38)) + 32))));
            v75 = *(uint32_u *)&g_147bd79a0;
            if (v75 != 0) {
                v77 = *(ptr_u *)&g_147bd79a8;
                v76 = local_e20;
                v78 = v75 - 1;
                v79 = (uint8_t)v76 & 0x7f;
                v80 = (uint32_t)v76 >> 7;
                for (;;) {
                    v81 = v80 & v78;
                    v82 = ((char *)(v77)) + (uint64_t)v81 * 528;
                    v83 = *(uint128_t *)v82;
                    v84 = movemask8x16(v_eq8x16(v83, v_shuffle8x16(v79, v79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v84 != 0) {
                        v85 = ((char *)(v82)) + 16;
                        v86 = (uint16_t)v84;
                        do {
                            v87 = ctz32(v86);
                            if (*(uint64_u *)(((char *)(v85)) + (v87 << 5)) != v76) goto continue_142b37e9a;
                            v88 = (v81 << 4) | v87;
                            if (v88 == -1) goto break_b71;
                            v89 = ((v87 & 0xf) << 5) + ((uint64_t)v77 + (uint64_t)(v88 >> 4) * 528);
                            v90 = *(uint32_u *)(v89 + 32);
                            v91 = *(uint32_u *)(v89 + 36);
                            v92 = *(uint32_u *)(v89 + 40);
                            v93 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v94 = v_fmuladd32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), *(uint128_u *)(((char *)(v38)) + 96), v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), *(uint128_u *)(((char *)(v38)) + 80), v_fmuladd32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), *(uint128_u *)(((char *)(v38)) + 64), v74)));
                            v95 = v_shuffle32x4(v94, v74, 0, 1, 2, 7);
                            v96 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v93), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v93, v93), v95));
                            v97 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v96));
                            v98 = v_shuffle32x4(v_shuffle32x4(v94, v_fmuladd32x4(v_fneg32x4(v96), u128(0x4200000042000000, 0x4200000042000000), v95), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v74), 0, 1, 2, 7);
                            v99 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v98, v98, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            local_e18 = v_fmuladd32x4(v_shuffle64x2(v99, v99, 1, 3), 0x4200000042000000, v98);
                            goto break_b71;
                        continue_142b37e9a:
                            v100 = (v86 - 1) & v86;
                            v86 = v100;
                        } while (v86 != 0);
                    }
                    if (movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0)) != 0) break;
                    v80 = v81 + 1;
                }
            }
        break_b71:
            v101 = local_e18;
            v102 = *(uint128_t *)local_da8;
            v103 = (void *)sub_144febb80(local_8b8);
            local_e08 = v101;
            local_df8 = v102;
            sub_1451ae4b0(v103, &local_df8, &local_e08);
            sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 1);
            *(uint64_u *)&local_288[48] = 128;
            *(uint32_u *)&local_418[388] = 0;
            v104 = *(uint64_u *)&local_418[392];
            if (__builtin_expect(!!((uint64_t)local_288 != v104 && v104 != 0), 1)) {
                sub_144d9c130(v104);
            }
            *(uint32_u *)&local_418[384] = 6;
            *(uint64_u *)&local_418[392] = 0;
            ((void (*)(FD_ANYARGS))sub_144f67c80)(local_8b8,   &v44);
            return v32->f0x28_8 & 1;
        }
        sub_144e71130(v32->f0x18_32);
        v32->f0x1e_16 = 0;
        v32->f0x20_32 = 0;
        v105 = (struct s_142b37710_35 *)v32->f0x0_64;
        if (v105 != NULL) {
            memset(v105, 0, (uint32_t)v32->f0x1c_16 << 6);
            if (v32->f0x1c_16 != 0) {
                v106 = 0;
                v107 = 42;
                do {
                    v106 = v106 + 1;
                    v108 = v32->f0x0_64 + v107;
                    *(uint64_u *)(v108 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v108 = 0;
                    *(uint16_u *)(v108 - 2) = 0xffff;
                    v107 = v107 + 64;
                } while (v106 < v32->f0x1c_16);
            }
        }
    }
    v32->f0x28_8 = v32->f0x28_8 & 0xfe;
    return 0 & 1;
}

int8_t sub_142b38100(uint64_t a1, struct s_142b38100_1 *a2, struct s_142b38100_2 *a3)
{
    return a2->f0x2c_f32 > a3->f0x2c_f32;
}

struct s_142b38110_0 *sub_142b38110(struct s_142b38110_0 *a1, struct s_142b38110_1 *a2)
{
    uint64_t v1, v2;

    a1->f0x20_64 = a2->f0x20_64;
    *(v256_u *)a1 = *(v256_u *)a2;
    a1->f0x28_64 = 5;
    v1 = a2->f0x28_64;
    if ((((uint32_t)v1 > 5) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v2 = v1;
    } else {
        if ((uint32_t)(v1 >> 32) >= 6) {
            a1->f0x28_32 = (uint32_t)(v1 >> 32);
        }
        memcpy(((char *)((void *)a1)) + 48, ((char *)((void *)a2)) + 48, (uint64_t)(uint32_t)(v1 >> 32) << 2);
        v2 = a2->f0x28_64;
    }
    a1->f0x28_64 = v2;
    a2->f0x28_64 = 5;
    return a1;
}

void sub_142b38190(struct s_142b38190_0 *a1)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v15, v16, v17, v18, v19, v25, v30, v32, v34, v35, v36;
    void *v2, *v8, *v11, *v21, *v22, *v26, *v28, *v31, *v33;
    uint64_t v3, v20, v27, v29;
    uint128_t v5, v9;
    uint8_t v23, v24;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd78e0)));
    v1 = *(uint32_u *)&g_147bd7930;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = *(ptr_u *)&g_147bd7938;
    } else {
        v3 = a1->f0x10_64;
        v2 = *(ptr_u *)&g_147bd7938;
        v4 = v1 - 1;
        v5 = (uint8_t)v3 & 0x7f;
        v6 = (uint32_t)v3 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v2)) + (uint64_t)v7 * 2320;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(((char *)(v11)) + v13 * 144 + 16) != v3) goto continue_142b38218;
                    v14 = v13 | (v7 << 4);
                    if (v14 == -1) goto break_b16;
                    v15 = v1 << 4;
                    if (v14 == v15) {
                        v16 = v14;
                        v17 = v14;
                        goto L_b18;
                    }
                    v16 = v14;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v16 >> 4) * 2320 + (v16 & 0xf)))) {
                            v17 = v15;
                            goto L_b18;
                        }
                        v18 = v16 + 1;
                        if (v15 == v18) {
                            v17 = v15;
                            goto L_b17;
                        }
                        v16 = v18;
                    }
                continue_142b38218:
                    v19 = (v12 - 1) & v12;
                    v12 = v19;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b16:
    v17 = v1 << 4;
L_b17:
    v16 = v17;
L_b18:
    v20 = (uint64_t)(v16 >> 4) * 2320 + (v16 & 0xf) * 144;
    if (v20 == (uint64_t)(v1 & 0xfffffff) * 2320) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
    }
    v21 = ((char *)(v2)) + (v20 + 16);
    v22 = ((char *)(v21)) + 128;
    v23 = *(uint8_t *)v22;
    if (v23 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
    }
    *(uint8_t *)v22 = v23 - 1;
    if (v23 != 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
    }
    v24 = *(uint8_t *)(((char *)(v21)) + 130);
    if ((v24 & 1) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
    }
    if ((v24 & 4) != 0) {
        v25 = *(uint32_u *)&g_147bd7964;
        if (v25 != 0) {
            v26 = *(ptr_u *)&g_147bd7968;
            v27 = a1->f0x10_64;
            v28 = v26;
            v29 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 5);
            while (*(uint64_u *)(((char *)(v28)) + 16) != v27) {
                if (v29 == 40) goto L_b31;
                v28 = ((char *)(v28)) + 40;
                v29 = v29 - 40;
            }
            v30 = v25 - 1;
            v31 = ((char *)(v26)) + (uint64_t)v30 * 40;
            if (v31 != v28) {
                *(uint64_u *)(((char *)(v28)) + 32) = *(uint64_u *)(((char *)(v31)) + 32);
                *(v256_u *)v28 = *(v256_u *)v31;
            }
            *(uint32_u *)&g_147bd7964 = v30;
        }
    }
L_b31:
    sub_1409a3810(a1->f0x10_64);
    sub_145437da0(a1->f0x10_64, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    while (v17 != v16) {
        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v16 >> 4) * 2320 + (v16 & 0xf)))) {
            v17 = v16;
            goto L_b37;
        }
        v32 = v16 + 1;
        v16 = v32;
    }
L_b37:
    sub_1409a3990(v17);
    v34 = *(uint32_u *)&g_147bd7930 << 4;
    v33 = *(ptr_u *)&g_147bd7938;
    if (v34 == 0) {
        v35 = 0;
    } else {
        v35 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + (uint64_t)(v35 >> 4) * 2320 + (v35 & 0xf)))) break;
            v36 = v35 + 1;
            if (v34 == v36) {
                v35 = v34;
                break;
            }
            v35 = v36;
        }
    }
    *(ptr_u *)&g_147bd7920 = v33;
    *(uint32_u *)&g_147bd7928 = v34;
    *(uint32_u *)&g_147bd792c = v35;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
}

void *sub_142b38400(void *a1, void *a2)
{
    uint64_t v1, v2;

    if (a2 == a1) {
        return a1;
    }
    *(uint64_u *)a1 = 5;
    v1 = *(uint64_u *)a2;
    if ((((uint32_t)v1 > 5) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v2 = v1;
    } else {
        if ((uint32_t)(v1 >> 32) >= 6) {
            *(uint32_u *)a1 = (uint32_t)(v1 >> 32);
        }
        memcpy(((char *)(a1)) + 8, ((char *)(a2)) + 8, (uint64_t)(uint32_t)(v1 >> 32) << 2);
        v2 = *(uint64_u *)a2;
    }
    *(uint64_u *)a1 = v2;
    *(uint64_u *)a2 = 5;
    return a1;
}

int32_t sub_142b38480(struct s_142b38480_0 *a1, void *a2)
{
    uint8_t v1, v21;
    struct s_142b38480_32 *v2;
    uint32_t v3, v4, v5, v8, v10, v11, v14, v16, v17, v18, v23;
    uint64_t v6, v19, v20;
    void *v7, *v12, *v15;
    uint128_t v9, v13;
    v256_t v22;
    uint32_t local_3c;
    uint8_t local_38[24];

    v1 = a1->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    local_3c = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    sub_140d0cf70(((struct s_140d0cf70_0 *)(local_38)), &local_3c);
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd78e0)));
    v4 = *(uint32_u *)&g_147bd7930;
    if (v4 == 0) {
        v5 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
        return v5;
    }
    v6 = *(uint64_u *)&local_38[16];
    v7 = *(ptr_u *)&g_147bd7938;
    v8 = v4 - 1;
    v9 = (uint8_t)v6 & 0x7f;
    v10 = (uint32_t)v6 >> 7;
    for (;;) {
        v11 = v10 & v8;
        v12 = ((char *)(v7)) + (uint64_t)v11 * 2320;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint64_u *)(((char *)(v15)) + v17 * 144 + 16) != v6) goto continue_142b38552;
                v18 = (v11 << 4) | v17;
                v19 = (v17 & 0xf) * 144 + ((uint64_t)v7 + (uint64_t)(v18 >> 4) * 2320);
                v20 = v18 != -1 ? v19 + 16 : 0;
                if (v18 == -1) {
                    v5 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                    return v5;
                }
                v21 = *(uint8_t *)(v19 + 146);
                if (((((v21 & 2) == 0) | ~v21) & 1) != 0) {
                    v5 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                    return v5;
                }
                v22 = *(v256_u *)(v20 + 48);
                *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(v20 + 80);
                *(v256_u *)a2 = v22;
                v5 = 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                return v5;
            continue_142b38552:
                v23 = (v16 - 1) & v16;
                v16 = v23;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    v5 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
    return v5;
}

uint64_t sub_142b385f0(struct s_142b385f0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v6, v8, v9, v12, v14, v15, v16, v17, v18, v26, v29, v30, v36, v40, v50, v56,
        v58, v59, v64, v66, v67, v69, v71, v72, v75, v77, v78, v79, v80, v81, v82, v83, v84, v85;
    void *v2, *v10, *v13, *v23, *v24, *v25, *v39, *v42, *v44, *v51, *v55, *v57, *v62, *v63, *v65, *v73,
        *v76;
    uint64_t v5, v19, v20, v21, v22, v27, v31, v32, v33, v34, v37, v38, v41, v43, v52, v53, v54, v60,
        v61, v68;
    uint128_t v7, v11, v70, v74;
    struct s_142b385f0_32 *v28;
    struct s_142b385f0_34 *v35;
    uint8_t v45, v46, v47, v48;
    struct class_1462b03e0 *v49;
    bool v86;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[40];
    uint8_t local_118[17];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd78e0)));
    v1 = *(uint32_u *)&g_147bd7930;
    local_158 = (uint64_t)a1;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147bd7938;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = a1->f0x10_64;
        v2 = *(ptr_u *)&g_147bd7938;
        v6 = v1 - 1;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = (uint32_t)v5 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v2)) + (uint64_t)v9 * 2320;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(((char *)(v13)) + v15 * 144 + 16) == v5) {
                        if ((v15 | (v9 << 4)) == -1) goto break_b9;
                        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)))));
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    break_b9:
        v17 = v1 << 4;
        if (v17 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v3 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 2320 + (v3 & 0xf)))) {
                    v4 = v17;
                    break;
                }
                v18 = v3 + 1;
                if (v17 == v18) {
                    v3 = v17;
                    v4 = v17;
                    break;
                }
                v3 = v18;
            }
        }
    }
    v19 = (uint64_t)(v1 & 0xfffffff) * 2320;
    v20 = (uint64_t)(v3 >> 4) * 2320 + (v3 & 0xf) * 144;
    if (v20 == v19) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)))));
    }
    v21 = v19 + 16;
    v22 = v20 + 16;
    for (;;) {
        v23 = ((char *)(v2)) + v22;
        v24 = ((char *)(v23)) + 120;
        if (*(uint64_u *)v24 == a2) {
            v25 = ((char *)(v23)) + 112;
            v26 = *(uint32_u *)v25;
            v27 = (uint64_t)v26 & 0x1ffff;
            if (v27 != 0x1ffff) {
                v28 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                if (v28 != NULL) {
                    v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                    if (((v29 >> 17) & 0x3ff) == v26 >> 22) {
                        v30 = v28->f0x30_32;
                        if ((v29 & v30) == v30) {
                            v31 = v28->f0x0_64;
                            if (v31 != 0) {
                                v32 = (uint32_t)v27 * v28->f0x8_32;
                                *(uint64_u *)&local_148[32] = 0;
                                *(uint128_t *)local_148 = 0;
                                *(uint128_u *)&local_148[12] = 0;
                                v33 = v31 + v32;
                                local_150 = v33;
                                if ((uint8_t)sub_140d0d1a0(((struct s_140d0cf70_0 *)(local_148)), ((void *)(v33)), a2) != 0) {
                                    v34 = *(uint64_u *)&local_148[16];
                                    if (v34 == *(uint64_u *)(local_158 + 16)) {
                                        v35 = (struct s_142b385f0_34 *)local_158;
                                        sub_141d68f70(((struct s_1400155c0_1 *)(local_118)), ((struct s_140001830_35 *)(v35)));
                                        v36 = *(uint32_u *)&local_118[12];
                                        if (*(uint8_t *)&local_118[16] == 0) {
                                            v37 = v36 >> 4;
                                            v38 = v36 & 0xf;
                                            v39 = *(ptr_u *)local_118;
                                        } else {
                                            v39 = *(ptr_u *)local_118;
                                            v40 = v36 & 0xf;
                                            v37 = v36 >> 4;
                                            v41 = v40 * 144 + (v37 * 2320 + (uint64_t)v39);
                                            *(uint64_u *)(v41 + 48) = v35->f0x20_64;
                                            *(v256_u *)(v41 + 16) = *(v256_u *)v35;
                                            *(uint64_u *)(v41 + 64) = 0x3f800000;
                                            *(uint64_u *)(((char *)((void *)(v41 + 64))) + 8) = 0;
                                            *(uint64_u *)(v41 + 80) = 0x3f80000000000000;
                                            *(uint64_u *)(((char *)((void *)(v41 + 80))) + 8) = 0;
                                            *(uint64_u *)(v41 + 96) = 0;
                                            *(uint64_u *)(((char *)((void *)(v41 + 96))) + 8) = 0x3f800000;
                                            *(uint128_t *)(v41 + 112) = 0;
                                            *(uint32_u *)(v41 + 128) = 0x1ffff;
                                            *(uint64_u *)(v41 + 136) = 0;
                                            v38 = v40;
                                        }
                                        v42 = ((char *)(v23)) + 130;
                                        v43 = ((uint32_t)(v38 * 9) << 4) + (v37 * 2320 + (uint64_t)v39);
                                        v44 = (void *)(v43 + 146);
                                        v45 = *(uint8_t *)(v43 + 144);
                                        v46 = (*(uint8_t *)v44 & 0xfe) | (*(uint8_t *)v42 & 1);
                                        *(uint8_t *)v44 = v46;
                                        *(uint64_u *)(v43 + 136) = *(uint64_u *)v24;
                                        v47 = (v46 & 0xfb) | (*(uint8_t *)v42 & 4);
                                        *(uint8_t *)v44 = v47;
                                        v48 = *(uint8_t *)v42 & 2;
                                        *(uint8_t *)v44 = (v47 & 0xfd) | v48;
                                        *(uint32_u *)(v43 + 128) = *(uint32_u *)v25;
                                        if (v48 != 0 && v45 != 0 && (*(uint64_u *)local_148 | *(uint64_u *)&local_148[8]) != 0) {
                                            ((struct class_146259810 *)((struct class_146259810 *)local_118))->ctor(((struct s_1400016d0_33 *)(local_150)), v34, 0);
                                            v49 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                                            v49->vt->vf1(v49, local_118, 0);
                                            ((struct class_146209880 *)((struct class_146209880 *)local_118))->dtor();
                                        }
                                        v50 = *(uint32_u *)&g_147bd7964;
                                        if (__builtin_expect(!!(v50 != 0), 0)) {
                                            v51 = *(ptr_u *)&g_147bd7968;
                                            v52 = *(uint64_u *)(((char *)(v23)) + 16);
                                            v53 = ((uint64_t)v50 << 3) + ((uint64_t)v50 << 5);
                                            v54 = 0;
                                            for (;;) {
                                                v55 = ((char *)(v51)) + v54;
                                                if (*(uint64_u *)(((char *)(v55)) + 16) == v52) break;
                                                v54 = v54 + 40;
                                                if (v53 == v54) goto L_b53;
                                            }
                                            v56 = v50 - 1;
                                            v57 = ((char *)(v51)) + (uint64_t)v56 * 40;
                                            if (v57 != v55) {
                                                *(uint64_u *)(((char *)(v55)) + 32) = *(uint64_u *)(((char *)(v57)) + 32);
                                                *(v256_u *)v55 = *(v256_u *)v57;
                                            }
                                            *(uint32_u *)&g_147bd7964 = v56;
                                            if (v56 == *(uint32_u *)&g_147bd7960) {
                                                sub_145ced8e0((v56 > 1 ? v56 >> 1 : 1) + v56);
                                                v58 = *(uint32_u *)&g_147bd7964;
                                                v59 = v58 + 1;
                                                v60 = v58;
                                                v51 = *(ptr_u *)&g_147bd7968;
                                            } else {
                                                v59 = v50;
                                                v60 = v56;
                                            }
                                            v61 = *(uint64_u *)&local_148[32];
                                            *(uint32_u *)&g_147bd7964 = v59;
                                            v62 = ((char *)(v51)) + v60 * 40;
                                            *(uint64_u *)(((char *)(v62)) + 32) = v61;
                                            *(v256_u *)v62 = *(v256_u *)local_148;
                                        }
                                    L_b53:
                                        v63 = ((char *)(v23)) + 16;
                                        sub_1409a3810(*(uint64_u *)v63);
                                        v64 = *(uint32_u *)&g_147bd7930;
                                        v65 = *(ptr_u *)&g_147bd7938;
                                        if (v64 == 0) {
                                            v66 = 0;
                                            v67 = 0;
                                        } else {
                                            v68 = *(uint64_u *)v63;
                                            v69 = v64 - 1;
                                            v70 = (uint8_t)v68 & 0x7f;
                                            v71 = (uint32_t)v68 >> 7;
                                            for (;;) {
                                                v72 = v71 & v69;
                                                v73 = ((char *)(v65)) + (uint64_t)v72 * 2320;
                                                v74 = *(uint128_t *)v73;
                                                v75 = movemask8x16(v_eq8x16(v74, v_shuffle8x16(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v75 != 0) {
                                                    v76 = ((char *)(v73)) + 16;
                                                    v77 = (uint16_t)v75;
                                                    do {
                                                        v78 = ctz32(v77);
                                                        if (*(uint64_u *)(((char *)(v76)) + v78 * 144 + 16) != v68) goto continue_142b38b25;
                                                        v79 = v78 | (v72 << 4);
                                                        if (v79 == -1) {
                                                            v80 = v64;
                                                            goto break_b63;
                                                        }
                                                        sub_1409a3990(v79);
                                                        v80 = *(uint32_u *)&g_147bd7930;
                                                        v65 = *(ptr_u *)&g_147bd7938;
                                                        goto break_b63;
                                                    continue_142b38b25:
                                                        v81 = (v77 - 1) & v77;
                                                        v77 = v81;
                                                    } while (v77 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0)) != 0) {
                                                    v80 = v64;
                                                    break;
                                                }
                                                v71 = v72 + 1;
                                            }
                                        break_b63:
                                            v82 = v80 << 4;
                                            if (v82 == 0) {
                                                v66 = 0;
                                                v67 = 0;
                                            } else {
                                                v67 = 0;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v65)) + (uint64_t)(v67 >> 4) * 2320 + (v67 & 0xf)))) {
                                                        v66 = v82;
                                                        goto L_b70;
                                                    }
                                                    v83 = v67 + 1;
                                                    v67 = v83;
                                                } while (v82 != v67);
                                                v66 = v82;
                                                v67 = v82;
                                            }
                                        }
                                    L_b70:
                                        *(ptr_u *)&g_147bd7920 = v65;
                                        *(uint32_u *)&g_147bd7928 = v66;
                                        *(uint32_u *)&g_147bd792c = v67;
                                        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)))));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v84 = v4;
        if (v3 == v4) goto continue_b35;
        v85 = v3 + 1;
        for (;;) {
            v86 = v85 == v4;
            if (v85 >= v4) {
                if (v86) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v85 >> 4) * 2320 + (v85 & 0xf)))) {
                v84 = v85;
                goto continue_b35;
            }
            v85 = v85 + 1;
        }
    continue_b35:
        v22 = (uint64_t)(v84 >> 4) * 2320 + (v84 & 0xf) * 144 + 16;
        if (v22 == v21) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)))));
        }
        v3 = v84;
    }
}

void sub_142b38be0(void *a1, uint64_t a2)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v20, v26;
    uint128_t v2, v5, v9;
    void *v3, *v8, *v11, *v16, *v17, *v18, *v19, *v21, *v25;
    uint64_t v15, v22, v23, v24;
    uint64_t local_30;
    uint128_t local_28;

    v1 = *(uint32_u *)&g_147bd7980;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint128_t *)a1;
    v3 = *(ptr_u *)&g_147bd7988;
    v4 = v1 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = (uint32_t)a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v11)) + (uint64_t)v13 * 24) != a2) goto continue_142b38c4d;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                local_28 = v2;
                v15 = v13 & 0xf;
                v16 = ((char *)(v3)) + (uint64_t)(v14 >> 4) * 400;
                sub_145335670(&local_28, &local_30);
                v17 = ((char *)(v16)) + v15 * 24;
                v18 = *(ptr_u *)(((char *)(v17)) + 32);
                v19 = ((char *)(v17)) + 28;
                v20 = *(uint32_u *)v19;
                if (v20 == 0) {
                    v21 = v18;
                } else {
                    v22 = local_30;
                    v21 = v18;
                    v23 = (uint64_t)v20 << 3;
                    while (*(uint64_u *)v21 != v22) {
                        if (v23 == 8) {
                            return;
                        }
                        v21 = ((char *)(v21)) + 8;
                        v23 = v23 - 8;
                    }
                }
                if ((uint64_t)v21 == (uint64_t)v18 + ((uint64_t)v20 << 3)) {
                    return;
                }
                v24 = v20 - 1;
                v25 = ((char *)(v18)) + (v24 << 3);
                if (v25 != v21) {
                    *(uint64_u *)v21 = *(uint64_u *)v25;
                    v24 = *(uint32_u *)v19 - 1;
                }
                *(uint32_u *)v19 = v24;
                return;
            continue_142b38c4d:
                v26 = (v12 - 1) & v12;
                v12 = v26;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void sub_142b38d10(void *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147bd7974;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147bd7978;
    v3 = 0;
    while (*(uint64_u *)(((char *)(v2)) + (v3 << 3)) != (uint64_t)a1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    sub_14112ea40((uint32_t)v3); return;
}

int32_t sub_142b38d40(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v5, v7, v8, v11, v13, v14, v15, v16;
    uint64_t v3;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    uint32_t local_3c;
    uint8_t local_38[24];

    local_3c = a1;
    sub_140d0cf70(((struct s_140d0cf70_0 *)(local_38)), &local_3c);
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd78e0)));
    v1 = *(uint32_u *)&g_147bd7930;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
        return v2;
    }
    v3 = *(uint64_u *)&local_38[16];
    v4 = *(ptr_u *)&g_147bd7938;
    v5 = v1 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = (uint32_t)v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 2320;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(((char *)(v12)) + v14 * 144 + 16) != v3) goto continue_142b38dd3;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                    return v2;
                }
                *(uint8_t *)a2 = *(uint8_t *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 2320 + (v14 & 0xf) * 144 + 145);
                v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                return v2;
            continue_142b38dd3:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
    return v2;
}

void sub_142b38e40(uint64_t a1, void *a2)
{
    uint8_t v1;
    uint32_t v2, v6, v7, v8, v9, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v48, v55, v56, v57, v60, v61;
    void *v3, *v10, *v13, *v46, *v50, *v51, *v53, *v54, *v58;
    uint64_t v4, v19, v38, v39, v40, v41, v42, v43, v44, v45, v47, v49, v52;
    bool v5;
    uint128_t v11, v59;

    if (a1 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd78e0)));
    v1 = (uint8_t)a1 & 0x7f;
    v2 = (uint32_t)a1 >> 7;
    v3 = *(ptr_u *)&g_147bd79a8;
    v4 = *(uint32_u *)&g_147bd79a0;
    for (;;) {
        v5 = (uint32_t)v4 == 0;
        if (__builtin_expect(!!(v5), 0)) {
            v6 = 0;
        } else {
            v7 = v4 - 1;
            v8 = v2;
            for (;;) {
                v9 = v8 & v7;
                v10 = ((char *)(v3)) + (uint64_t)v9 * 528;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(((char *)(v13)) + (v15 << 5)) != a1) goto continue_142b38f03;
                        v16 = (uint32_t)v4 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                            v19 = v18 >> 4;
                            v20 = v18 & 0xf;
                            *(uint128_t *)(((char *)(v3)) + v19 * 528 + (v20 << 5) + 32) = *(uint128_t *)a2;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
                        }
                        v21 = v17;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v21 >> 4) * 528 + (v21 & 0xf)))) {
                                v18 = v21;
                                v19 = v18 >> 4;
                                v20 = v18 & 0xf;
                                *(uint128_t *)(((char *)(v3)) + v19 * 528 + (v20 << 5) + 32) = *(uint128_t *)a2;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
                            }
                            v22 = v21 + 1;
                            v21 = v22;
                        } while (v16 != v21);
                        v18 = v16;
                        v19 = v18 >> 4;
                        v20 = v18 & 0xf;
                        *(uint128_t *)(((char *)(v3)) + v19 * 528 + (v20 << 5) + 32) = *(uint128_t *)a2;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
                    continue_142b38f03:
                        v23 = (v14 - 1) & v14;
                        v14 = v23;
                    } while (v14 != 0);
                }
                v24 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v24 != 0) break;
                v8 = v9 + 1;
            }
            v25 = *(uint32_u *)&g_147bd79a4;
            if (v25 != (uint32_t)v4 * 1392 / 100) {
                v26 = ctz32(v24);
                v27 = (uint32_t)v4 << 4;
                v28 = (v9 << 4) | v26;
                *(uint8_t *)(((char *)(v10)) + v26) = v1;
                *(uint32_u *)&g_147bd79a4 = v25 + 1;
                if (__builtin_expect(!!(v28 == v27), 1)) {
                    v29 = v27;
                    v30 = v29 & 0xf;
                    v19 = v29 >> 4;
                    *(uint64_u *)(((char *)(v3)) + v19 * 528 + (v30 << 5) + 16) = a1;
                    v20 = v30;
                    break;
                }
                v31 = v28;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v31 >> 4) * 528 + (v31 & 0xf)))) goto continue_142b39176;
                    v32 = v31;
                    v33 = v32 & 0xf;
                    v19 = v32 >> 4;
                    *(uint64_u *)(((char *)(v3)) + v19 * 528 + (v33 << 5) + 16) = a1;
                    v20 = v33;
                    *(uint128_t *)(((char *)(v3)) + v19 * 528 + (v20 << 5) + 32) = *(uint128_t *)a2;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
                continue_142b39176:
                    v34 = v31 + 1;
                    v31 = v34;
                } while (v27 != v31);
                v35 = v27;
                v36 = v35 & 0xf;
                v19 = v35 >> 4;
                *(uint64_u *)(((char *)(v3)) + v19 * 528 + (v36 << 5) + 16) = a1;
                v20 = v36;
                break;
            }
            v6 = v25;
        }
        v37 = v6 << 1;
        v38 = mulhi_u64((uint64_t)(v37 < 17 ? 16 : v37) * 100 + 86, 0x2f149902f149903) - 1;
        v39 = (v38 >> 1) | v38;
        v40 = (v39 >> 2) | v39;
        v41 = (v40 >> 4) | v40;
        v42 = (v41 >> 8) | v41;
        v43 = ((v42 >> 16) | v42) + 1;
        v44 = v43 >> 4;
        v45 = v44 * 528;
        v46 = (void *)sub_144d9c140(16, v45);
        *(ptr_u *)&g_147bd79a8 = v46;
        *(uint32_u *)&g_147bd79a0 = (uint32_t)(v43 >> 4);
        v47 = 0;
        do {
            *(uint64_u *)(((char *)(v46)) + v47) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v46)) + v47 + 8) = 0x8080808080808080;
            v47 = v47 + 528;
        } while (v45 != v47);
        if (__builtin_expect(!!(!v5), 1)) {
            v48 = v44 - 1;
            v49 = (uint64_t)(uint32_t)v4 * 528 + (uint64_t)v3;
            v50 = v3;
            do {
                v51 = ((char *)(v50)) + 16;
                v52 = 0;
                do {
                    v53 = ((char *)(v50)) + v52;
                    if (sub_overflow_s8(0, *(uint8_t *)v53)) goto continue_b21;
                    v54 = ((char *)(v51)) + (v52 << 5);
                    v55 = *(uint64_u *)v54;
                    v56 = v55 >> 7;
                    for (;;) {
                        v57 = v56 & v48;
                        v58 = ((char *)(v46)) + (uint64_t)v57 * 528;
                        v59 = *(uint128_t *)v58;
                        v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                        if (v60 != 0) break;
                        v56 = v57 + 1;
                    }
                    v61 = ctz32(v60);
                    *(uint8_t *)(((char *)(v58)) + v61) = (uint8_t)v55 & 0x7f;
                    *(v256_u *)(((char *)(v58)) + (v61 << 5) + 16) = *(v256_u *)v54;
                    *(uint8_t *)v53 = 128;
                continue_b21:
                    v52 = v52 + 1;
                } while (v52 != 16);
                v50 = ((char *)(v50)) + 528;
            } while ((uint64_t)v50 != v49);
        }
        if (v3 == NULL) {
            v3 = v46;
            v4 = (uint32_t)(v43 >> 4);
        } else {
            sub_144d9c130(((uint64_t)(v3)));
            v3 = *(ptr_u *)&g_147bd79a8;
            v4 = *(uint32_u *)&g_147bd79a0;
        }
    }
    *(uint128_t *)(((char *)(v3)) + v19 * 528 + (v20 << 5) + 32) = *(uint128_t *)a2;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
}

void sub_142b391b0(uint64_t a1)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v27,
        v28, v31, v36, v37;
    void *v2, *v9, *v12, *v25, *v29;
    uint128_t v6, v10, v26, v35;
    uint64_t v24, v30, v32, v33, v34, v38;

    if (a1 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd78e0)));
    v1 = *(uint32_u *)&g_147bd79a0;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147bd79a8;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v5 = v1 - 1;
        v2 = *(ptr_u *)&g_147bd79a8;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = (uint32_t)a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v2)) + (uint64_t)v8 * 528;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(((char *)(v12)) + (v14 << 5)) != a1) goto continue_142b39245;
                    v15 = v14 | (v8 << 4);
                    if (v15 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b13;
                    }
                    v16 = v1 << 4;
                    if (v15 == v16) {
                        v4 = v15;
                        v3 = v15;
                        goto L_b13;
                    }
                    v4 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) {
                            v3 = v16;
                            goto L_b13;
                        }
                        v17 = v4 + 1;
                        if (v16 == v17) {
                            v3 = v16;
                            v4 = v3;
                            goto L_b13;
                        }
                        v4 = v17;
                    }
                continue_142b39245:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b13:
    if (((v4 & 0xf) << 5) + (uint64_t)(v4 >> 4) * 528 == (uint64_t)(v1 & 0xfffffff) * 528) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
    }
    while (v3 != v4) {
        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) {
            v3 = v4;
            goto L_b23;
        }
        v19 = v4 + 1;
        v4 = v19;
    }
L_b23:
    v20 = v1 - 1;
    v21 = v3 >> 4;
    v22 = v21;
    v23 = v3 & 0xf;
    for (;;) {
        v24 = v21;
        v25 = ((char *)(v2)) + v24 * 528;
        v26 = *(uint128_t *)v25;
        v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
        v28 = v27 == 0 ? 16 : ctz32(v27);
        if (__builtin_expect(!!(v21 != v22), 1)) {
            if (v28 == 0) break;
            v29 = ((char *)(v25)) + 16;
            v30 = 0;
            while ((v31 = (*(uint32_u *)v29 >> 7) & v20, v22 - v31 + (v22 < v31 ? v1 : 0) > (v21 < v31 ? v1 : 0) + (v21 - v31))) {
                v30 = v30 + 1;
                if (v28 == v30) {
                    v32 = v28;
                    goto L_b35;
                }
                v29 = ((char *)(v29)) + 32;
            }
            v33 = v23;
            v34 = (uint64_t)v22 * 528 + (uint64_t)v2;
            *(uint8_t *)(v33 + v34) = *(uint8_t *)(((char *)(v25)) + v30);
            *(v256_u *)((v33 << 5) + v34 + 16) = *(v256_u *)v29;
            v35 = *(uint128_t *)v25;
            v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
            v32 = v36 == 0 ? 16 : ctz32(v36);
        } else {
            v32 = v28;
            v30 = v23;
        }
        v37 = v32 - 1;
        if (v37 != (uint32_t)v30) {
            v38 = (uint32_t)v30;
            *(uint8_t *)(((char *)(v25)) + v38) = *(uint8_t *)(((char *)(v25)) + v37);
            *(v256_u *)(((char *)(v25)) + (v38 << 5) + 16) = *(v256_u *)(((char *)(v25)) + ((uint64_t)v37 << 5) + 16);
            v22 = v24;
            v23 = v37;
        } else {
            v22 = v24;
            v23 = v30;
        }
    L_b35:
        if ((uint32_t)v32 != 16) break;
        v21 = (v21 + 1) & v20;
    }
    *(uint8_t *)(((char *)(v2)) + (uint64_t)v22 * 528 + v23) = 128;
    *(uint32_u *)&g_147bd79a4 = *(uint32_u *)&g_147bd79a4 - 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
}

void sub_142b39490(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v10, v11, v12, v13;
    uint32_t v5, v7, v8, v9, v14;
    void *v6;
    bool v15;

    if (a1 == 8) {
        sub_142b36fe0(); return;
    }
    if (a1 != 1) {
        return;
    }
    sub_142ac7200();
    *(uint32_u *)&g_147bd7964 = 0;
    v1 = *(uint64_u *)&g_147bd7968;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bd7968 = 0;
    *(uint32_u *)&g_147bd7960 = 0;
    sub_142ac6db0();
    v2 = *(uint64_u *)&g_147bd7948;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_147bd7948 = 0;
    *(uint32_u *)&g_147bd7940 = 0;
    *(uint32_u *)&g_147bd7974 = 0;
    v3 = *(uint64_u *)&g_147bd7978;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_147bd7978 = 0;
    *(uint32_u *)&g_147bd7970 = 0;
    *(uint32_u *)&g_147bd7954 = 0;
    v4 = *(uint64_u *)&g_147bd7958;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_147bd7958 = 0;
    *(uint32_u *)&g_147bd7950 = 0;
    sub_142ac6b30();
    v5 = *(uint32_u *)&g_147bd7990;
    v7 = v5 << 4;
    v6 = *(ptr_u *)&g_147bd7998;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 784 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)(v5 & 0xfffffff) * 784;
    v11 = (uint64_t)(v8 >> 4) * 784 + (v8 & 0xf) * 48;
    if (v11 == v10) {
        sub_142ac6c70(); return;
    }
    v12 = v10 + 16;
    v13 = v11 + 16;
    do {
        sub_1456e2c70(((struct class_1463708a0 *)(*(uint64_u *)(((char *)(v6)) + v13 + 40))));
        if (v8 == v7) {
            v14 = v7;
            goto continue_b28;
        }
        v14 = v8 + 1;
        for (;;) {
            v15 = v14 == v7;
            if (v14 >= v7) {
                if (v15) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v14 >> 4) * 784 + (v14 & 0xf)))) goto continue_b28;
            v14 = v14 + 1;
        }
        v14 = v7;
    continue_b28:
        v13 = (uint64_t)(v14 >> 4) * 784 + (v14 & 0xf) * 48 + 16;
        v8 = v14;
    } while (v13 != v12);
    sub_142ac6c70(); return;
}
