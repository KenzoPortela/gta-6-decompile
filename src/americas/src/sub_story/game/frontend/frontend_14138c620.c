#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/physics/physics_14065fa70.h"
#include "americas/src/sub_story/game/scene/scene_14095c7b0.h"
#include "americas/src/sub_story/game/scene/scene_140a809d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141072670.h"
#include "americas/src/sub_story/game/script/script_141072730.h"
#include "americas/src/sub_story/game/renderer/renderer_1411234c0.h"
#include "americas/src/sub_story/game/scene/scene_14277ceb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int8_t sub_14138c620(struct s_14138c650_0 *a1, struct s_14138c650_1 *a2)
{
    uint64_t v1;

    v1 = sub_14138c650(a1, a2);
    return sub_14138c640((uint32_t)v1);
}

int8_t sub_14138c640(uint32_t a1)
{
    return a1 < 2;
}

int32_t sub_14138c650(struct s_14138c650_0 *a1, struct s_14138c650_1 *a2)
{
    struct s_14138c650_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v12, v14, v15, v16, v18, v19, v21, v22, v24, v26, v27, v30, v32,
        v33, v34, v40, v45, v58, v59;
    void *v5, *v10, *v13, *v23, *v28, *v31, *v38, *v39, *v42, *v44, *v46, *v53, *v54, *v57;
    uint128_t v7, v11, v25, v29;
    uint64_t v17, v35, v37, v41, v43, v47, v48, v49, v50, v51, v55, v56;
    struct s_14138c650_33 *v20;
    bool v36;
    uint8_t v52;
    uint8_t local_151;
    uint64_t local_150;
    uint8_t local_148[258];

    v1 = (struct s_14138c650_32 *)sub_14065fa70(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 6;
    } else {
        v3 = v1->f0x10_32;
        if (v3 != 0) {
            v4 = a2->f0x10_32;
            v5 = (void *)v1->f0x18_64;
            v6 = v3 - 1;
            v7 = (uint8_t)v4 & 0x7f;
            v8 = v4 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = v5 + (uint64_t)v9 * 1552;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v13 + v15 * 96) != v4) goto continue_14138c6e7;
                        v16 = (v9 << 4) | v15;
                        if (v16 == -1) goto break_b8;
                        v17 = (v15 & 0xf) * 96 + ((uint64_t)v5 + (uint64_t)(v16 >> 4) * 1552);
                        sub_14138cbe0(v17 + 24);
                        v18 = *(uint32_u *)(v17 + 68);
                        if (v18 == 0) goto break_b8;
                        if ((uint8_t)sub_144f982f0(v18) == 0) goto break_b8;
                        return 7;
                    continue_14138c6e7:
                        v19 = (v14 - 1) & v14;
                        v14 = v19;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                v8 = v9 + 1;
            }
        }
    break_b8:
        v20 = (struct s_14138c650_33 *)v1->f0xe8_64;
        if (__builtin_expect(!!(v20 == NULL), 0)) {
            v2 = 4;
        } else {
            v21 = v20->f0x18_32;
            if (__builtin_expect(!!(v21 == 0), 1)) {
                return 1;
            }
            v22 = a2->f0x10_32;
            v23 = (void *)v20->f0x20_64;
            v24 = v21 - 1;
            v25 = (uint8_t)v22 & 0x7f;
            v26 = v22 >> 7;
            for (;;) {
                v27 = v26 & v24;
                v28 = v23 + (uint64_t)v27 * 656;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v30 != 0) {
                    v31 = v28 + 16;
                    v32 = (uint16_t)v30;
                    do {
                        v33 = ctz32(v32);
                        if (*(uint32_u *)(v31 + (uint64_t)v33 * 40) != v22) goto continue_14138c777;
                        v34 = (v27 << 4) | v33;
                        v35 = (uint64_t)v23 + (uint64_t)(v34 >> 4) * 656 + (uint64_t)(v33 & 0xf) * 40;
                        v36 = v34 == -1;
                        v37 = v36 ? 0 : (v36 ? 0 : v35 + 16) + 8;
                        if (__builtin_expect(!!(v36), 0)) {
                            return 1;
                        }
                        v38 = (void *)(v35 + 32);
                        if (*(uint64_u *)v38 != 0) {
                            *(uint16_u *)local_148 = 0;
                            *(uint8_t *)&local_148[2] = 1;
                            *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                            *(uint16_u *)&local_148[72] = 0;
                            *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_148[112] = 0;
                            *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                            sub_144ed0120(local_148, 0, a1);
                            if ((uint8_t)sub_14519fae0(*(uint64_u *)v38, local_148) == 0) {
                                return 8;
                            }
                        }
                        v39 = (void *)(v35 + 44);
                        v40 = *(uint32_u *)v39;
                        if (__builtin_expect(!!(v40 == 0), 0)) {
                            return 0;
                        }
                        v41 = (uint64_t)v40 << 4;
                        v42 = (void *)sub_144d9c140(8, v41);
                        v43 = 0;
                        do {
                            v44 = v42 + v43;
                            if (v44 != NULL) {
                                sub_14095c7b0(v44);
                            }
                            v43 = v43 + 16;
                        } while (v41 != v43);
                        v45 = *(uint32_u *)v39;
                        if (v45 == 0) {
                            v2 = 0;
                        } else {
                            v46 = *(ptr_u *)(v37 + 24);
                            local_150 = (uint64_t)v46 + ((uint64_t)v45 << 3);
                            v47 = v40;
                            v48 = v40;
                            v2 = 7;
                            for (;;) {
                                sub_14138cac0(*(uint32_u *)v46, *(uint32_u *)(v46 + 4), local_148, a2);
                                v49 = sub_14138cab0(*(uint32_u *)local_148, *(uint64_u *)&local_148[8]);
                                if (__builtin_expect(!!((uint8_t)v49 == 0), 0)) {
                                    if (__builtin_expect(!!((uint32_t)v47 == 0), 0)) {
                                        v2 = 9;
                                        break;
                                    }
                                    local_151 = v49;
                                    v50 = (uint64_t)(uint32_t)v47 << 4;
                                    v51 = 0;
                                    do {
                                        sub_14138cc80(v42 + v51);
                                        v51 = v51 + 16;
                                    } while (v50 != v51);
                                    v52 = local_151;
                                    v53 = (void *)local_150;
                                    v2 = 9;
                                } else {
                                    v52 = v49;
                                    if ((uint32_t)v47 != (uint32_t)v48) {
                                        v54 = v42;
                                    } else {
                                        v48 = ((uint32_t)v47 < 2 ? 1 : (uint32_t)v47 >> 1) + (uint32_t)v47;
                                        v54 = (void *)sub_144d9c140(8, v48 << 4);
                                        if ((uint32_t)v47 != 0) {
                                            v55 = (uint64_t)(uint32_t)v47 << 4;
                                            v56 = 0;
                                            do {
                                                v57 = v54 + v56;
                                                if (v57 != NULL) {
                                                    *(uint128_u *)v57 = *(uint128_u *)(v42 + v56);
                                                }
                                                v56 = v56 + 16;
                                            } while (v55 != v56);
                                        }
                                        if (v42 != NULL) {
                                            sub_144d9c130(v42);
                                        }
                                    }
                                    v58 = v47 + 1;
                                    if (v54 == NULL) {
                                        v53 = (void *)local_150;
                                        v47 = v58;
                                        v42 = NULL;
                                    } else {
                                        *(uint128_u *)(v54 + ((uint64_t)(uint32_t)v47 << 4)) = *(uint128_u *)local_148;
                                        v53 = (void *)local_150;
                                        v47 = v58;
                                        v42 = v54;
                                    }
                                }
                                if (v52 == 0) break;
                                v46 = v46 + 8;
                                if (v46 == v53) {
                                    v2 = 0;
                                    break;
                                }
                            }
                        }
                        if (v42 == NULL) {
                            return v2;
                        }
                        sub_144d9c130(v42);
                        return v2;
                    continue_14138c777:
                        v59 = (v32 - 1) & v32;
                        v32 = v59;
                    } while (v32 != 0);
                }
                if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                    v2 = 1;
                    break;
                }
                v26 = v27 + 1;
            }
        }
    }
    return v2;
}

int8_t sub_14138cab0(uint32_t a1, void *a2)
{
    return (a1 != 0) & (a2 != NULL);
}

int32_t sub_14138cac0(uint32_t a1, float a2, struct s_14138cae0_0 *a3, struct s_141072730_2 *a4)
{
    return sub_14138cae0(a3, a1, a4, f32_to_i64_trunc(a2 * 1000.0f));
}

int32_t sub_14138cae0(struct s_14138cae0_0 *a1, uint32_t a2, struct s_141072730_2 *a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16;
    void *v3, *v8, *v11, *v15;
    uint128_t v5, v9;

    sub_14095c7b0(a1);
    v1 = sub_140a80ce0();
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    v2 = *(uint32_u *)&g_147894c18;
    if (v2 == 0) {
        return v1;
    }
    v3 = *(ptr_u *)&g_147894c20;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 0x30790;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 0x3078) != a2) goto continue_14138cb6d;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return (uint64_t)v14;
                }
                v15 = v3 + (uint64_t)(v14 >> 4) * 0x30790 + (uint64_t)(v13 & 0xf) * 0x3078 + 24;
                sub_14004d030(a1, v15);
                v1 = sub_141072670(v15, a3, a4);
                a1->f0x0_32 = v1;
                return v1;
            continue_14138cb6d:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v1 = v7;
            break;
        }
        v6 = v7 + 1;
    }
    return v1;
}

int32_t sub_14138cbe0(struct s_14138cbe0_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v9, v11, v12, v13, v14;
    void *v3, *v5;
    uint64_t v8, v10;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != a1->f0x0_32), 0)) {
        v2 = *(uint32_u *)&g_14abbef40;
        v3 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v1 + 1;
        *(uint32_u *)(v3 + ((uint64_t)v1 << 2)) = v2;
        v4 = v2;
    } else {
        v5 = (void *)a1->f0x8_64;
        v6 = *(uint32_u *)v5;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v7 = *(uint32_u *)&g_14abbef40;
            *(uint32_u *)v5 = v7;
            v4 = v7;
        } else {
            if (v1 < 2) {
                v8 = 0;
            } else {
                v8 = 1;
                v9 = v6;
                v10 = 0;
                do {
                    v11 = *(uint32_u *)(v5 + (v8 << 2));
                    if (__builtin_expect(!!(v11 == 0), 0)) {
                        v12 = *(uint32_u *)&g_14abbef40;
                        *(uint32_u *)(v5 + (v8 << 2)) = v12;
                        return v12;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_144e3f250(v11, v9) != 0), 0)) {
                        v13 = v11;
                        v14 = v8;
                    } else {
                        v13 = v9;
                        v14 = v10;
                    }
                    v8 = v8 + 1;
                    v10 = v14;
                    v9 = v13;
                } while (v1 != v8);
                v8 = v10;
            }
            v12 = *(uint32_u *)&g_14abbef40;
            *(uint32_u *)(v5 + (v8 << 2)) = v12;
            v4 = v12;
        }
    }
    return v4;
}

uint64_t sub_14138cc80(struct s_14138cc80_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x8_64;
    v2 = sub_14138cab0(a1->f0x0_32, v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return sub_14277cf80(v1, a1);
    }
    return v2;
}
