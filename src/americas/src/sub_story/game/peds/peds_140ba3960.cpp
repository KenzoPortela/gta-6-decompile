#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba3960.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/renderer/renderer_14067b160.h"
#include "americas/src/sub_story/game/physics/physics_140764590.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7b4f0.h"
#include "americas/src/sub_story/game/network/network_1420a22b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eac490.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/system/system_145121f70.h"

__regs_t class_1465603d8::vf1(struct s_1407645f0_33 *a2, uint8_t a3)
{
    struct s_140ba3960_32 *v1;
    uint32_t v2, v9, v18, v26, v37;
    void *v3, *v6, *v10, *v20, *v23, *v27, *v38;
    uint16_t v4, v8, v21, v25, v39, v41;
    uint64_t v5, v11, v13, v14, v17, v22, v28, v30, v32, v33, v36;
    struct s_140ba3960_34 *v7;
    struct s_140ba3960_38 *v12;
    struct s_140ba3960_35 *v15, *v19, *v34;
    int64_t v16, v35;
    struct s_140ba3960_36 *v24;
    uint128_t v29;
    struct s_140ba3960_37 *v31;
    struct s_140ba3960_33 *v40;
    uint64_t local_e8;
    uint8_t local_e0[16];
    uint8_t local_c8[16];

    v1 = (struct s_140ba3960_32 *)sub_145121f70();
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (v1->f0x78_64 == this->f0x270_64) {
            v2 = v1->f0x80_32;
            v3 = ((char *)((void *)this)) + 88;
            *(ptr_u *)local_e0 = a2;
            if (a2 != NULL) {
                v4 = atomic_add16((uint64_t)&a2->f0x38_16, 1);
            }
            sub_1420a22b0(((struct s_14535f4c0_0 *)(v3)), ((struct s_1420a22b0_1 *)(local_c8)), local_e0);
            v5 = *(uint64_u *)local_c8 + ((uint64_t)*(uint32_u *)&local_c8[12] << 7);
            v6 = (void *)(v5 + 8);
            v7 = ((struct s_1407645f0_33 *)(*(ptr_u *)local_e0));
            if (v7 != NULL) {
                v8 = atomic_add16((uint64_t)&v7->f0x38_16, 0xffff);
                if (v8 == 1) {
                    VCALL(v7, 0)(v7, 1);
                }
            }
            v9 = *(uint32_u *)v6;
            v10 = *(ptr_u *)(v5 + 16);
            if (v9 == 0) {
                v11 = 0;
            } else {
                v11 = 0;
                while (*(uint64_u *)(((char *)(v10)) + (v11 << 3)) == 0) {
                    v11 = v11 + 1;
                    if (v9 == v11) {
                        return __tailcall(sub_144eac490(v1, v2));
                    }
                }
            }
            if ((uint32_t)v11 == v9) {
                return __tailcall(sub_144eac490(v1, v2));
            }
            v12 = ((struct s_140ba3960_37 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v11 << 3))));
            for (;;) {
                v13 = v12->f0x20_64;
                if (v13 == 0) {
                    v14 = __clobbered_rdx;
                } else {
                    v15 = (struct s_140ba3960_35 *)this->f0x270_64;
                    v16 = sub_140b7b4f0(v15->f0x4_32, ((void *)(v15->f0x8_64)), v13);
                    sub_144eac490(v1, (uint32_t)v16);
                    v14 = (uint32_t)v16;
                    v12 = ((struct s_140ba3960_37 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v11 << 3))));
                }
                v17 = VCALL(a2, 1)(a2, v14, v13);
                if (v12->f0x10_8 == 0) {
                    VCALL(v12, 5)(v12, v17);
                }
                for (;;) {
                    v18 = (uint32_t)v11 + 1;
                    if (__builtin_expect(!!(v18 >= v9), 1)) {
                        if (v18 == v9) {
                            return __tailcall(sub_144eac490(v1, v2));
                        }
                        v11 = v18;
                    } else {
                        v12 = ((struct s_140ba3960_37 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)v18 << 3))));
                        if (v12 != NULL) break;
                        v11 = v18;
                    }
                }
                v11 = v18;
            }
        }
    }
    if (a3 == 0) {
        v19 = (struct s_140ba3960_35 *)this->f0x270_64;
        sub_144eac4a0(((struct s_140ba3960_32 *)(local_c8)), ((struct s_140003340_34 *)(v19->f0xd0_64)), v19, 0xffffffff);
        v20 = ((char *)((void *)this)) + 88;
        local_e8 = (uint64_t)a2;
        if (a2 != NULL) {
            v21 = atomic_add16((uint64_t)&a2->f0x38_16, 1);
        }
        sub_1420a22b0(((struct s_14535f4c0_0 *)(v20)), ((struct s_1420a22b0_1 *)(local_e0)), &local_e8);
        v22 = *(uint64_u *)local_e0 + ((uint64_t)*(uint32_u *)&local_e0[12] << 7);
        v23 = (void *)(v22 + 8);
        v24 = (struct s_140ba3960_36 *)local_e8;
        if (v24 != NULL) {
            v25 = atomic_add16((uint64_t)&v24->f0x38_16, 0xffff);
            if (v25 == 1) {
                VCALL(v24, 0)(v24, 1);
            }
        }
        v26 = *(uint32_u *)v23;
        v27 = *(ptr_u *)(v22 + 16);
        if (v26 == 0) {
            v28 = 0;
        } else {
            v28 = 0;
            while (*(uint64_u *)(((char *)(v27)) + (v28 << 3)) == 0) {
                v28 = v28 + 1;
                if (v26 == v28) {
                    ((uint64_t (*)(FD_ANYARGS))sub_144eac600)(local_c8,   &v29,   &v30);
                    return __regs(  v30,   v29);
                }
            }
        }
        if ((uint32_t)v28 == v26) {
            ((uint64_t (*)(FD_ANYARGS))sub_144eac600)(local_c8,   &v29,   &v30);
            return __regs(  v30,   v29);
        }
        v31 = ((struct s_140ba3960_37 *)(*(ptr_u *)(((char *)(v27)) + ((uint64_t)(uint32_t)v28 << 3))));
        for (;;) {
            v32 = v31->f0x20_64;
            if (v32 == 0) {
                v33 = __clobbered_rdx;
            } else {
                v34 = (struct s_140ba3960_35 *)this->f0x270_64;
                v35 = sub_140b7b4f0(v34->f0x4_32, ((void *)(v34->f0x8_64)), v32);
                sub_144eac490(((struct s_140ba3960_32 *)(local_c8)), (uint32_t)v35);
                v33 = (uint32_t)v35;
            }
            v36 = VCALL(a2, 1)(a2, v33, v32);
            if (v31->f0x10_8 == 0) {
                VCALL(v31, 5)(v31, v36);
            }
            for (;;) {
                v37 = (uint32_t)v28 + 1;
                if (v37 >= v26) {
                    if (v37 == v26) {
                        ((uint64_t (*)(FD_ANYARGS))sub_144eac600)(local_c8,   &v29,   &v30);
                        return __regs(  v30,   v29);
                    }
                    v28 = v37;
                } else {
                    v31 = ((struct s_140ba3960_37 *)(*(ptr_u *)(((char *)(v27)) + ((uint64_t)v37 << 3))));
                    if (v31 != NULL) break;
                    v28 = v37;
                }
            }
            v28 = v37;
        }
    }
    v38 = ((char *)((void *)this)) + 8;
    *(ptr_u *)local_e0 = a2;
    if (a2 != NULL) {
        v39 = atomic_add16((uint64_t)&a2->f0x38_16, 1);
    }
    ((int32_t (*)(FD_ANYARGS))sub_140ba3c10)(v38, local_c8, local_e0,   &v30,   &v29);
    v40 = ((struct s_1407645f0_33 *)(*(ptr_u *)local_e0));
    if (v40 != NULL) {
        v41 = atomic_add16((uint64_t)&v40->f0x38_16, 0xffff);
        if (v41 == 1) {
            VCALL(v40, 0)(v40, 1,   &v29,   &v30);
        }
    }
    return __regs(  v30,   v29);
}

int32_t sub_140ba3c10(struct s_140ba3c10_0 *a1, struct s_140ba3c10_1 *a2, void *a3)
{
    uint32_t v1, v3, v15, v17;
    uint64_t v2, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14;
    void *v9;
    uint8_t v16;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) goto continue_b15;
        v2 = *(uint64_u *)a3;
        v3 = v1 - 1;
        v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
        v5 = a1->f0x8_64;
        v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v7 = (v6 >> 33) ^ v6;
        v8 = v3 & (uint32_t)v7;
        v9 = (void *)(v5 + (v8 << 3));
        v10 = *(uint64_u *)v9;
        v11 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
        v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
        if (((v12 >> 33) ^ v12) != v7) {
            for (;;) {
                if (v10 == 0) break;
                v8 = (uint32_t)(((uint64_t)v9 - v5 + 8) >> 3) & v3;
                v9 = (void *)(v5 + (v8 << 3));
                v10 = *(uint64_u *)v9;
                v13 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
                v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
                if (((v14 >> 33) ^ v14) == v7) goto L_b12;
            }
            v15 = a1->f0x4_32;
            if (v15 == v1 * 75 / 100) goto continue_b15;
            *(uint64_u *)v9 = v2;
            *(uint64_u *)a3 = 0;
            a1->f0x4_32 = v15 + 1;
            v16 = 1;
            v8 = ((uint64_t)v9 - v5) >> 3;
            for (;;) {
                if (v1 == (uint32_t)v8) {
                    v8 = v1;
                    goto break_b9;
                }
                if (*(uint64_u *)(v5 + ((uint64_t)(uint32_t)v8 << 3)) != 0) goto break_b9;
                v8 = (uint32_t)v8 + 1;
            }
        }
    L_b12:
        if (v1 == (uint32_t)v8) {
            v16 = 0;
            v8 = v1;
            break;
        }
        do {
            if (*(uint64_u *)(v5 + ((uint64_t)(uint32_t)v8 << 3)) != 0) {
                v16 = 0;
                goto break_b9;
            }
            v17 = (uint32_t)v8 + 1;
            v8 = v17;
        } while (v1 != v17);
        v16 = 0;
        v8 = v1;
        break;
    continue_b15:
        sub_140ba3dc0(a1, v1 << 1);
    }
break_b9:
    a2->f0x0_64 = v5;
    a2->f0x8_32 = v1;
    a2->f0xc_32 = v8;
    a2->f0x10_8 = v16;
    return v1;
}

void sub_140ba3dc0(struct s_140ba3dc0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v11, *v14, *v16, *v17, *v23;
    uint32_t v2, v3, v15;
    v256_t v5, v7, v8, v12;
    uint64_t v6, v9, v10, v13, v18, v19, v20, v21, v22;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (void *)sub_144d9c140(8, (uint64_t)v3 << 3);
    v5 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    v6 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = 0;
    v10 = 0;
    do {
        v11 = ((char *)(v4)) + v9;
        v9 = v9 + 32;
        v12 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 8), 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v5, v5));
        __unknown("unlifted vpmaskmovq mem=rw",   v4,   v10,   0,   trunc128_256(v12),   0,   extract128_256(v12, 128));
        v10 = v10 + 4;
    } while (v6 != v10);
    if (v2 == 0) {
        if (__builtin_expect(!!(((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v13 = a1->f0x8_64;
    v14 = ((char *)(v1)) + ((uint64_t)v2 << 3);
    v15 = a1->f0x0_32 - 1;
    v16 = (void *)(v13 + 8);
    v17 = v1;
    do {
        v18 = *(uint64_u *)v17;
        if (v18 == 0) goto continue_140ba3f39;
        v19 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
        v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
        v21 = v15 & ((uint32_t)(v20 >> 33) ^ (uint32_t)v20);
        for (;;) {
            v22 = v21 << 3;
            v23 = (void *)(v13 + v22);
            if (*(uint64_u *)v23 == 0) break;
            v21 = v15 & (uint32_t)(((uint64_t)v16 + v22 - v13) >> 3);
        }
        *(uint64_u *)v23 = v18;
        *(uint64_u *)v17 = 0;
    continue_140ba3f39:
        v17 = ((char *)(v17)) + 8;
    } while (v17 != v14);
    if (__builtin_expect(!!(((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0), 1)) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
