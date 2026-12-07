#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f06d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce1e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf3280.h"
#include "americas/src/sub_story/game/script/script_142f06ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void *class_1463a1ea0::vf3(void *a2, struct s_142f06d10_2 *a3)
{
    struct s_142f06d10_32 *v1;
    uint128_t v2, v42, v43, v44, v45, v47;
    uint64_t v3, v6, v8, v13, v16, v21, v24, v26, v27, v32, v33, v36, v38, v50;
    uint32_t v4, v11, v19, v25, v29, v30, v41, v48;
    bool v5;
    void *v7, *v9, *v10, *v12, *v14, *v15, *v17, *v18, *v20, *v22, *v23, *v31, *v34, *v35, *v37, *v40,
        *v49;
    struct s_142f06d10_33 *v28;
    struct s_142f06d10_34 *v39;
    float v46, v51, v52;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a3->f0x130_64 != 0) {
        v1 = (struct s_142f06d10_32 *)a3->f0x128_64;
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            v2 = 0;
        } else {
            v3 = v1->f0x50_64 + ((uint64_t)a3->f0x138_32 << 6);
            v4 = *(uint32_u *)(v3 + 4);
            v5 = v4 != 0;
            if (__builtin_expect(!!(v5), 1)) {
                local_b8 = *(uint64_u *)(v3 + 8);
                v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5);
                local_a0 = v6;
                v7 = (void *)sub_144d9c140(8, v6);
                if (v7 == NULL) {
                    __trap("bp");
                }
                v8 = 0;
                do {
                    v9 = ((char *)(v7)) + v8;
                    if (v9 == NULL) goto continue_b42;
                    v10 = (void *)local_b8;
                    *(uint128_u *)v9 = 0;
                    v11 = *(uint32_u *)(((char *)(v10)) + v8 + 4);
                    if (__builtin_expect(!!(v11 != 0), 0)) {
                        v12 = (void *)local_b8;
                        v13 = (uint64_t)v11 << 2;
                        local_a8 = v13;
                        local_b0 = *(uint64_u *)(((char *)(v12)) + v8 + 8);
                        v14 = (void *)sub_144d9c140(4, v13);
                        *(ptr_u *)(((char *)(v9)) + 8) = v14;
                        if (__builtin_expect(!!(v14 == NULL), 1)) {
                            __trap("bp");
                        }
                        v15 = (void *)local_b0;
                        v16 = local_a8;
                        *(uint32_u *)v9 = v11;
                        memcpy(v14, v15, v16);
                        *(uint32_u *)(((char *)(v9)) + 4) = v11;
                    }
                    v17 = (void *)local_b8;
                    v18 = ((char *)(v9)) + 16;
                    *(uint128_u *)v18 = 0;
                    v19 = *(uint32_u *)(((char *)(v17)) + v8 + 20);
                    if (__builtin_expect(!!(v19 != 0), 0)) {
                        v20 = (void *)local_b8;
                        v21 = (uint64_t)v19 << 2;
                        local_a8 = v21;
                        local_b0 = *(uint64_u *)(((char *)(v20)) + v8 + 24);
                        v22 = (void *)sub_144d9c140(4, v21);
                        *(ptr_u *)(((char *)(v9)) + 24) = v22;
                        if (v22 == NULL) {
                            __trap("bp");
                        }
                        v23 = (void *)local_b0;
                        v24 = local_a8;
                        *(uint32_u *)v18 = v19;
                        memcpy(v22, v23, v24);
                        *(uint32_u *)(((char *)(v9)) + 20) = v19;
                    }
                    *(uint64_u *)(((char *)(v9)) + 32) = *(uint64_u *)(local_b8 + v8 + 32);
                continue_b42:
                    v8 = v8 + 40;
                } while (local_a0 != v8);
            } else {
                v7 = NULL;
            }
            v25 = *(uint32_u *)(v3 + 24);
            v26 = (uint64_t)v25 & 0x1ffff;
            if (v26 == 0x1ffff) {
                sub_142f07120(&local_98, *(uint32_u *)*(uint64_u *)a3->f0x128_64, a3->f0x138_32);
                v27 = (uint64_t)&local_98;
            } else {
                v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                if (__builtin_expect(!!(v28 == NULL), 1)) {
                    sub_142f07120(&local_98, *(uint32_u *)*(uint64_u *)a3->f0x128_64, a3->f0x138_32);
                    v27 = (uint64_t)&local_98;
                } else {
                    v29 = *(uint32_u *)(v28->f0x28_64 + (v26 << 2));
                    if (((v29 >> 17) & 0x3ff) != v25 >> 22) {
                        sub_142f07120(&local_98, *(uint32_u *)*(uint64_u *)a3->f0x128_64, a3->f0x138_32);
                        v27 = (uint64_t)&local_98;
                    } else {
                        v30 = v28->f0x30_32;
                        if ((v29 & v30) != v30) {
                            sub_142f07120(&local_98, *(uint32_u *)*(uint64_u *)a3->f0x128_64, a3->f0x138_32);
                            v27 = (uint64_t)&local_98;
                        } else {
                            v31 = (void *)v28->f0x0_64;
                            if (v31 == NULL) {
                                sub_142f07120(&local_98, *(uint32_u *)*(uint64_u *)a3->f0x128_64, a3->f0x138_32);
                                v27 = (uint64_t)&local_98;
                            } else {
                                local_78 = *(uint128_t *)(((char *)(v31)) + (uint32_t)v26 * v28->f0x8_32 + 112);
                                sub_144dc3790(&local_78, &local_98);
                                v27 = (uint64_t)&local_98;
                            }
                        }
                    }
                }
            }
            v2 = *(uint128_t *)v27;
            if (v5) {
                v32 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5);
                v33 = 0;
                for (;;) {
                    v34 = ((char *)(v7)) + v33;
                    *(uint32_u *)(((char *)(v34)) + 20) = 0;
                    v35 = ((char *)(v34)) + 24;
                    v36 = *(uint64_u *)v35;
                    if (v36 != 0) {
                        sub_144d9c130(v36);
                    }
                    *(uint32_u *)(((char *)(v34)) + 16) = 0;
                    *(uint64_u *)v35 = 0;
                    *(uint32_u *)(((char *)(v34)) + 4) = 0;
                    v37 = ((char *)(v34)) + 8;
                    v38 = *(uint64_u *)v37;
                    if (v38 != 0) {
                        sub_144d9c130(v38);
                    }
                    *(uint32_u *)v34 = 0;
                    *(uint64_u *)v37 = 0;
                    v33 = v33 + 40;
                    if (v32 == v33) break;
                }
            }
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
            v39 = (struct s_142f06d10_34 *)a3->f0x130_64;
            if (v39->f0x10_32 == 0) {
                v2 = *(uint128_t *)v39;
            } else {
                v40 = (void *)a3->f0x140_64;
                v2 = *(uint128_t *)v39;
                if (v40 != NULL && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
                    local_88 = *(uint128_t *)(((char *)(v40)) + 112);
                    sub_144dc3790(&local_88, &local_98);
                    v2 = local_98;
                }
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
            v41 = this->f0x20_32;
            *(uint32_u *)a2 = v41;
            return a2;
        }
        v42 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 336), v2);
        v43 = v_fmul32x4(v42, v42);
        if (this->f0x24_8 != 1) {
            v44 = v_shuffle32x4(v43, 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
        } else {
            v47 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v46 = as_f32((uint32_t)v_shuffle32x4(v47, v47, 0, 0, 0, 0));
        }
        v48 = this->f0x14_32;
        if (v48 == 0) {
            v41 = this->f0x20_32;
            *(uint32_u *)a2 = v41;
            return a2;
        }
        v49 = (void *)this->f0x18_64;
        v50 = ((uint64_t)v48 << 2) + ((uint64_t)v48 << 3);
        for (;;) {
            v51 = *(float_u *)(((char *)(v49)) + 4);
            if (v46 >= v51 * v51 && (v52 = *(float_u *)(((char *)(v49)) + 8), v52 * v52 >= v46)) break;
            if (v50 == 12) {
                v41 = this->f0x20_32;
                *(uint32_u *)a2 = v41;
                return a2;
            }
            v49 = ((char *)(v49)) + 12;
            v50 = v50 - 12;
        }
        v41 = *(uint32_u *)v49;
        *(uint32_u *)a2 = v41;
        return a2;
    }
    v41 = 0;
    *(uint32_u *)a2 = v41;
    return a2;
}

void sub_142f07120(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_149e253ac;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_149e253b0;
    v3 = (uint64_t)v1 << 5;
    while (*(uint32_u *)v2 != a2 || *(uint32_u *)(((char *)(v2)) + 4) != a3) {
        if (v3 == 32) {
            *(uint128_t *)a1 = 0;
            return;
        }
        v2 = ((char *)(v2)) + 32;
        v3 = v3 - 32;
    }
    *(uint128_t *)a1 = *(uint128_t *)(((char *)(v2)) + 16);
    return;
}
