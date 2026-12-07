#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144115440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/system/system_140af54f0.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/renderer/renderer_141b2cb70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d39c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b1160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2d240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/script/script_1457fa8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b200a0.h"

struct class_1465a8b10 *class_1465a8b10::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v12, v13, v16, v17;
    void *v2, *v10, *v14, *v15;
    uint32_t v11;

    this->vt = ((struct class_1465a8b10_vtbl *)((void *)&g_1465a8b10));
    this->f0x1544_32 = 0;
    v1 = this->f0x1548_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x1540_32 = 0;
    this->f0x1548_64 = 0;
    this->f0x1124_32 = 0;
    v2 = (void *)this->f0x1130_64;
    if (((v2 == NULL) | ((uint64_t)this + 4416 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x1120_32 = 32;
    this->f0x1130_64 = 0;
    this->f0x110c_32 = 0;
    v3 = this->f0x1110_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x1108_32 = 0;
    this->f0x1110_64 = 0;
    this->f0x10fc_32 = 0;
    v4 = this->f0x1100_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x10f8_32 = 0;
    this->f0x1100_64 = 0;
    this->f0x10ec_32 = 0;
    v5 = this->f0x10f0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x10e8_32 = 0;
    this->f0x10f0_64 = 0;
    this->f0x10dc_32 = 0;
    v6 = this->f0x10e0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x10d8_32 = 0;
    this->f0x10e0_64 = 0;
    this->f0x10cc_32 = 0;
    v7 = this->f0x10d0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x10c8_32 = 0;
    this->f0x10d0_64 = 0;
    this->f0x10bc_32 = 0;
    v8 = this->f0x10c0_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x10b8_32 = 0;
    this->f0x10c0_64 = 0;
    this->f0x10ac_32 = 0;
    v9 = this->f0x10b0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x10a8_32 = 0;
    this->f0x10b0_64 = 0;
    v10 = (void *)this->f0x1098_64;
    v11 = this->f0x1094_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 << 4;
        v13 = 0;
        do {
            v14 = ((char *)(v10)) + v13;
            *(uint32_u *)(((char *)(v14)) + 4) = 0;
            v15 = ((char *)(v14)) + 8;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)v14 = 0;
            *(uint64_u *)v15 = 0;
            v13 = v13 + 16;
        } while (v12 != v13);
        v10 = (void *)this->f0x1098_64;
    }
    this->f0x1094_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x1090_32 = 0;
    this->f0x1098_64 = 0;
    if (this->f0x108a_16 != 0) {
        v17 = this->f0x1080_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    ((struct class_1465a8b30 *)((struct class_1465a8b30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

uint64_t class_1465a8b30::vf3()
{
    uint64_t r15;
    uint16_t v1, v4;
    struct s_1441156c0_32 *v2;
    int32_t v3;
    void *v5, *v6, *v10, *v13, *v14, *v15, *v18, *v21, *v23;
    uint64_t v7, v11, v19, v26;
    uint32_t v8, v9, v12, v16, v17, v20, v22, v24, v28, v31;
    int8_t v25, v27;
    struct s_1457fa8e0_0 *v29;
    struct s_1457fa8e0_0 *v30;
    struct s_1419d58f0_0 *v32;
    struct s_1419d58f0_0 *v33;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = this->f0x82_16;
    local_64 = v1;
    if (v1 != 0) {
        v2 = (struct s_1441156c0_32 *)this->f0xf58_64;
        v3 = v2->f0x4_32;
        if (v3 >= 1) {
            v4 = this->f0x80_16;
            v5 = (void *)v2->f0x8_64;
            local_48 = (uint64_t)this;
            local_58 = v4;
            v6 = (void *)this->f0x78_64;
            local_60 = (uint64_t)v6;
            v7 = 0;
            do {
                local_50 = v7;
                v8 = (uint16_t)((uint32_t)v7 + v4);
                v9 = *(uint32_u *)(((char *)(v6)) + (uint64_t)(v8 - v4) * 24);
                do {
                    v10 = (void *)this->f0x40_64;
                    local_68 = 0;
                    v11 = (r15 & 0xffffffffffff0000) | 1;
                    v12 = 0;
                    for (;;) {
                        v13 = ((char *)(v5)) + (uint64_t)(uint32_t)(int16_t)(v11 - 1) * 6;
                        if ((*(uint8_t *)(((char *)(v13)) + 4) & 0x20) != 0) {
                            v14 = ((char *)(v13)) + 2;
                        } else {
                            if ((*(uint8_t *)(((char *)(v13)) + 5) & 0x20) == 0) goto continue_b18;
                            v14 = v13;
                            v13 = ((char *)(v13)) + 2;
                        }
                        v15 = (void *)v2->f0x18_64;
                        v16 = *(uint32_u *)*(uint64_u *)(((char *)(v15)) + (uint64_t)(uint32_t)*(int16_u *)v13 * 56 + 8);
                        v17 = *(uint32_u *)*(uint64_u *)(((char *)(v15)) + (uint64_t)(uint32_t)*(int16_u *)v14 * 56 + 8);
                        v18 = ((char *)(v10)) + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v16 >> 16) * 72;
                        v19 = *(uint64_u *)v18;
                        v20 = *(uint32_u *)(((char *)(v18)) + 56);
                        v21 = (void *)(v19 + (*(uint16_u *)(((char *)(v18)) + 62) * (uint32_t)(int16_t)v16 + v8 - *(uint16_u *)(((char *)(v18)) + 60)));
                        v22 = *(uint8_t *)v21;
                        v23 = ((char *)(v10)) + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v17 >> 16) * 72;
                        v24 = *(uint32_u *)(((char *)(v23)) + 56);
                        v25 = v20 == 0x1ffff ? v22 : (v20 == v9 ? v22 : 2);
                        if (((v24 != 0x1ffff) & (v24 != v9)) == 0) {
                            v26 = *(uint64_u *)v23 + (*(uint16_u *)(((char *)(v23)) + 62) * (uint32_t)(int16_t)v17 + v8 - *(uint16_u *)(((char *)(v23)) + 60));
                            v27 = *(uint8_t *)v26;
                            if (v27 != 2) {
                                if (v27 > 1) goto continue_b18;
                                if (v25 != 3) goto continue_b18;
                                *(uint8_t *)v26 = 3;
                                goto L_b17;
                            }
                        }
                        if (v25 != 3 && v25 > 1) goto continue_b18;
                        *(uint8_t *)v21 = 2;
                    L_b17:
                        v12 = (v19 & 0xffffffffffffff00) | 1;
                        local_68 = v12;
                    continue_b18:
                        r15 = (uint32_t)v11 + 1;
                        if (v3 > (int16_t)v11) {
                            v11 = r15;
                        } else {
                            break;
                        }
                    }
                } while (((uint8_t)v12 & 1) != 0);
                v28 = (uint32_t)v7 + 1;
                v7 = v28;
            } while (v28 != v1);
        }
    }
    this->sub_141b2cb70();
    this->vt->vf1(this);
    this->sub_1420b1160();
    v29 = (struct s_1457fa8e0_0 *)sub_144f97130(24);
    if (__builtin_expect(!!(v29 != NULL), 0)) {
        sub_1457fa8e0(v29, ((struct s_140001550_33 *)(((char *)((void *)this)) + 4000)));
    }
    this->f0xf98_64 = (uint64_t)v29;
    v30 = (struct s_1457fa8e0_0 *)sub_144f97130(24);
    if (__builtin_expect(!!(v30 != NULL), 0)) {
        sub_1457fa8e0(v30, ((struct s_140001550_33 *)(((char *)((void *)this)) + 4000)));
    }
    this->f0xf80_64 = (uint64_t)v30;
    v31 = *(uint32_u *)(this->f0xf60_64 + 20);
    v32 = (struct s_1419d58f0_0 *)sub_144f97130(128);
    if (v32 == NULL) {
        v33 = (struct s_1419d58f0_0 *)v32;
    } else {
        v33 = (struct s_1419d58f0_0 *)sub_1419d58f0(v32, this, v31, v30, 0);
    }
    this->f0xf78_64 = (uint64_t)v32;
    return (uint64_t)v33;
}

void *sub_144115960(struct class_1465a8b10 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5;
    struct s_143f2d240_0 *v6;
    struct s_1419d58f0_0 *v7;
    void *v8;

    v1 = a1->f0xf8c_32;
    if (v1 <= a2) {
        v2 = a2 + 1;
        if (__builtin_expect(!!(a1->f0xf88_32 <= a2), 0)) {
            sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 3976)), v2);
            v3 = a1->f0xf8c_32;
        } else {
            v3 = v1;
        }
        if (v3 != v2) {
            v4 = (uint64_t)v3 << 3;
            memset(((void *)(a1->f0xf90_64 + v4)), 0, ((uint64_t)v2 << 3) - v4);
        }
        a1->f0xf8c_32 = v2;
    }
    v5 = (uint64_t)a2 << 3;
    v6 = ((struct s_143f2d240_0 *)(*(ptr_u *)(a1->f0xf90_64 + v5)));
    if (v6 != NULL) {
        sub_143f2d240(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 128);
    }
    v7 = (struct s_1419d58f0_0 *)sub_144f97130(128);
    if (v7 != NULL) {
        sub_1419d58f0(v7, ((struct class_1465a8b30 *)(a1)), a3, ((void *)(a1->f0xf98_64)), a4);
    }
    v8 = (void *)a1->f0xf90_64;
    *(ptr_u *)(((char *)(v8)) + v5) = v7;
    return v8;
}

void sub_144115a40(struct s_144115a40_0 *a1, struct s_144115a40_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 < (uint32_t)(v1 >> 32)) {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(2, v2 << 2);
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v2 = a2->f0x4_32;
        }
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (uint64_t)(uint32_t)v2 << 2);
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v6 = a1->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void class_1465a8b30::dtor()
{
    uint64_t v1, v10, v11, v15, v18, v20, v22, v31, v32, v36, v39, v41, v44, v49, v51, v56, v61, v66,
        v71, v74, v75, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v94, v95, v96,
        v97, v98, v99, v102, v103, v106, v109, v110, v113, v115, v116, v119, v120, v123, v125, v126, v127;
    uint32_t v2, v4, v5, v6, v7, v13, v14, v16, v17, v19, v23, v25, v26, v27, v28, v34, v35, v37, v38,
        v40, v43, v45, v54, v64, v73, v92, v101, v108;
    struct s_144115b00_32 *v3;
    void *v8, *v9, *v29, *v30, *v53, *v55, *v57, *v58, *v59, *v60, *v63, *v65, *v67, *v68, *v69, *v70,
        *v72, *v76, *v77, *v91, *v93, *v100, *v104, *v105, *v107, *v111, *v112, *v114, *v118, *v121, *v122;
    struct s_144115b00_33 *v12;
    bool v21, v42;
    struct s_144115b00_34 *v24;
    struct s_144115b00_35 *v33;
    struct s_143f2d240_0 *v46;
    struct s_143f2d240_0 *v47;
    struct s_144115b00_36 *v48;
    struct s_144115b00_37 *v50;
    struct s_144115b00_38 *v52;
    struct s_144115b00_39 *v62;
    uint16_t v117, v124;

    this->vt = ((struct class_1465a8b30_vtbl *)((void *)&g_1465a8b30));
    if (this->f0xe4_32 != 0) {
        v1 = 0;
        do {
            v2 = *(uint32_u *)(((char *)((void *)this)) + (v1 << 2) + 232);
            if (v2 == 0x1ffff) goto continue_b3;
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab5cff8));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((v2 ^ v5) > 0x1ffff) goto continue_b3;
            v6 = v3->f0x30_32;
            v7 = v5 & v6;
            if (v7 != v6) goto continue_b3;
            v8 = (void *)v3->f0x0_64;
            if (v8 == NULL) goto continue_b3;
            v9 = ((char *)(v8)) + v4 * v3->f0x8_32;
            v10 = *(uint64_u *)(((char *)(v9)) + 184);
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v9 + 135) & 0xfffffffffffffff0, v6, v7);
            }
            v11 = *(uint64_u *)(((char *)(v9)) + 112);
            if (v11 != 0) {
                ((fn_t)v11)(((uint64_t)v9 + 31) & 0xfffffffffffffff0);
            }
            v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5cff8));
            v13 = ((uint64_t)v9 - v12->f0x0_64) / v12->f0x8_32;
            v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
            v15 = v12->f0x20_64;
            v16 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
            v17 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
            v18 = v16 & 0x1ffff;
            v19 = v16 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v12->f0x28_64 + (v18 << 2)) = ((uint32_t)v15 & 0x1ffff) | v19;
                v20 = atomic_cas64((uint64_t)&v12->f0x20_64, v15, ((v15 & 0xffffffff00000000) + 0x100000000) | v18);
                v21 = v15 == v20;
                if (v15 != v20) {
                    v15 = v21 ? v15 : v20;
                } else {
                    break;
                }
            }
            if (v12->f0x18_64 != 0) {
                sub_140189080(v12, v9);
            }
        continue_b3:
            v1 = v1 + 1;
        } while (v1 < this->f0xe4_32);
    }
    if (this->f0x68c_32 != 0) {
        v22 = 0;
        do {
            v23 = *(uint32_u *)(((char *)((void *)this)) + (v22 << 2) + 1680);
            if (v23 == 0x1ffff) goto continue_b19;
            v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab5cff8));
            v25 = v23 & 0x1ffff;
            v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
            if ((v23 ^ v26) > 0x1ffff) goto continue_b19;
            v27 = v24->f0x30_32;
            v28 = v26 & v27;
            if (v28 != v27) goto continue_b19;
            v29 = (void *)v24->f0x0_64;
            if (v29 == NULL) goto continue_b19;
            v30 = ((char *)(v29)) + v25 * v24->f0x8_32;
            v31 = *(uint64_u *)(((char *)(v30)) + 184);
            if (v31 != 0) {
                ((fn_t)v31)(((uint64_t)v30 + 135) & 0xfffffffffffffff0, v27, v28);
            }
            v32 = *(uint64_u *)(((char *)(v30)) + 112);
            if (v32 != 0) {
                ((fn_t)v32)(((uint64_t)v30 + 31) & 0xfffffffffffffff0);
            }
            v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5cff8));
            v34 = ((uint64_t)v30 - v33->f0x0_64) / v33->f0x8_32;
            v35 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
            v36 = v33->f0x20_64;
            v37 = v35 < 0xfffe0000 ? v35 + 0x20000 : (v34 & 0x1ffff) | 0x20000;
            v38 = atomic_add32((uint64_t)&v33->f0x10_32, 0xffffffff);
            v39 = v37 & 0x1ffff;
            v40 = v37 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v33->f0x28_64 + (v39 << 2)) = ((uint32_t)v36 & 0x1ffff) | v40;
                v41 = atomic_cas64((uint64_t)&v33->f0x20_64, v36, ((v36 & 0xffffffff00000000) + 0x100000000) | v39);
                v42 = v36 == v41;
                if (v36 != v41) {
                    v36 = v42 ? v36 : v41;
                } else {
                    break;
                }
            }
            if (v33->f0x18_64 != 0) {
                sub_140189080(v33, v30);
            }
        continue_b19:
            v22 = v22 + 1;
        } while (v22 < this->f0x68c_32);
    }
    v43 = this->f0xf8c_32;
    if (v43 != 0) {
        v44 = 0;
        v45 = v43;
        do {
            v46 = ((struct s_143f2d240_0 *)(*(ptr_u *)(this->f0xf90_64 + (v44 << 3))));
            if (v46 != NULL) {
                sub_143f2d240(v46);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v46, 128);
                v45 = this->f0xf8c_32;
            }
            v44 = v44 + 1;
        } while (v44 < v45);
    }
    v47 = (struct s_143f2d240_0 *)this->f0xf78_64;
    if (v47 != NULL) {
        sub_143f2d240(v47);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v47, 128);
    }
    v48 = (struct s_144115b00_36 *)this->f0xf80_64;
    if (v48 != NULL) {
        v48->f0x4_32 = 0;
        v49 = v48->f0x8_64;
        if (v49 != 0) {
            sub_144d9c130(v49);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v48, 24);
    }
    v50 = (struct s_144115b00_37 *)this->f0xf98_64;
    if (v50 != NULL) {
        v50->f0x4_32 = 0;
        v51 = v50->f0x8_64;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v50, 24);
    }
    v52 = (struct s_144115b00_38 *)this->f0xf60_64;
    if (v52 != NULL) {
        v53 = (void *)v52->f0x18_64;
        v54 = v52->f0x14_32;
        if (v54 != 0) {
            v55 = ((char *)(v53)) + 48;
            v56 = (uint64_t)v54 * 56;
            do {
                *(uint32_u *)(((char *)(v55)) - 12) = 0;
                v57 = ((char *)(v55)) - 8;
                v58 = *(ptr_u *)v57;
                if (__builtin_expect(!!(v55 != v58 && v58 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v58)));
                }
                *(uint32_u *)(((char *)(v55)) - 16) = 4;
                *(uint64_u *)v57 = 0;
                *(uint32_u *)(((char *)(v55)) - 44) = 0;
                v59 = ((char *)(v55)) - 40;
                v60 = *(ptr_u *)v59;
                if (((v60 == NULL) | ((uint64_t)v55 - 32 == (uint64_t)v60)) == 0) {
                    sub_144d9c130(((uint64_t)(v60)));
                }
                *(uint32_u *)(((char *)(v55)) - 48) = 4;
                *(uint64_u *)v59 = 0;
                v55 = ((char *)(v55)) + 56;
                v56 = v56 - 56;
            } while (v56 != 0);
            v53 = (void *)v52->f0x18_64;
        }
        v52->f0x14_32 = 0;
        if (v53 != NULL) {
            sub_144d9c130(((uint64_t)(v53)));
        }
        v52->f0x10_32 = 0;
        v52->f0x18_64 = 0;
        v52->f0x4_32 = 0;
        v61 = v52->f0x8_64;
        if (v61 != 0) {
            sub_144d9c130(v61);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v52, 32);
    }
    v62 = (struct s_144115b00_39 *)this->f0xf58_64;
    if (v62 != NULL) {
        v63 = (void *)v62->f0x18_64;
        v64 = v62->f0x14_32;
        if (v64 != 0) {
            v65 = ((char *)(v63)) + 48;
            v66 = (uint64_t)v64 * 56;
            do {
                *(uint32_u *)(((char *)(v65)) - 12) = 0;
                v67 = ((char *)(v65)) - 8;
                v68 = *(ptr_u *)v67;
                if (__builtin_expect(!!(v65 != v68 && v68 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v68)));
                }
                *(uint32_u *)(((char *)(v65)) - 16) = 4;
                *(uint64_u *)v67 = 0;
                *(uint32_u *)(((char *)(v65)) - 44) = 0;
                v69 = ((char *)(v65)) - 40;
                v70 = *(ptr_u *)v69;
                if (((v70 == NULL) | ((uint64_t)v65 - 32 == (uint64_t)v70)) == 0) {
                    sub_144d9c130(((uint64_t)(v70)));
                }
                *(uint32_u *)(((char *)(v65)) - 48) = 4;
                *(uint64_u *)v69 = 0;
                v65 = ((char *)(v65)) + 56;
                v66 = v66 - 56;
            } while (v66 != 0);
            v63 = (void *)v62->f0x18_64;
        }
        v62->f0x14_32 = 0;
        if (v63 != NULL) {
            sub_144d9c130(((uint64_t)(v63)));
        }
        v62->f0x10_32 = 0;
        v62->f0x18_64 = 0;
        v62->f0x4_32 = 0;
        v71 = v62->f0x8_64;
        if (v71 != 0) {
            sub_144d9c130(v71);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v62, 32);
    }
    v72 = (void *)this->f0x1060_64;
    v73 = this->f0x105c_32;
    if (v73 != 0) {
        v74 = ((uint64_t)v73 << 3) + ((uint64_t)v73 << 4);
        v75 = 0;
        do {
            v76 = ((char *)(v72)) + v75;
            *(uint32_u *)(((char *)(v76)) + 4) = 0;
            v77 = ((char *)(v76)) + 8;
            v78 = *(uint64_u *)v77;
            if (v78 != 0) {
                sub_144d9c130(v78);
            }
            *(uint32_u *)v76 = 0;
            *(uint64_u *)v77 = 0;
            v75 = v75 + 24;
        } while (v74 != v75);
        v72 = (void *)this->f0x1060_64;
    }
    this->f0x105c_32 = 0;
    if (v72 != NULL) {
        sub_144d9c130(((uint64_t)(v72)));
    }
    this->f0x1058_32 = 0;
    this->f0x1060_64 = 0;
    this->f0x104c_32 = 0;
    v79 = this->f0x1050_64;
    if (v79 != 0) {
        sub_144d9c130(v79);
    }
    this->f0x1048_32 = 0;
    this->f0x1050_64 = 0;
    this->f0x103c_32 = 0;
    v80 = this->f0x1040_64;
    if (v80 != 0) {
        sub_144d9c130(v80);
    }
    this->f0x1038_32 = 0;
    this->f0x1040_64 = 0;
    this->f0x102c_32 = 0;
    v81 = this->f0x1030_64;
    if (v81 != 0) {
        sub_144d9c130(v81);
    }
    this->f0x1028_32 = 0;
    this->f0x1030_64 = 0;
    this->f0x101c_32 = 0;
    v82 = this->f0x1020_64;
    if (v82 != 0) {
        sub_144d9c130(v82);
    }
    this->f0x1018_32 = 0;
    this->f0x1020_64 = 0;
    this->f0x100c_32 = 0;
    v83 = this->f0x1010_64;
    if (v83 != 0) {
        sub_144d9c130(v83);
    }
    this->f0x1008_32 = 0;
    this->f0x1010_64 = 0;
    this->f0xffc_32 = 0;
    v84 = this->f0x1000_64;
    if (v84 != 0) {
        sub_144d9c130(v84);
    }
    this->f0xff8_32 = 0;
    this->f0x1000_64 = 0;
    this->f0xfd4_32 = 0;
    v85 = this->f0xfd8_64;
    if (v85 != 0) {
        sub_144d9c130(v85);
    }
    this->f0xfd0_32 = 0;
    this->f0xfd8_64 = 0;
    this->f0xfa4_32 = 0;
    v86 = this->f0xfa8_64;
    if (v86 != 0) {
        sub_144d9c130(v86);
    }
    this->f0xfa0_32 = 0;
    this->f0xfa8_64 = 0;
    this->f0xf8c_32 = 0;
    v87 = this->f0xf90_64;
    if (v87 != 0) {
        sub_144d9c130(v87);
    }
    this->f0xf88_32 = 0;
    this->f0xf90_64 = 0;
    this->f0xf6c_32 = 0;
    v88 = this->f0xf70_64;
    if (v88 != 0) {
        sub_144d9c130(v88);
    }
    this->f0xf68_32 = 0;
    this->f0xf70_64 = 0;
    this->f0xf44_32 = 0;
    v89 = this->f0xf48_64;
    if (v89 != 0) {
        sub_144d9c130(v89);
    }
    this->f0xf40_32 = 0;
    this->f0xf48_64 = 0;
    this->f0xf34_32 = 0;
    v90 = this->f0xf38_64;
    if (v90 != 0) {
        sub_144d9c130(v90);
    }
    this->f0xf30_32 = 0;
    this->f0xf38_64 = 0;
    this->f0xc30_64 = 360;
    this->f0x688_64 = 360;
    this->f0xe4_32 = 0;
    this->f0xe0_32 = 360;
    v91 = (void *)this->f0xd8_64;
    v92 = this->f0xd4_32;
    if (v92 != 0) {
        v93 = ((char *)(v91)) + 15;
        v94 = ((uint64_t)v92 << 7) + ((uint64_t)v92 << 3);
        v95 = 0;
        do {
            v96 = *(uint64_u *)(((char *)(v91)) + v95 + 96);
            if (v96 != 0) {
                ((fn_t)v96)(((uint64_t)v93 + v95) & 0xfffffffffffffff0);
            }
            v95 = v95 + 136;
        } while (v94 != v95);
        v91 = (void *)this->f0xd8_64;
    }
    this->f0xd4_32 = 0;
    if (v91 != NULL) {
        sub_144d9c130(((uint64_t)(v91)));
    }
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    this->f0xc0_64 = 4;
    this->f0xb4_32 = 0;
    v97 = this->f0xb8_64;
    if (v97 != 0) {
        sub_144d9c130(v97);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xa4_32 = 0;
    v98 = this->f0xa8_64;
    if (v98 != 0) {
        sub_144d9c130(v98);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    if (this->f0x8c_32 != 0) {
        this->f0x8c_32 = 0;
    }
    this->f0x90_64 = 0;
    v99 = this->f0x98_64;
    if (v99 != 0) {
        sub_144d9c130(v99);
    }
    this->f0x88_32 = 0;
    this->f0x98_64 = 0;
    v100 = (void *)this->f0x78_64;
    v101 = this->f0x74_32;
    if (v101 != 0) {
        v102 = ((uint64_t)v101 << 3) + ((uint64_t)v101 << 4);
        v103 = 0;
        do {
            v104 = ((char *)(v100)) + v103;
            *(uint32_u *)(((char *)(v104)) + 12) = 0;
            v105 = ((char *)(v104)) + 16;
            v106 = *(uint64_u *)v105;
            if (v106 != 0) {
                sub_144d9c130(v106);
            }
            *(uint32_u *)(((char *)(v104)) + 8) = 0;
            *(uint64_u *)v105 = 0;
            v103 = v103 + 24;
        } while (v102 != v103);
        v100 = (void *)this->f0x78_64;
    }
    this->f0x74_32 = 0;
    if (v100 != NULL) {
        sub_144d9c130(((uint64_t)(v100)));
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    v107 = (void *)this->f0x68_64;
    v108 = this->f0x64_32;
    if (v108 != 0) {
        v109 = ((uint64_t)v108 << 3) + ((uint64_t)v108 << 5);
        v110 = 0;
        do {
            v111 = ((char *)(v107)) + v110;
            *(uint32_u *)(((char *)(v111)) + 28) = 0;
            v112 = ((char *)(v111)) + 32;
            v113 = *(uint64_u *)v112;
            if (v113 != 0) {
                sub_144d9c130(v113);
            }
            *(uint32_u *)(((char *)(v111)) + 24) = 0;
            *(uint64_u *)v112 = 0;
            *(uint32_u *)(((char *)(v111)) + 12) = 0;
            v114 = ((char *)(v111)) + 16;
            v115 = *(uint64_u *)v114;
            if (v115 != 0) {
                sub_144d9c130(v115);
            }
            *(uint32_u *)(((char *)(v111)) + 8) = 0;
            *(uint64_u *)v114 = 0;
            v110 = v110 + 40;
        } while (v109 != v110);
        v107 = (void *)this->f0x68_64;
    }
    this->f0x64_32 = 0;
    if (v107 != NULL) {
        sub_144d9c130(((uint64_t)(v107)));
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x54_32 = 0;
    v116 = this->f0x58_64;
    if (v116 != 0) {
        sub_144d9c130(v116);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    v117 = this->f0x4a_16;
    if (v117 != 0) {
        v118 = (void *)this->f0x40_64;
        v119 = (uint64_t)((uint32_t)v117 << 3) * 9;
        v120 = 0;
        do {
            v121 = ((char *)(v118)) + v120;
            *(uint32_u *)(((char *)(v121)) + 36) = 0;
            v122 = ((char *)(v121)) + 40;
            v123 = *(uint64_u *)v122;
            if (v123 != 0) {
                sub_144d9c130(v123);
            }
            *(uint32_u *)(((char *)(v121)) + 32) = 0;
            *(uint64_u *)v122 = 0;
            v124 = *(uint16_u *)(((char *)(v121)) + 26);
            if (__builtin_expect(!!(v124 != 0), 0)) {
                sub_145b200a0(((void *)(*(uint64_u *)(((char *)(v121)) + 16))), v124);
            }
            if (*(uint16_u *)(((char *)(v121)) + 10) == 0) goto continue_b153;
            v125 = *(uint64_u *)v121;
            if (v125 != 0) {
                sub_144d9c130(v125);
            }
        continue_b153:
            v120 = v120 + 72;
        } while (v119 != v120);
        if (v118 != NULL) {
            sub_144d9c130(((uint64_t)(v118)));
        }
    }
    this->f0x1c_32 = 0;
    v126 = this->f0x20_64;
    if (v126 != 0) {
        sub_144d9c130(v126);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v127 = this->f0x10_64;
    if (v127 != 0) {
        sub_144d9c130(v127);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
