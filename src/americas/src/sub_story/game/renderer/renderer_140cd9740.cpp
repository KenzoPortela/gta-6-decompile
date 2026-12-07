#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/task/ai_1401337d0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/scene/scene_14095c500.h"
#include "americas/src/sub_story/game/peds/peds_140962fb0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/renderer/renderer_14467c010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b70.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/renderer/renderer_14570d680.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf5fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0900.h"

int8_t sub_140cd9740(struct class_14665f830 *a1, struct s_140cd9740_1 *a2, struct s_140cd9740_2 *a3)
{
    uint32_t v1, v3, v5, v6;
    struct s_140cd9740_32 *v2;
    struct s_140cd9740_33 *v4;
    void *v7, *v11;
    struct s_140cd9740_34 *v8;
    struct class_146673230 *v9;
    struct s_140cd9740_35 *v10;

    v1 = a3->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1) == 0), 0)) {
        v2 = (struct s_140cd9740_32 *)sub_145226dc0(v1);
        if (v2 != NULL) {
            v3 = v2->f0x664_32;
            if (v3 == 0x1ffff) {
                return 0;
            }
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                return 0;
            }
            v7 = (void *)v4->f0x0_64;
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                return 0;
            }
            a3 = ((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32));
        }
    }
    if ((uint8_t)sub_140cd9990(a1, a2, a3) == 0) {
        if ((uint8_t)sub_140cd9890(a1->f0x340_32, a2, a3) == 0) {
            return 0;
        }
    }
    v8 = (struct s_140cd9740_34 *)sub_141169b70(a2->f0x9c_32);
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_140cd9b90(v8->f0x8_64, a3) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14570d680(v8, a3) == 0), 1)) {
            return 0;
        }
    }
    v9 = (struct class_146673230 *)sub_140cd9e50(a2, a3);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_140cd9740_35 *)sub_144da10f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        return 0;
    }
    v11 = (void *)v10->f0x658_64;
    VCALL(v11, 8)(v11, v9, 1);
    VCALL(&v10->f0x640_64, 5)(((char *)((void *)v10)) + 1600);
    return 1;
}

int32_t sub_140cd9890(uint32_t a1, struct s_140cd9890_1 *a2, struct s_140cd9890_2 *a3)
{
    uint32_t v1, v3;
    struct s_140cd9890_32 *v2;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    if (__builtin_expect(!!((uint8_t)sub_140cd9a80(a1, a2) == 0), 1)) {
        return 0;
    }
    sub_140cd9960(&local_2c, a2->f0x9c_32);
    v1 = local_2c;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140cd9890_32 *)sub_144efb210(a3->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x2a4_32;
    sub_140019da0(v3, &local_30);
    if (local_30 == 0) {
        return 0;
    }
    sub_140019da0(v3, &local_34);
    if ((uint8_t)sub_1401337d0(local_34, v1) != 0 && v2->f0x168_64 != 0) {
        if (sub_1406e5ea0(((void *)(v2->f0xf0_64)), v2->f0xf8_16, a3, 0) == 0) {
            return 0;
        }
        if ((uint8_t)sub_140ae3e90(v2, 1) != 0) {
            return (uint32_t)(v2->f0x214_8 & 1);
        }
    }
    return 0;
}

uint64_t sub_140cd9960(void *a1, uint32_t a2)
{
    struct s_140cd9960_32 *v1;

    v1 = (struct s_140cd9960_32 *)sub_144fc04a0(a2);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return   (uint64_t)v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140019da0)(v1->f0x14_32, a1)));
}

int32_t sub_140cd9990(struct class_14665f830 *a1, struct s_140cd9990_1 *a2, struct s_140cd9990_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_140cd9990_33 *v4;
    struct s_140cd9990_34 *v5;

    if (__builtin_expect(!!((uint8_t)sub_140cd9a80(a1->f0x340_32, a2) == 0), 1)) {
        v1 = 0;
    L_b4:
        return v1;
    }
    if (*(float_u *)&g_149e40494 > a1->f0xd4_f32) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    v3 = ((uint64_t)(sub_144ef6110(v2)));
    if (v3 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1403d5ca0(a3->f0x9c_32) == 0) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v3))))) + 9) & 4) == 0) {
        return 0;
    }
    v4 = (struct s_140cd9990_33 *)sub_144fe0500(v2);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_141111d60(v4, 1) == 0) {
        return 0;
    }
    v5 = (struct s_140cd9990_34 *)sub_140083360(v4->f0x20_32);
    if (v5 != NULL && v5->f0x168_64 != 0) {
        if (sub_1406e5ea0(((void *)(v5->f0xf0_64)), v5->f0xf8_16, a3, 0) == 0) {
            v1 = 0;
            goto L_b4;
        }
        if ((uint8_t)sub_140ae3e90(v5, 1) != 0) {
            v1 = v5->f0x214_8 & 1;
            goto L_b4;
        }
    }
    return 0;
}

int32_t sub_140cd9a80(uint32_t a1, struct s_140cd9a80_1 *a2)
{
    uint32_t v1;
    struct s_144f01450_0 *v2;
    struct s_140cd9a80_32 *v3;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((a1 >> 22) & 1), 0)) {
        v2 = (struct s_144f01450_0 *)sub_144f013e0(v1);
        if (v2 != NULL) {
            if (__builtin_expect(!!(sub_144f01450(v2) != 0), 0)) {
                return 0;
            }
        }
    }
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(v1) + 288)), 451) != -1) {
        return 0;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140cd9b60)(v1, 195)   != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f47580(a2->f0x9c_32, 0, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145204f00(a2, 0, 0, 0, 0, 0) != 0) {
        return 0;
    }
    v3 = (struct s_140cd9a80_32 *)sub_1450f21c0(a2->f0x9c_32);
    if (v3 != NULL) {
        if ((uint8_t)sub_144ead4e0(v3->f0x8_64, ((void *)(v3->f0x28_64))) != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_140cd9b60(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_145009180(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1452ec100(v1, 1);
}

int32_t sub_140cd9b90(uint64_t a1, void *a2)
{
    struct s_140cd9b90_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)(((a1 & 0xfffffffffffffff0) - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    return sub_140cd9bd0(((uint64_t)(a2)), (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2);
}

int32_t sub_140cd9bd0(uint64_t a1, uint32_t a2)
{
    return sub_140cd9be0(a1, a2);
}

int32_t sub_140cd9be0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v8, v9, v10, v11, v13, v14, v17, v18, v19, v20, v23, v24, v28, v29, v31,
        v33, v35;
    bool v3, v32, v37, v41;
    struct s_140cd9be0_32 *v4;
    void *v7, *v15, *v22, *v26, *v27;
    uint128_t v12, v16;
    uint64_t v21, v25, v30;
    int64_t v34, v36, v38, v39, v40;
    uint64_t local_40;

    if (__builtin_expect(!!(a2 != 0x1ffff), 1)) {
        v1 = *(uint32_u *)&g_14751ad38;
        for (;;) {
        continue_b3:
            if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
                v2 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 1);
                v3 = v1 == v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                v4 = (struct s_140cd9be0_32 *)sub_142367fd0(((void *)(a1)));
                if (v4 == NULL) {
                    v5 = 0;
                    sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
                    return v5;
                }
                v6 = v4->f0xf40_32;
                if (v6 == 0) {
                    v5 = 0;
                    sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
                    return v5;
                }
                v7 = (void *)v4->f0xf48_64;
                v8 = v6 - 1;
                v9 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
                v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                v11 = (v10 >> 16) ^ v10;
                v12 = (uint8_t)v11 & 0x7f;
                v13 = v11 >> 7;
                for (;;) {
                    v14 = v13 & v8;
                    v15 = ((char *)(v7)) + (uint64_t)v14 * 144;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v17 != 0), 0)) {
                        v18 = (uint16_t)v17;
                        for (;;) {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) == a2) {
                                v20 = (v14 << 4) | v19;
                                if (v20 == -1) {
                                    v5 = 0;
                                    sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
                                    return v5;
                                }
                                v21 = v19 & 0xf;
                                v22 = ((char *)(v7)) + (uint64_t)(v20 >> 4) * 144;
                                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd18)));
                                v23 = *(uint32_u *)(((char *)(v22)) + (v21 << 3) + 20);
                                v24 = v23 & 0x3fffff;
                                if (v24 > 31) {
                                    v5 = 0;
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd18)));
                                    sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
                                    return v5;
                                }
                                v25 = (uint64_t)v4 + 2616;
                                v26 = (void *)(v25 + (uint64_t)v24 * 40);
                                v27 = ((char *)(v26)) + 12;
                                v28 = *(uint32_u *)v27;
                                if (__builtin_expect(!!(v28 == -1), 0)) {
                                    v5 = (v25 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(v26)) + 8) == v23);
                                } else {
                                    if (v28 == 0) {
                                        v5 = 0;
                                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd18)));
                                        sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
                                        return v5;
                                    }
                                    if (v28 <= *(uint32_u *)&g_14abbef40) {
                                        *(uint32_u *)v27 = 0;
                                        *(uint64_u *)v26 = 0;
                                        v5 = 0;
                                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd18)));
                                        sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
                                        return v5;
                                    }
                                    v5 = (v25 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(v26)) + 8) == v23);
                                }
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd18)));
                                sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
                                return v5;
                            }
                            v29 = (v18 - 1) & v18;
                            if (v29 == 0) break;
                            v18 = v29;
                        }
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
                return v5;
            }
            v30 = v1;
            v31 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 256);
            v32 = v1 == v31;
            if (v1 != v31) {
                v1 = v32 ? v30 : (uint64_t)v31;
                continue;
            }
            v33 = ((uint32_t)*(uint64_u *)&g_14751ad40 >> 7) & 0xffffff;
            v34 = *(uint64_u *)&g_14751ad40;
            v35 = v33;
            while (v35 != 0) {
                if (__builtin_expect(!!(v34 < 4294967296), 0)) {
                    pause();
                    v34 = *(uint64_u *)&g_14751ad40;
                } else {
                    v36 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                    v37 = v34 == v36;
                    v38 = v37 ? v34 : v36;
                    if (v34 == v38) {
                        v1 = v30;
                        goto continue_b3;
                    }
                    v34 = v38;
                }
                v35 = v35 - 1;
            }
            v39 = *(uint64_u *)&g_14751ad40;
            do {
                local_40 = v39;
                for (; v39 <= 4294967295; v39 = local_40) {
                    if ((uint8_t)sub_140006180(&g_14751ad40, 1, &local_40) != 0) {
                        v1 = v30;
                        goto continue_b3;
                    }
                }
                v40 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
                v41 = v39 == v40;
                v39 = v41 ? v39 : v40;
            } while (local_40 != (uint64_t)v39);
            v1 = v30;
        }
    }
    return 0;
}

struct class_146673230 *sub_140cd9e50(struct s_140cd9e50_0 *a1, struct s_140cd9e50_1 *a2)
{
    struct s_140cd9e50_32 *v1;
    bool v2, v10;
    struct s_140cd9e50_33 *v3;
    uint32_t v4, v11, v26, v29;
    struct s_140cd9e50_35 *v5;
    uint64_t v6, v7, v8, v9, v12, v15, v36, v37, v44, v48, v49, v50, v52, v53, v63, v64, v68;
    void *v13, *v19, *v22, *v30, *v38, *v39, *v45, *v54, *v62, *v66;
    struct class_146673230 *v14;
    uint8_t v16, v17, v18, v21, v24, v27;
    uint16_t v20, v23, v40, v41, v42, v43, v67;
    struct s_140cd9e50_39 *v25;
    struct s_140cd9e50_38 *v28;
    v256_t v31, v32, v33, v34, v46, v47, v51, v55, v56, v57, v58, v59, v61, v65;
    int32_t v35;
    uint128_t v60;
    uint8_t local_2a8[40];
    uint64_t local_280;
    uint8_t local_278[28];
    uint8_t local_258[216];
    uint8_t local_180[72];
    uint8_t local_138[16];
    uint32_t local_128;

    local_280 = (uint64_t)&g_146674770;
    *(uint8_t *)local_278 = 0;
    *(uint8_t *)&local_278[8] = 0;
    *(uint32_u *)&local_278[24] = 11;
    v1 = (struct s_140cd9e50_32 *)sub_144ef6110(a1->f0x9c_32);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = (struct s_140cd9e50_33 *)sub_144f81f90(v1->f0x128_32);
        if (v3 != NULL) {
            *(ptr_u *)local_258 = (void *)&g_1466746f0;
            *(uint16_u *)&local_258[9] = 0;
            v4 = *(uint32_u *)(((char *)(sub_144ef6100(v1))) + 8);
            *(uint8_t *)&local_258[8] = (uint8_t)(v4 >> 25) & 1;
            if ((v3->f0x199b8_8 & 1) == 0) {
                *(uint8_t *)&local_258[9] = (v4 & 0x14000000) == 0x4000000;
            }
            sub_14467c010(((struct s_14467c010_0 *)(local_278)), ((struct class_1466746f0 *)(local_258)));
        }
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((struct class_146673230 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_146673230 *)(v14))->ctor(a2, ((struct s_145bf6240_1 *)(&local_280)));
            v15 = ((uint64_t)(sub_1452e3b70(a1->f0x9c_32)));
            if (v15 == 0) {
                v16 = 0;
            } else {
                v16 = (*(uint8_t *)v15 & 2) >> 1;
            }
            if (v2) {
                v17 = 0;
            } else {
                v17 = (*(uint8_t *)(((char *)(sub_144ef6100(v1))) + 13) & 2) >> 1;
            }
            v18 = v17 | v16;
            if (v18 == 0) {
                v19 = ((char *)((void *)v14)) + 352;
                v20 = *(uint16_u *)v19;
                if (((uint8_t)v20 & 0x10) == 0) {
                    *(uint16_u *)v19 = v20 | 0x10;
                }
            } else {
                if ((v2 | v16) == 0) {
                    v21 = *(uint8_t *)(((char *)(sub_144ef6100(v1))) + 9) & 0x10;
                } else {
                    v21 = v16;
                }
                if (v21 != 0) {
                    v22 = ((char *)((void *)v14)) + 352;
                    v23 = *(uint16_u *)v22;
                    if (((uint8_t)v23 & 1) == 0) {
                        *(uint16_u *)v22 = v23 | 1;
                    }
                    sub_1407d1e30(((struct class_1466e56c0 *)(local_258)));
                    v24 = a2->f0x30_8;
                    v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
                    v26 = (uint32_t)(((uint64_t)a2 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_258[60] = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
                    ((void (*)(FD_ANYARGS))sub_1415b4390)(&local_258[16], 0);
                    local_128 = 0x3e538d02;
                    sub_145ce0900(((struct s_141799f00_1 *)(local_258)), 0xffffffff);
                    goto L_b26;
                }
            }
            sub_1407d1e30(((struct class_1466e56c0 *)(local_258)));
            v27 = a2->f0x30_8;
            v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3))));
            v29 = (uint32_t)(((uint64_t)a2 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_258[60] = (((uint32_t)v27 & 0x1f) << 17) | v29 | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000);
            ((void (*)(FD_ANYARGS))sub_1415b4390)(&local_258[16], 0);
            local_128 = 0xb5bf9eb4;
            if (v18 == 0) {
                *(uint32_u *)&local_258[140] = 1;
            }
        L_b26:
            v30 = ((char *)((void *)v14)) + 528;
            v31 = *(v256_u *)local_258;
            v32 = *(v256_u *)&local_258[32];
            v33 = *(v256_u *)&local_258[64];
            *(v256_u *)(((char *)((void *)v14)) + 624) = *(v256_u *)&local_258[96];
            *(v256_u *)(((char *)((void *)v14)) + 592) = v33;
            *(v256_u *)(((char *)((void *)v14)) + 560) = v32;
            *(v256_u *)v30 = v31;
            *(uint8_t *)(((char *)((void *)v14)) + 656) = *(uint8_t *)&local_258[128];
            *(uint32_u *)(((char *)((void *)v14)) + 660) = *(uint32_u *)&local_258[132];
            v34 = *(v256_u *)&local_258[164];
            *(v256_u *)(((char *)((void *)v14)) + 664) = *(v256_u *)&local_258[136];
            *(v256_u *)(((char *)((void *)v14)) + 692) = v34;
            if ((void *)v30 != local_258) {
                v35 = *(uint32_u *)&local_258[212];
                *(uint32_u *)(((char *)((void *)v14)) + 740) = v35;
                if (v35 != 0) {
                    v36 = (int64_t)v35 << 2;
                    v37 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v14)) + v37 + 724) = *(uint32_u *)(local_2a8 + v37 + 276);
                        v37 = v37 + 4;
                    } while (v36 != v37);
                }
            }
            v38 = ((char *)((void *)v14)) + 744;
            if ((void *)v38 != local_180) {
                v39 = ((char *)((void *)v14)) + 752;
                v40 = *(uint16_u *)v39;
                v41 = *(uint16_u *)&local_180[8];
                if (v40 == v41 || *(uint16_u *)(((char *)((void *)v14)) + 754) == 0) {
                    v42 = v40;
                    v43 = v41;
                } else {
                    v44 = *(uint64_u *)v38;
                    if (v44 == 0) {
                        v42 = v40;
                        v43 = v41;
                    } else {
                        sub_144d9c130(v44);
                        v42 = *(uint16_u *)v39;
                        v43 = *(uint16_u *)&local_180[8];
                    }
                }
                if (v42 != v43) {
                    *(uint16_u *)v39 = v43;
                    *(uint16_u *)(((char *)((void *)v14)) + 754) = v43;
                    if (v43 == 0) {
                        *(uint64_u *)v38 = 0;
                        goto L_b46;
                    }
                    v45 = (void *)sub_144d9c140(4, (uint32_t)v43 << 2);
                    v46 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v47 = v_eq32x8(v46, v46);
                    v48 = (uint64_t)v43 + 0x3fffffffffffffff;
                    v49 = v48 & 0x3fffffffffffffff;
                    v50 = v49 - ((uint32_t)v48 & 7) + 8;
                    v51 = or256(v_shuffle64x4(zext256_64(v49), zext256_64(v49), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v52 = 0;
                    v53 = 0;
                    do {
                        v54 = ((char *)(v45)) + v52;
                        v52 = v52 + 32;
                        v55 = v_shuffle64x4(zext256_64(v53), zext256_64(v53), 0, 0, 0, 0);
                        v56 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v54 + 24), (uint128_t)((uint64_t)v54 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v54 + 16), (uint128_t)((uint64_t)v54 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v54 + 8), (uint128_t)((uint64_t)v54 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v54, (uint128_t)((uint64_t)v54 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v57 = xor256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), v47);
                        v58 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v55, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v55, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51)));
                        v59 = xor256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), v47);
                        v60 = (((uint128_t)v_truncsats32to16x4(extract128_256(v59, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v59))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v57, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v57)));
                        v61 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v60, v60, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v45,   v53,   0,   trunc128_256(v61),   0,   extract128_256(v61, 128));
                        v53 = v53 + 8;
                    } while (v50 != v53);
                    *(ptr_u *)v38 = v45;
                    v43 = *(uint16_u *)v39;
                } else {
                    v45 = *(ptr_u *)v38;
                }
                if (v43 != 0) {
                    v62 = *(ptr_u *)local_180;
                    v63 = (uint32_t)v43 << 2;
                    v64 = 0;
                    do {
                        *(uint32_u *)(((char *)(v45)) + v64) = *(uint32_u *)(((char *)(v62)) + v64);
                        v64 = v64 + 4;
                    } while (v63 != v64);
                }
            }
        L_b46:
            v65 = *(v256_u *)&local_180[16];
            *(v256_u *)(((char *)((void *)v14)) + 784) = *(v256_u *)&local_180[40];
            *(v256_u *)(((char *)((void *)v14)) + 760) = v65;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v14)) + 816)), ((struct s_140008d40_0 *)(local_138)));
            memcpy(((char *)((void *)v14)) + 832, &local_128, 157);
            v66 = ((char *)((void *)v14)) + 352;
            v67 = *(uint16_u *)v66;
            if ((~(uint32_t)v67 & 0x406) != 0) {
                *(uint16_u *)v66 = v67 | 0x406;
            }
            sub_1403c9020(((struct s_140008d40_0 *)(local_138)));
            if (*(uint16_u *)&local_180[10] != 0) {
                v68 = *(uint64_u *)local_180;
                if (v68 != 0) {
                    sub_144d9c130(v68);
                }
            }
            return v14;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}
