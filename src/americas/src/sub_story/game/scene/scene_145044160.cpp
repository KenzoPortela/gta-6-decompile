#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140153a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/script/script_14018aa10.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_1402f0510.h"
#include "americas/src/sub_story/game/audio/audio_14031fd40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/audio/audio_141036930.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/peds/peds_141c3cfa0.h"
#include "americas/src/sub_story/game/network/network_141dfb240.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/script/script_142988ca0.h"
#include "americas/src/sub_story/game/physics/physics_143162830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/stats/stats_144ed48c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/script/script_14592d080.h"
#include "americas/src/sub_story/game/system/system_145eb1410.h"

uint64_t class_1461ddc20::vf6()
{
    void *v1, *v8, *v10, *v23, *v33, *v40, *v42, *v47, *v50, *v51;
    uint32_t v2, v7, v9, v12, v17, v18, v19, v20, v25, v27, v30, v31, v34, v37, v38, v43;
    struct s_145044160_32 *v3, *v21, *v24, *v41;
    uint64_t v4, v11, v13, v14, v15, v22, v26, v28, v32, v35, v39, v44, v45, v46, v48, v49;
    int16_t v5, v16;
    struct s_145044160_35 *v6;
    struct s_145044160_33 *v29;
    struct s_145044160_34 *v36;
    uint64_t local_48;

    if (this->f0x38_8 != 1) {
        return ((struct class_1461dd960 *)((struct class_1461dd960 *)this))->vf6();
    }
    v1 = ((char *)((void *)this)) + 64;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x64_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        this->f0x74_32 = 0;
    } else {
        v3 = (struct s_145044160_32 *)this->f0x68_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v5 = v3->f0xa_16;
            if (v5 == 0xffff) goto continue_b4;
            v6 = (struct s_145044160_35 *)this->f0x10_64;
            v7 = v6->f0x414_32;
            if (v7 == 0) goto continue_b4;
            v8 = (void *)v6->f0x418_64;
            v9 = v6->f0x534_32;
            v10 = v8;
            v11 = (uint64_t)v7 << 2;
            for (;;) {
                v12 = *(uint32_u *)v10;
                if (v9 > v12 && *(uint32_u *)(v6->f0x538_64 + ((uint64_t)v12 << 2)) == v3->f0x0_32) break;
                if (v11 == 4) goto continue_b4;
                v10 = ((char *)(v10)) + 4;
                v11 = v11 - 4;
            }
            v13 = ~((uint64_t)v10 - (uint64_t)v8);
            v14 = v13 >> 2;
            if ((uint32_t)(v13 >> 2) == 0) goto continue_b4;
            v15 = (uint64_t)v5 * 168;
            ((fn_t)*(uint64_u *)(g_149f14a08 + v15))((v15 + 0x149f14987) & 0xfffffffffffffff0, v11, v14, v8);
            v16 = v3->f0xa_16;
            do {
                v17 = *(uint32_u *)&g_149f14930;
                *(uint16_u *)(g_149f14938 + ((uint64_t)v16 << 1)) = *(uint32_u *)&g_149f14930;
                mfence();
                v18 = atomic_cas32((uint64_t)&g_149f14930, v17, (uint32_t)v16);
            } while (v17 != v18);
            v19 = atomic_add32((uint64_t)&g_149f14934, 0xffffffff);
            v3->f0xa_16 = 0xffff;
        continue_b4:
            v3 = ((struct s_145044160_32 *)(((char *)((void *)v3)) + 16));
        } while ((uint64_t)v3 != v4);
        v20 = this->f0x64_32;
        v21 = (struct s_145044160_32 *)this->f0x68_64;
        v22 = (uint64_t)v20 << 4;
        v23 = ((char *)((void *)v21)) + v22;
        local_48 = (uint64_t)v23;
        if (__builtin_expect(!!(v20 == 0), 0)) {
            v24 = v21;
            v25 = 0;
        } else {
            v24 = v21;
            v26 = 0xfffffffffffffff0;
            for (;;) {
                v27 = v24->f0x0_32;
                v28 = (uint64_t)v27 & 0x1ffff;
                if (__builtin_expect(!!(v28 != 0x1ffff), 0)) {
                    v29 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
                    if (v29 != NULL) {
                        v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                        if (((v30 >> 17) & 0x3ff) == v27 >> 22 && (v31 = v29->f0x30_32, (v30 & v31) == v31) && v29->f0x0_64 != 0) goto continue_145044266;
                    }
                }
                if (__builtin_expect(!!((uint64_t)v24 + 16 == (uint64_t)v23), 0)) {
                    v25 = v20;
                    break;
                }
                v32 = -v26;
                do {
                    v33 = ((char *)((void *)v21)) + v32;
                    v34 = *(uint32_u *)v33;
                    v35 = (uint64_t)v34 & 0x1ffff;
                    if (v35 == 0x1ffff) goto continue_b30;
                    v36 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
                    if (v36 == NULL) goto continue_b30;
                    v37 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
                    if (((v37 >> 17) & 0x3ff) == v34 >> 22 && (v38 = v36->f0x30_32, (v37 & v38) == v38) && v36->f0x0_64 != 0) {
                        *(uint128_u *)v24 = *(uint128_u *)v33;
                        v24 = ((struct s_145044160_32 *)(((char *)((void *)v24)) + 16));
                    }
                continue_b30:
                    v32 = v32 + 16;
                } while (v22 != v32);
                v25 = this->f0x64_32;
                v21 = (struct s_145044160_32 *)this->f0x68_64;
                break;
            continue_145044266:
                if (__builtin_expect(!!(v22 + v26 == 0), 1)) {
                    v25 = v20;
                    goto L_b13;
                }
                v24 = ((struct s_145044160_32 *)(((char *)((void *)v24)) + 16));
                v26 = v26 - 16;
            }
        }
        if (v24 != v23) {
            v39 = ((uint64_t)v25 << 4) + (uint64_t)v21;
            if ((uint64_t)v23 != v39) {
                v40 = v23;
                v41 = v24;
                do {
                    v42 = ((char *)(v40)) + 16;
                    *(uint128_u *)v41 = *(uint128_u *)v40;
                    v40 = v42;
                    v41 = ((struct s_145044160_32 *)(((char *)((void *)v41)) + 16));
                } while ((uint64_t)v40 != v39);
                v25 = this->f0x64_32;
                v21 = (struct s_145044160_32 *)this->f0x68_64;
            }
            v43 = v25 - (uint32_t)(((uint64_t)v23 - (uint64_t)v24) >> 4);
            this->f0x64_32 = v43;
            v25 = v43;
        }
    L_b13:
        this->f0x74_32 = 0;
        if (v25 != 0) {
            v44 = v25;
            if (__builtin_expect(!!(this->f0x70_32 < v25), 0)) {
                v45 = this->f0x78_64;
                if (__builtin_expect(!!(v45 != 0), 0)) {
                    sub_144d9c130(v45);
                }
                this->f0x78_64 = 0;
                this->f0x70_32 = 0;
                v46 = sub_144d9c140(4, v44 << 4);
                this->f0x78_64 = v46;
                if (v46 == 0) {
                    __trap("bp");
                }
                this->f0x70_32 = v25;
            }
            v47 = (void *)this->f0x78_64;
            v48 = v44 << 4;
            v49 = 0;
            do {
                v50 = ((char *)(v47)) + v49;
                if (v50 != NULL) {
                    v51 = ((char *)((void *)v21)) + v49;
                    *(uint32_u *)v50 = *(uint32_u *)v51;
                    *(uint32_u *)(((char *)(v50)) + 4) = *(uint32_u *)(((char *)(v51)) + 4);
                    *(uint64_u *)(((char *)(v50)) + 8) = *(uint64_u *)(((char *)(v51)) + 8);
                }
                v49 = v49 + 16;
            } while (v48 != v49);
            this->f0x74_32 = v25;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    sub_145044500(this);
    sub_145044530(this);
    sub_145044560(this);
    return ((struct class_1461dd960 *)((struct class_1461dd960 *)this))->vf6();
}

void sub_145044500(struct s_145044500_0 *a1)
{
    uint32_t v1, v2;

    if (a1->f0x38_8 == 1) {
        if (a1->f0xc_32 != 0) {
            v1 = 0;
            do {
                sub_145045190(((struct s_141109dd0_1 *)(a1)), v1);
                v2 = v1 + 1;
                v1 = v2;
            } while (v1 < a1->f0xc_32);
        }
    }
    return;
}

void sub_145044530(struct s_145044530_0 *a1)
{
    uint32_t v1, v2;

    if (a1->f0x38_8 == 1) {
        if (a1->f0xc_32 != 0) {
            v1 = 0;
            do {
                sub_1450445e0(((struct s_1400b64e0_34 *)(a1)), v1);
                v2 = v1 + 1;
                v1 = v2;
            } while (v1 < a1->f0xc_32);
        }
    }
    return;
}

void sub_145044560(struct class_1461ddc20 *a1)
{
    uint64_t v1, v2, v3;

    if (a1->f0x38_8 != 1) {
        return;
    }
    a1->f0x2c_32 = 0;
    a1->f0x38_8 = 0;
    v1 = (uint64_t)a1->vt->vf10;
    if (__builtin_expect(!!(v1 != (uint64_t)class_1461ddc20__vf10), 0)) {
        if (__builtin_expect(!!(v1 != (uint64_t)class_1461dd960__vf10), 0)) {
            v2 = ((fn_t)v1)(a1);
        } else {
            v2 = class_1461dd960__vf10((struct class_1461dd960 *)a1);
        }
    } else {
        v2 = class_1461ddc20__vf10(a1);
    }
    a1->f0x34_32 = v2;
    v3 = (uint64_t)a1->vt->vf11;
    if (__builtin_expect(!!(v3 != (uint64_t)sub_140004380), 0)) {
        ((fn_t)v3)(a1); return;
    }
    return;
}

void sub_1450445e0(struct s_1450445e0_0 *a1, uint64_t a2)
{
    uint64_t v1, v6, v9, v10, v17, v19, v21, v23;
    void *v2, *v4, *v15, *v16;
    uint32_t v3, v5, v7, v8, v12, v13, v14;
    struct s_1450445e0_32 *v11;
    uint8_t v18;
    struct s_1404cea20_0 *v20;
    struct s_14018ce40_0 *v22;

    v1 = a1->f0x10_64 + (uint64_t)(uint32_t)a2 * 1360;
    v2 = (void *)(v1 + 1044);
    v3 = *(uint32_u *)v2;
    v4 = (void *)(v1 + 1344);
    v5 = *(uint32_u *)v4;
    if (__builtin_expect(!!(v5 >= v3), 1)) {
        *(uint32_u *)v4 = 0xffffffff;
        return;
    }
    v6 = v5;
    v7 = v3;
    for (;;) {
        v8 = *(uint32_u *)(*(uint64_u *)(v1 + 1336) + ((uint64_t)*(uint32_u *)(*(uint64_u *)(v1 + 1048) + (v6 << 2)) << 2));
        v9 = (uint64_t)v8 & 0x1ffff;
        if (__builtin_expect(!!(v9 == 0x1ffff), 1)) {
            v10 = (uint32_t)a2;
        } else {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) {
                v10 = (uint32_t)a2;
            } else {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                if (((v12 >> 17) & 0x3ff) != v8 >> 22) {
                    v10 = (uint32_t)a2;
                } else {
                    v13 = v11->f0x30_32;
                    v14 = v12 & v13;
                    if (v14 != v13) {
                        v10 = (uint32_t)a2;
                    } else {
                        v15 = (void *)v11->f0x0_64;
                        v10 = (uint32_t)a2;
                        if (v15 != NULL) {
                            v16 = ((char *)(v15)) + (uint32_t)v9 * v11->f0x8_32;
                            if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v16))) == 0) {
                                v17 = VCALL(v16, 45)(v16, 0, v13, v14);
                                if (v17 == 0) {
                                    v18 = *(uint8_t *)(((char *)(v16)) + 48);
                                    if (__builtin_expect(!!(v18 != 4), 0)) {
                                        if (v18 != 2) {
                                            v19 = 0;
                                        } else {
                                            v20 = (struct s_1404cea20_0 *)sub_144ec34b0(*(uint32_u *)(((char *)(v16)) + 156));
                                            if (v20 != NULL) {
                                                ((uint64_t (*)(FD_ANYARGS))sub_1404cea20)(v20,   &v21);
                                                VCALL(a1, 5)(a1, v21, v10, 1);
                                                v7 = *(uint32_u *)v2;
                                                goto L_b11;
                                            }
                                            v19 = 0;
                                        }
                                    } else {
                                        v22 = (struct s_14018ce40_0 *)sub_140fdb9a0(*(uint32_u *)(((char *)(v16)) + 156));
                                        if (v22 != NULL) {
                                            ((uint64_t (*)(FD_ANYARGS))sub_14018ce40)(v22,   &v23);
                                            VCALL(a1, 5)(a1, v23, v10, 1);
                                            v7 = *(uint32_u *)v2;
                                            goto L_b11;
                                        }
                                        v19 = 0;
                                    }
                                    VCALL(a1, 5)(a1, v19, v10, 1);
                                    v7 = *(uint32_u *)v2;
                                } else {
                                    VCALL(a1, 5)(a1, v17, v10, 1);
                                    v7 = *(uint32_u *)v2;
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b11:
        v6 = v6 + 1;
        if (v6 >= v7) break;
        a2 = (uint32_t)v10;
    }
    *(uint32_u *)v4 = 0xffffffff;
    return;
}

int32_t class_1461dd960__vf10(struct class_1461dd960 *self)
{
    float v1;
    uint32_t v2, v5, v6, v7, v8;
    uint64_t v3, v4;

    if (*(uint8_t *)&g_14aa31c57 == 1) {
        v1 = *(float_u *)(g_1475a0134 + ((uint64_t)*(uint8_t *)&g_1475a0140 << 2));
        if (!(v1 > 0.0f)) {
            v2 = self->f0x30_32;
        } else {
            v2 = f32_to_i64_trunc(v1 * (float)(int64_t)(uint64_t)self->f0x30_32);
        }
    } else {
        v2 = self->f0x30_32;
    }
    v3 = (uint64_t)self->vt->vf3__purecall;
    if (__builtin_expect(!!(v3 != (uint64_t)class_1461ddc20__vf3), 0)) {
        if (__builtin_expect(!!(v3 != (uint64_t)sub_14506a1f0), 0)) {
            if (__builtin_expect(!!(v3 != (uint64_t)class_1461dda40__vf3), 0)) {
                v4 = ((fn_t)v3)(self, class_1461dda40__vf3);
            } else {
                v4 = class_1461dda40__vf3();
            }
        } else {
            v4 = sub_14506a1f0();
        }
        v5 = v4;
    } else {
        v5 = self->f0x74_32;
    }
    if (v5 != 0) {
        v6 = v5 / v2 + 1;
        v7 = v6 * v2;
        v8 = v7 - v5;
        if (v7 != v5) {
            v2 = v2 - v8 / v6;
        }
    }
    return v2;
}

uint64_t class_1461dd960::vf6()
{
    uint64_t v1, v2, v5, v6, v8, v9, v11;
    uint32_t v3, v4, v7;
    struct s_145044820_32 *v10;

    v1 = (uint64_t)this->vt->vf3__purecall;
    if (__builtin_expect(!!(v1 != (uint64_t)class_1461ddc20__vf3), 0)) {
        if (__builtin_expect(!!(v1 != (uint64_t)sub_14506a1f0), 0)) {
            v2 = ((fn_t)v1)(this);
        } else {
            v2 = ((int32_t (*)(FD_ANYARGS))sub_14506a1f0)(240);
        }
        v3 = v2;
    } else {
        v3 = this->f0x74_32;
    }
    v4 = this->f0x2c_32;
    if (v4 >= v3) {
        return sub_145045110(this);
    }
    if (this->f0x34_32 == 0) {
        return sub_145045110(this);
    }
    v5 = 1;
    for (;;) {
        v6 = v4 + v5;
        v7 = v6 - 1;
        v8 = v7;
        v9 = (uint64_t)this->vt->vf9__purecall;
        if (__builtin_expect(!!(v9 != (uint64_t)class_1461ddc20__vf9), 0)) {
            v10 = (struct s_145044820_32 *)((fn_t)v9)(this, v8);
        } else {
            v10 = (struct s_145044820_32 *)class_1461ddc20__vf9((struct class_1461ddc20 *)this, v7);
        }
        if (v10 != NULL) {
            if ((uint8_t)sub_145044930(v10->f0x30_8, v10->f0x9c_32) == 0 && (v10->f0xb0_8 & 1) == 0) {
                v11 = (uint64_t)this->vt->vf8__purecall;
                if (__builtin_expect(!!(v11 != (uint64_t)class_1461ddc20__vf8), 0)) {
                    ((fn_t)v11)(this, v10, v8);
                } else {
                    class_1461ddc20__vf8((struct class_1461ddc20 *)this, v10, v7);
                }
            }
        }
        if ((uint32_t)v6 >= v3) {
            return sub_145045110(this);
        }
        if ((uint32_t)v5 < this->f0x34_32) {
            v5 = (uint32_t)(v5 + 1);
        } else {
            break;
        }
    }
    return sub_145045110(this);
}

int8_t sub_145044930(uint8_t a1, uint32_t a2)
{
    struct s_145044930_32 *v1;
    uint32_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1 == 2), 0)) {
        return sub_145044990(a2);
    }
    if (__builtin_expect(!!(a1 != 4), 0)) {
        if (a1 == 3) {
            return sub_144e59120(a2);
        }
    } else {
        v1 = (struct s_145044930_32 *)sub_1450449c0(a2);
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            v2 = movemask64x2(v_shl64x2(v_zext32to64x2(v1->f0x10_64), 63));
            if (((uint8_t)v2 & 2) != 0) {
                v3 = 1;
            } else {
                v3 = v2;
            }
            return v3 & 1;
        }
    }
    return 0 & 1;
}

int8_t sub_145044990(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((uint64_t)(sub_144db6340(a1)));
    if (__builtin_expect(!!((*(uint8_t *)(v1 + 1696) & 0xc) != 0), 0)) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)(v1 + 1700) & 1;
    }
    return v2;
}

void *sub_1450449c0(uint32_t a1)
{
    uint16_t v1;
    struct s_1450449c0_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 6) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_1406ff350_33 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0x68_64 + v2->f0x60_64);
        }
    }
    return NULL;
}

void *class_1461ddc20__vf9(struct class_1461ddc20 *self, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_145044a10_32 *v3;

    v1 = *(uint32_u *)(self->f0x78_64 + ((uint64_t)a2 << 4));
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            return (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    }
    return NULL;
}

uint64_t class_1461ddc20__vf8(struct class_1461ddc20 *self, struct s_145044a90_1 *a2, uint32_t a3)
{
    struct s_145044a90_33 *v1;
    int64_t v2, v7, v11;
    void *v3;
    uint8_t v4;
    struct s_145044a90_32 *v5;
    uint128_t v6, v9;
    float v8;
    uint32_t v10;

    v1 = (struct s_145044a90_33 *)sub_145044c00(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint64_u *)(a2->f0x0_64 + 352);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1462e68f0__vf44), 0)) {
        v3 = (void *)((fn_t)v2)(a2);
    } else {
        v3 = (void *)class_1462e68f0__vf44((struct class_1462e68f0 *)a2);
    }
    if (v3 == NULL) {
        v4 = 0;
    } else if (VCALL(v3, 44)(v3)   == 0) {
        v4 = 0;
    } else {
        v5 = (struct s_145044a90_32 *)VCALL(v3, 44)(v3);
        v4 = v5->f0x46_8;
    }
    if ((v4 & 1) != 0 || (a2->f0x34_32 & 1) == 0) {
        v6 = 0;
    } else {
        v7 = self->f0x80_64;
        if (v7 == (uint64_t)sub_145044c70) {
            ((uint64_t (*)(FD_ANYARGS))sub_145044c70)(a2,   &v6);
        } else if (v7 == (uint64_t)sub_145044e20) {
            v6 = sub_145044e20(a2);
        } else if (v7 == (uint64_t)sub_14018aa50) {
            ((uint64_t (*)(FD_ANYARGS))sub_14018aa50)(a2,   &v6);
        } else {
            v6 = ((fn_t)v7)(a2);
        }
    }
    v1 = (struct s_145044a90_33 *)self->f0x10_64;
    v8 = as_f32((uint32_t)v6) + *(float_u *)(self->f0x78_64 + ((uint64_t)a3 << 4) + 12);
    v9 = insert128(v6, as_u32(v8), 0, 32);
    if (__builtin_expect(!!(v8 > v1->f0x548_f32), 1)) {
        v10 = self->f0x88_32;
        v11 = (uint64_t)self->vt->vf12;
        if (__builtin_expect(!!(v11 != (uint64_t)class_1461dd960__vf12), 0)) {
            v1 = (struct s_145044a90_33 *)((fn_t)v11)(self, a2, 0, v9, v10);
        } else {
            v1 = (struct s_145044a90_33 *)class_1461dd960__vf12((struct class_1461dd960 *)self, a2, 0, v9, v10);
        }
    }
    return (uint64_t)v1;
}

void *class_1465fb960__vf44(struct class_1465fb960 *self)
{
    return ((char *)((void *)self)) + 336;
}

uint64_t sub_145044c00(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf3f7 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5;
            }
        }
    }
    return 0;
}

uint64_t sub_145044c70(void *a1)
{
    uint128_t v1, v2;
    uint128_t local_18;

    v1 = *(uint128_t *)(((char *)(a1)) + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_18 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    return sub_145044e70(&local_18, -1.0f, -1.0f);
}

uint64_t class_1461dd960__vf12(struct class_1461dd960 *self, struct s_145044cc0_1 *a2, uint64_t a3, float a4, uint32_t a5)
{
    float v1, v3;
    bool v2, v15;
    uint64_t v4, v5, v6, v16;
    void *v7, *v17, *v18;
    int32_t v8, v9, v12, v13, v14;
    uint8_t v10;
    struct s_145044cc0_32 *v11;
    uint128_t local_58;
    uint128_t local_48;

    v1 = as_f32(a5);
    v2 = f32_unordered(v1, 1.0f);
    if (!f32_lessgreater(v1, 1.0f)) {
        if (!v2) {
            v3 = a4;
            goto L_b2;
        }
    }
    local_58 = 0;
    v4 = *(uint64_u *)(a2->f0x0_64 + 544);
    if (v4 != (uint64_t)class_1462e68f0__vf68) {
        ((fn_t)v4)(a2, &local_58);
    } else {
        class_1462e68f0__vf68((struct class_1462e68f0 *)a2, ((struct s_140005a50_0 *)(&local_58)));
    }
    local_48 = local_58;
    if ((uint8_t)sub_1453e1030(&local_48) != 0) {
        v3 = a4;
    } else {
        v3 = v1 * a4;
    }
    a3 = (uint32_t)a3;
L_b2:
    v5 = (uint64_t)(uint32_t)a3 * 1360;
    v6 = self->f0x10_64 + v5;
    if (!(v3 > *(float_u *)(v6 + 1352))) {
        return v5;
    }
    v7 = (void *)(v6 + 4);
    v9 = *(uint32_u *)v6;
    v8 = *(uint32_u *)v7;
    if (v8 == v9) {
        return v8;
    }
    v10 = a2->f0x30_8;
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
    v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    v13 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    v5 = *(uint32_u *)v7;
    for (;;) {
        if ((uint32_t)v5 == v9) {
            return v5;
        }
        v14 = atomic_cas32((uint64_t)v7, (uint32_t)v5, (uint32_t)(v5 + 1));
        v15 = (uint32_t)v5 == v14;
        v16 = v15 ? v5 : (uint64_t)v14;
        if ((uint32_t)v5 != v14) {
            v5 = v16;
        } else {
            break;
        }
    }
    v17 = *(ptr_u *)(v6 + 8);
    if (v17 == NULL) {
        v5 = v16;
    } else {
        v5 = (uint32_t)v16;
        v18 = ((char *)(v17)) + (v5 << 3);
        *(uint32_u *)v18 = v13;
        *(float_u *)(((char *)(v18)) + 4) = v3;
    }
    return v5;
}

float sub_145044e20(void *a1)
{
    uint128_t v1;
    uint128_t local_28;
    uint8_t local_18[16];

    local_28 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_28, local_18);
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_18,   &v1);
    return f32_max_x86(0.0f, 2500.0f - as_f32((uint32_t)v1));
}

uint64_t sub_145044e70(void *a1, uint128_t a2, float a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_88;
    uint8_t local_78[64];

    local_88 = *(uint128_t *)a1;
    v1 = sub_145044fb0(local_78, &local_88);
    v2 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&local_78[48]);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (a3 > 0.0f && as_f32((uint32_t)v5) > a3 * a3) {
        return v1;
    }
    if (as_f32((uint32_t)v5) > as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a2)), insert128(a2, as_u32(as_f32((uint32_t)a2) * as_f32((uint32_t)a2)), 0, 32), u128(0x4080000040800000, 0x4080000040800000)))) {
        v6 = rsqrtps(v5);
        v7 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
        ((uint128_t (*)(FD_ANYARGS))sub_144d9ff70)(&g_1475a00c0, v5,   &v1);
        v8 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)&local_78[16]), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (0.52532196f > as_f32((uint32_t)v10)) {
            ((uint128_t (*)(FD_ANYARGS))sub_144d9ff70)(&g_1475a00f8, v10,   &v1);
        }
    }
    return v1;
}

uint64_t sub_145044fb0(void *a1, void *a2)
{
    struct s_144db2a60_0 *v1;
    v256_t v2, v3, v8, v9;
    uint128_t v4, v5, v6, v7;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = (struct s_144db2a60_0 *)sub_145045040(&local_18);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint64_u *)a1 = 0x3f800000;
        *(uint64_u *)(((char *)(a1)) + 8) = 0;
        *(uint64_u *)(((char *)(a1)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a1)) + 24) = 0;
        *(uint64_u *)(((char *)(a1)) + 32) = 0;
        *(uint64_u *)(((char *)(a1)) + 40) = 0x3f800000;
        *(uint128_t *)(((char *)(a1)) + 48) = 0;
    } else {
        v1 = (struct s_144db2a60_0 *)sub_144db2a60(v1, 0);
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            v2 = *(v256_u *)16;
            v3 = *(v256_u *)48;
            v4 = trunc128_256(v3);
            v5 = extract128_256(v3, 128);
            v6 = trunc128_256(v2);
            v7 = extract128_256(v2, 128);
        } else {
            v8 = *(v256_u *)(((char *)((void *)v1)) + 16);
            v9 = *(v256_u *)(((char *)((void *)v1)) + 48);
            v4 = trunc128_256(v9);
            v5 = extract128_256(v9, 128);
            v6 = trunc128_256(v8);
            v7 = extract128_256(v8, 128);
        }
        *(v256_u *)(((char *)(a1)) + 32) = concat256_128(v5, v4);
        *(v256_u *)a1 = concat256_128(v7, v6);
    }
    return (uint64_t)v1;
}

void *sub_145045040(void *a1)
{
    float v1, v4;
    uint64_t v2;
    uint32_t v3, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (!(*(float_u *)&g_14ab74cc0 > 1e-5f)) {
        v1 = 3.4028235e38f;
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_14ab73d90;
        local_58 = *(uint128_t *)a1;
        local_38 = *(uint128_t *)&g_14ab73c90;
        v4 = as_f32((uint32_t)sub_144db2bd0(&local_38, v3, &local_58));
        v1 = f32_min_x86(v4, 3.4028235e38f);
        v2 = 3.4028235e38f > v4 ? (uint64_t)&g_14ab73c40 : 0;
    }
    if (*(float_u *)&g_14ab75d70 > 1e-5f) {
        v5 = *(uint32_u *)&g_14ab74e40;
        local_58 = *(uint128_t *)a1;
        local_48 = *(uint128_t *)&g_14ab74d40;
        v2 = v1 > as_f32((uint32_t)sub_144db2bd0(&local_48, v5, &local_58)) ? (uint64_t)&g_14ab74cf0 : v2;
    }
    return (void *)v2;
}

uint64_t sub_145045110(struct s_145045110_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v5, v6;

    v1 = *(uint64_u *)(a1->f0x0_64 + 24);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1461ddc20__vf3), 0)) {
        if (v1 == (uint64_t)sub_14506a1f0) {
            v2 = sub_14506a1f0();
        } else if (v1 != (uint64_t)sub_14506a1e0) {
            v2 = ((fn_t)v1)(a1, sub_14506a1e0);
        } else {
            v2 = sub_14506a1e0();
        }
    } else {
        v2 = a1->f0x74_32;
    }
    v3 = a1->f0x2c_32;
    v4 = a1->f0x34_32;
    v5 = (uint32_t)v2 - v3;
    v6 = (v5 >= v4 ? v4 : v5) + v3;
    a1->f0x2c_32 = v6;
    a1->f0x38_8 = v6 >= (uint32_t)v2;
    return v2;
}

void sub_145045190(struct s_145045190_0 *a1, uint32_t a2)
{
    uint128_t xmm11;
    uint128_t xmm7;
    uint128_t ymm11h;
    uint64_t v1, v4, v5, v9, v10, v14, v17, v18, v19, v22, v23, v24, v27, v35, v37, v38, v39, v42, v43,
        v44, v47, v54, v60, v66, v69, v78, v84, v85, v86, v89, v101, v102, v104, v112, v118, v123, v129,
        v130, v131, v133, v137, v141, v144, v147, v154, v155, v157, v158, v163, v166, v167, v169, v170,
        v175, v180, v181, v183, v189, v191, v192, v195, v198;
    struct s_145045190_32 *v2;
    uint32_t v3, v58, v61, v63, v65, v67, v68, v71, v73, v76, v82, v83, v88, v91, v92, v94, v95, v96,
        v99, v103, v106, v107, v108, v110, v116, v117, v122, v125, v127, v132, v135, v136, v142, v145,
        v146, v149, v150, v152, v156, v160, v161, v164, v168, v172, v173, v177, v179, v182, v185, v186,
        v187, v188, v193, v194, v197;
    uint128_t v6, v12, v21, v26, v29, v41, v46;
    v256_t v7, v8, v11, v13, v15, v16, v20, v25, v28, v30, v31, v32, v33, v34, v36, v40, v45, v48, v49,
        v50, v51, v52, v53;
    float v55;
    void *v56, *v59, *v72, *v77, *v80, *v87, *v90, *v93, *v109, *v111, *v113, *v119, *v121, *v126, *v139,
        *v140, *v143, *v153, *v162, *v165, *v178, *v200;
    int8_t v57, v74, v79, v114, v151;
    int32_t v62, v97;
    int64_t v64, v98, v128;
    struct s_145045190_33 *v70;
    bool v75;
    struct s_145045190_34 *v81;
    struct s_145045190_42 *v100;
    struct s_145045190_43 *v105;
    struct s_145045190_45 *v115;
    struct s_145045190_46 *v120;
    struct s_145045190_47 *v124;
    struct s_145045190_36 *v134;
    struct s_145045190_37 *v138;
    struct s_145045190_38 *v148;
    struct s_145045190_40 *v159;
    struct s_145045190_54 *v171;
    struct s_145045190_58 *v174;
    struct s_145045190_55 *v176;
    struct s_145045190_39 *v184;
    struct s_145045190_56 *v190;
    struct s_145045190_50 *v196;
    struct s_145045190_51 *v199;
    uint8_t local_358[72];
    uint8_t local_30c[36];
    uint8_t local_2e8[512];

    v1 = a2;
    v2 = (struct s_145045190_32 *)(a1->f0x10_64 + v1 * 1360);
    if (__builtin_expect(!!(v2->f0x4_32 == 0 && v2->f0x414_32 == 0 && v2->f0x4a4_32 == 0), 1)) {
        return;
    }
    v3 = v2->f0x4_32;
    *(uint32_u *)&local_30c[28] = v3 > 256 ? v3 : 256;
    v4 = (uint64_t)v3 << 1;
    v5 = (uint64_t)local_358 + v4 + 112;
    *(uint32_u *)&local_30c[32] = v3;
    if (v3 != 0) {
        v6 = v_eq32x4(xmm7, xmm7);
        v7 = concat256_128(ymm11h, xmm11);
        v8 = v_eq32x8(v7, v7);
        v9 = v4 - 2;
        v10 = ((v9 >> 1) & 0xfffffffffffffff0) + 16;
        v11 = v_lshr64x4(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), 1);
        v12 = trunc128_256(v11) | u128(0x8000000000000000, 0x8000000000000000);
        v13 = or256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v14 = 0;
        do {
            v15 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
            v16 = or256(v15, v256(0x3, 0x2, 0x1, 0x0));
            v17 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
            v18 = v_truncsats32to16x4((((uint128_t)v17 << 64) | v17) ^ v6);
            v19 = v_truncsats16to8x8(((uint128_t)v18 << 64) | v18);
            if (((uint8_t)v19 & 1) != 0) {
                *(uint16_u *)(local_358 + (v14 << 1) + 112) = v14;
            }
            if (((uint8_t)(v19 >> 8) & 1) != 0) {
                *(uint16_u *)(local_358 + (v14 << 1) + 114) = v14 + 1;
            }
            v20 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13);
            v21 = extract32_256(v_shuffle16x16(v20, v20, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v22 = v_truncsats32to16x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 16) & 1) != 0) {
                *(uint16_u *)(local_358 + (v14 << 1) + 116) = v14 + 2;
            }
            v23 = v_truncsats32to16x4(extract128_256(v20, 128));
            v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 24) & 1) != 0) {
                *(uint16_u *)(local_358 + (v14 << 1) + 118) = v14 + 3;
            }
            v25 = or256(v15, v256(0x7, 0x6, 0x5, 0x4));
            v26 = v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
            v27 = v_truncsats32to16x4(v26);
            v28 = zext256_128((((uint128_t)v27 << 64) | v27) ^ v6);
            v29 = v_truncsats32to16x8(v11);
            v30 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v28, v28, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(local_358 + (v14 << 1) + 120) = v14 + 4;
            }
            v31 = zext256_128(v_shuffle16x8(v26, v26, 0, 1, 2, 3, 4, 5, 4, 6) ^ v6);
            v32 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v31, v31, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(local_358 + (v14 << 1) + 122) = v14 + 5;
            }
            v33 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v29);
            v34 = concat256_128(v29, v_truncsats32to16x8(xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v8)));
            v35 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128));
            if (((uint8_t)(v35 >> 16) & 1) != 0) {
                *(uint16_u *)(local_358 + (v14 << 1) + 124) = v14 + 6;
            }
            if (((uint8_t)(v35 >> 24) & 1) != 0) {
                *(uint16_u *)(local_358 + (v14 << 1) + 126) = v14 + 7;
            }
            v36 = or256(v15, v256(0xb, 0xa, 0x9, 0x8));
            v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
            v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v6);
            v39 = v_truncsats16to8x8(((uint128_t)v38 << 64) | v38);
            if (((uint8_t)(v39 >> 32) & 1) != 0) {
                *(uint16_u *)(local_358 + (v14 << 1) + 128) = v14 + 8;
            }
            if (((uint8_t)(v39 >> 40) & 1) != 0) {
                *(uint16_u *)(local_358 + (v14 << 1) + 130) = v14 + 9;
            }
            v40 = v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13);
            v41 = extract32_256(v_shuffle16x16(v40, v40, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v42 = v_truncsats32to16x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v42 << 64) | v42) >> 48) & 1) != 0) {
                *(uint16_u *)(local_358 + (v14 << 1) + 132) = v14 + 10;
            }
            v43 = v_truncsats32to16x4(extract128_256(v40, 128));
            v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v44 << 64) | v44) >> 56) & 1) != 0) {
                *(uint16_u *)(local_358 + (v14 << 1) + 134) = v14 + 11;
            }
            v45 = or256(v15, v256(0xf, 0xe, 0xd, 0xc));
            v46 = v_sgt64x2(trunc128_256(v45) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
            v47 = v_truncsats32to16x4(v46);
            v48 = zext256_128((((uint128_t)v47 << 64) | v47) ^ v6);
            v49 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v48, v48, 1, 1, 1, 1)), v29);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(local_358 + (v14 << 1) + 136) = v14 + 12;
            }
            v50 = zext256_128(v_shuffle16x8(v46, v46, 0, 1, 2, 3, 4, 5, 4, 6) ^ v6);
            v51 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v50, v50, 1, 1, 1, 1)), v29);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(local_358 + (v14 << 1) + 138) = v14 + 13;
            }
            v52 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v29);
            v53 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), v8)), v29);
            v54 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128));
            if (((uint8_t)(v54 >> 48) & 1) != 0) {
                *(uint16_u *)(local_358 + (v14 << 1) + 140) = v14 + 14;
            }
            if (((uint8_t)(v54 >> 56) & 1) != 0) {
                *(uint16_u *)(local_358 + (v14 << 1) + 142) = v14 + 15;
            }
            v14 = v14 + 16;
        } while (v10 != v14);
    }
    *(uint32_u *)&local_358[48] = a2;
    sub_14018adb0(local_2e8, ((void *)(v5)), v3, v2);
    v55 = *(float_u *)(((char *)((void *)v2)) + 1348);
    v56 = (void *)a1->f0x20_64;
    *(ptr_u *)&local_358[64] = a1;
    *(ptr_u *)&local_358[40] = v2;
    v57 = *(uint8_t *)(((char *)(v56)) + (v1 << 1));
    if (v55 > 0.0f) {
        if (v2->f0x4_32 <= v57) {
            v58 = v57;
            v2 = ((struct s_14018adb0_3 *)(*(ptr_u *)&local_358[40]));
        } else {
            v2 = ((struct s_14018adb0_3 *)(*(ptr_u *)&local_358[40]));
            v59 = (void *)v2->f0x8_64;
            v60 = v57;
            v58 = v57;
            do {
                v58 = v58 + 1 - !(*(float_u *)(((char *)(v59)) + (v60 << 3) + 4) >= v55);
                v60 = v60 + 1;
            } while (v60 < v2->f0x4_32);
        }
    } else {
        v58 = v57;
    }
    if (*(uint32_u *)&local_30c[32] > v58) {
        *(uint32_u *)&local_30c[32] = v58;
    }
    v61 = v2->f0x414_32;
    *(uint64_u *)&local_30c[20] = v1;
    v62 = v61 - 1;
    if (v62 < 0) {
        v63 = v61;
    } else {
        *(ptr_u *)&local_358[56] = ((char *)((void *)v2)) + 1184;
        v64 = (uint32_t)v62;
        v65 = v61;
        v63 = v61;
        for (;;) {
            v66 = v64 << 2;
            v67 = *(uint32_u *)(v2->f0x418_64 + v66);
            v68 = *(uint32_u *)(v2->f0x538_64 + ((uint64_t)v67 << 2));
            v69 = (uint64_t)v68 & 0x1ffff;
            if (v69 != 0x1ffff) {
                v70 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v68 >> 17) & 0x1f) << 3))));
                if (v70 != NULL) {
                    v71 = v70->f0x30_32;
                    v72 = (void *)v70->f0x0_64;
                    v73 = *(uint32_u *)(v70->f0x28_64 + (v69 << 2));
                    v74 = (v72 == NULL) | ((((v68 >> 22) ^ ((v73 >> 17) & 0x3ff)) | ((v73 & v71) ^ v71)) != 0);
                    v75 = v74 != 0;
                    if (!v75) {
                        v76 = *(uint32_u *)&local_30c[32];
                        v77 = ((char *)(v72)) + (uint32_t)v69 * v70->f0x8_32;
                        if (__builtin_expect(!!(v76 == 0), 1)) {
                            v78 = v76;
                        } else {
                            v79 = *(uint8_t *)(((char *)(v77)) + 48);
                            v80 = (void *)v2->f0x8_64;
                            v81 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v79 << 3))));
                            v2 = ((struct s_14018adb0_3 *)(*(ptr_u *)&local_358[40]));
                            v82 = (uint32_t)(((uint64_t)v77 - v81->f0x0_64) / v81->f0x8_32) & 0x1ffff;
                            v83 = (((uint32_t)v79 & 0x1f) << 17) | v82 | ((*(uint32_u *)(v81->f0x28_64 + ((uint64_t)v82 << 2)) << 5) & 0xffc00000);
                            v84 = (uint64_t)local_2e8;
                            v85 = (uint64_t)v76 << 1;
                            for (;;) {
                                if (*(uint32_u *)(((char *)(v80)) + ((uint64_t)*(uint16_u *)v84 << 3)) == v83) {
                                    if ((~(v84 - (uint64_t)local_2e8) & 0x1fffffffe) != 0) goto continue_b52;
                                    v78 = 0x1fffffffe;
                                    break;
                                }
                                v78 = v85 - 2;
                                if (v85 == 2) break;
                                v84 = v84 + 2;
                                v85 = v78;
                            }
                            if (v75) goto L_b122;
                        }
                        if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v77))) == 0) {
                            v86 = VCALL(v77, 45)(v77, 0, v74, v78);
                            if (v86 != 0) {
                                v87 = *(ptr_u *)&local_358[64];
                                VCALL(v87, 5)(v87, v86, *(uint32_u *)&local_358[48], 0);
                            }
                        }
                    }
                }
            }
        L_b122:
            v88 = v2->f0x4a4_32;
            if (v88 == v2->f0x4a0_32) {
                sub_14592d3e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_358[56])), (v88 > 1 ? v88 >> 1 : 1) + v88);
                v89 = v2->f0x4a4_32;
            } else {
                v89 = v88;
            }
            v90 = (void *)v2->f0x4a8_64;
            v2->f0x4a4_32 = v89 + 1;
            *(uint32_u *)(((char *)(v90)) + ((uint64_t)(uint32_t)v89 << 2)) = v67;
            v91 = v2->f0x414_32;
            if (v91 == v65) {
                v92 = v65 - 1;
                v2->f0x414_32 = v92;
                v63 = v92;
            } else {
                v93 = (void *)v2->f0x418_64;
                *(uint32_u *)(((char *)(v93)) + v66) = *(uint32_u *)(((char *)(v93)) + ((uint64_t)(v91 - 1) << 2));
                v94 = v2->f0x414_32;
                v95 = v94 - 1;
                v2->f0x414_32 = v95;
                v63 = v95;
            }
        continue_b52:
            if (__builtin_expect(!!(v64 > 0), 1)) {
                v65 = v64;
                v64 = v64 - 1;
            } else {
                break;
            }
        }
    }
    v96 = v2->f0x4a4_32;
    v97 = v96 - 1;
    if (v97 > -1) {
        v98 = (uint32_t)v97;
        v99 = v96;
        for (;;) {
            v100 = ((struct s_145045190_42 *)(*(ptr_u *)&local_358[40]));
            v101 = v98 << 2;
            v102 = (uint64_t)*(uint32_u *)(v100->f0x4a8_64 + v101) << 2;
            v103 = *(uint32_u *)(v100->f0x538_64 + v102);
            v104 = (uint64_t)v103 & 0x1ffff;
            if (v104 != 0x1ffff) {
                v105 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v103 >> 17) & 0x1f) << 3))));
                if (v105 != NULL) {
                    v106 = *(uint32_u *)(v105->f0x28_64 + (v104 << 2));
                    v107 = (v106 >> 17) & 0x3ff;
                    if (v107 == v103 >> 22) {
                        v108 = v105->f0x30_32;
                        if ((v106 & v108) == v108) {
                            v109 = (void *)v105->f0x0_64;
                            if (v109 != NULL) {
                                v110 = *(uint32_u *)&local_30c[32];
                                v111 = ((char *)(v109)) + (uint32_t)v104 * v105->f0x8_32;
                                if (v110 == 0) {
                                    v112 = v110;
                                    v113 = (void *)(uint64_t)v107;
                                } else {
                                    v114 = *(uint8_t *)(((char *)(v111)) + 48);
                                    v112 = (uint64_t)v110 << 1;
                                    v115 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v114 << 3))));
                                    v113 = *(ptr_u *)(*(uint64_u *)&local_358[40] + 8);
                                    v116 = (uint32_t)(((uint64_t)v111 - v115->f0x0_64) / v115->f0x8_32) & 0x1ffff;
                                    v117 = (((uint32_t)v114 & 0x1f) << 17) | v116 | ((*(uint32_u *)(v115->f0x28_64 + ((uint64_t)v116 << 2)) << 5) & 0xffc00000);
                                    v118 = 0;
                                    do {
                                        v105 = (struct s_145045190_43 *)(uint64_t)*(uint16_u *)(local_358 + v118 + 112);
                                        if (*(uint32_u *)(((char *)(v113)) + ((uint64_t)v105 << 3)) == v117) goto L_b102;
                                        v118 = v118 + 2;
                                    } while (v112 != v118);
                                }
                                v119 = (void *)VCALL(v111, 44)(v111, v105, v112, v113);
                                if (v119 != NULL) {
                                    v120 = (struct s_145045190_46 *)VCALL(v119, 44)(v119);
                                    if (v120 != NULL) {
                                        v121 = *(ptr_u *)&local_358[64];
                                        VCALL(v121, 7)(v121, local_30c);
                                        v122 = *(uint32_u *)local_30c;
                                        if (__builtin_expect(!!(v122 != 0), 0)) {
                                            v123 = ((uint64_t)(sub_144dd9c90(v120, v122)));
                                            if (v123 != 0 && *(uint64_u *)v123 != 0) goto L_b102;
                                        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v120, 11))(v120, *(uint32_u *)&local_358[48])   != 0) goto L_b102;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v124 = ((struct s_145045190_47 *)(*(ptr_u *)&local_358[40]));
            *(uint32_u *)(v124->f0x538_64 + v102) = 0x1ffff;
            v125 = v124->f0x4a4_32;
            if (v125 != v99) {
                v126 = (void *)v124->f0x4a8_64;
                *(uint32_u *)(((char *)(v126)) + v101) = *(uint32_u *)(((char *)(v126)) + ((uint64_t)(v125 - 1) << 2));
                v127 = v124->f0x4a4_32;
                v124->f0x4a4_32 = v127 - 1;
            } else {
                v124->f0x4a4_32 = v99 - 1;
            }
        L_b102:
            v128 = v98 - 1;
            if (v98 < 1) break;
            v99 = v98;
            v98 = v128;
        }
        v2 = ((struct s_14018adb0_3 *)(*(ptr_u *)&local_358[40]));
        v63 = v2->f0x414_32;
    }
    v2->f0x540_32 = v63;
    if (__builtin_expect(!!(*(uint32_u *)&local_30c[32] == 0), 0)) {
        v129 = *(uint64_u *)&local_358[40] + 4;
        (void)(atomic_xchg32(v129, 0));
        return;
    }
    *(uint64_u *)&local_358[48] = *(uint64_u *)&local_358[40] + 1040;
    v130 = 0;
    do {
        v131 = (uint64_t)local_358 + (v130 << 1) + 112;
        v132 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_358[40] + 8) + ((uint64_t)*(uint16_u *)v131 << 3));
        v133 = (uint64_t)v132 & 0x1ffff;
        if (v133 == 0x1ffff) goto continue_b72;
        v134 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v132 >> 17) & 0x1f) << 3))));
        if (v134 == NULL) goto continue_b72;
        v135 = *(uint32_u *)(v134->f0x28_64 + (v133 << 2));
        if (((v135 >> 17) & 0x3ff) != v132 >> 22) goto continue_b72;
        v136 = v134->f0x30_32;
        if ((v135 & v136) != v136) goto continue_b72;
        v137 = v134->f0x0_64;
        if (v137 == 0) goto continue_b72;
        v138 = ((struct s_145045190_37 *)(*(ptr_u *)&local_358[40]));
        v139 = (void *)v138->f0x418_64;
        v140 = (void *)v138->f0x538_64;
        v141 = v137 + (uint32_t)v133 * v134->f0x8_32;
        v142 = v138->f0x414_32;
        if (v142 != 0) {
            v143 = v139;
            v144 = (uint64_t)v142 << 2;
            do {
                v145 = *(uint32_u *)(((char *)(v140)) + ((uint64_t)*(uint32_u *)v143 << 2));
                v146 = v145 & 0x1ffff;
                if (v146 == 0x1ffff) {
                    v147 = 0;
                } else {
                    v148 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v145 >> 17) & 0x1f) << 3))));
                    if (v148 == NULL) {
                        v147 = 0;
                    } else {
                        v149 = *(uint32_u *)(v148->f0x28_64 + ((uint64_t)v146 << 2));
                        v150 = ~v149 & v148->f0x30_32;
                        if (((v149 >> 17) & 0x3ff) != v145 >> 22) {
                            v151 = 0;
                        } else {
                            v151 = v150 == 0;
                        }
                        if (v151 == 0) {
                            v147 = 0;
                        } else {
                            v147 = v146 * v148->f0x8_32 + v148->f0x0_64;
                        }
                    }
                }
                if (v147 == v141) {
                    if ((~((uint64_t)v143 - (uint64_t)v139) & 0x3fffffffc) == 0) break;
                    goto continue_b72;
                }
                v143 = ((char *)(v143)) + 4;
                v144 = v144 - 4;
            } while (v144 != 0);
        }
        v152 = *(uint32_u *)(*(uint64_u *)&local_358[40] + 1188);
        if (v152 != 0) {
            v153 = *(ptr_u *)(*(uint64_u *)&local_358[40] + 1192);
            *(ptr_u *)&local_30c[4] = v153;
            v154 = (uint64_t)v152 << 2;
            do {
                v155 = *(uint32_u *)v153;
                *(ptr_u *)&local_358[56] = v153;
                v156 = *(uint32_u *)(((char *)(v140)) + (v155 << 2));
                v157 = (uint64_t)v156 & 0x1ffff;
                if (v157 == 0x1ffff) {
                    v158 = 0;
                } else {
                    v159 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v156 >> 17) & 0x1f) << 3))));
                    if (v159 == NULL) {
                        v158 = 0;
                    } else {
                        v160 = *(uint32_u *)(v159->f0x28_64 + (v157 << 2));
                        v161 = v159->f0x30_32;
                        v158 = (((v156 >> 22) ^ ((v160 >> 17) & 0x3ff)) | ((v160 & v161) ^ v161)) != 0 ? 0 : v159->f0x8_32 * (uint32_t)v157 + v159->f0x0_64;
                    }
                }
                v162 = *(ptr_u *)&local_358[56];
                if (v158 != v141) goto continue_145045b2a;
                v163 = (uint64_t)v162 - *(uint64_u *)&local_30c[4];
                v164 = v163 >> 2;
                if ((uint32_t)(v163 >> 2) == -1) break;
                v165 = *(ptr_u *)&local_30c[4];
                v166 = (uint32_t)(v163 >> 2);
                *(uint64_u *)&local_30c[12] = v166;
                v167 = *(uint32_u *)(((char *)(v165)) + (v166 << 2));
                *(uint64_u *)&local_358[56] = v167;
                v168 = *(uint32_u *)(((char *)(v140)) + (v167 << 2));
                v169 = (uint64_t)v168 & 0x1ffff;
                if (v169 == 0x1ffff) {
                    v170 = 0;
                } else {
                    v171 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v168 >> 17) & 0x1f) << 3))));
                    if (__builtin_expect(!!(v171 == NULL), 1)) {
                        v170 = 0;
                    } else {
                        v172 = v171->f0x30_32;
                        v173 = *(uint32_u *)(v171->f0x28_64 + (v169 << 2));
                        v170 = (((v168 >> 22) ^ ((v173 >> 17) & 0x3ff)) | ((v173 & v172) ^ v172)) == 0 ? v171->f0x8_32 * (uint32_t)v169 + v171->f0x0_64 : 0;
                    }
                }
                if (v170 != v141) break;
                if (__builtin_expect(!!(v142 == *(uint32_u *)*(uint64_u *)&local_358[48]), 1)) {
                    sub_14592d3e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_358[48])), (v142 > 1 ? v142 >> 1 : 1) + v142);
                    v174 = ((struct s_143162830_33 *)(*(ptr_u *)&local_358[40]));
                    v175 = v174->f0x414_32;
                    v139 = (void *)v174->f0x418_64;
                } else {
                    v175 = v142;
                }
                v176 = ((struct s_145045190_55 *)(*(ptr_u *)&local_358[40]));
                v176->f0x414_32 = (uint32_t)v175 + 1;
                *(uint32_u *)(((char *)(v139)) + (v175 << 2)) = *(uint64_u *)&local_358[56];
                v177 = v176->f0x4a4_32 - 1;
                if (v177 != (uint32_t)(v163 >> 2)) {
                    v178 = (void *)v176->f0x4a8_64;
                    *(uint32_u *)(((char *)(v178)) + (*(uint64_u *)&local_30c[12] << 2)) = *(uint32_u *)(((char *)(v178)) + ((uint64_t)v177 << 2));
                    v164 = v176->f0x4a4_32 - 1;
                }
                v176->f0x4a4_32 = v164;
                goto continue_b72;
            continue_145045b2a:
                v153 = ((char *)(v162)) + 4;
                v154 = v154 - 4;
            } while (v154 != 0);
        }
        v179 = *(uint32_u *)(*(uint64_u *)&local_358[40] + 1332);
        if (v179 != 0) {
            v180 = (uint64_t)v179 << 2;
            v181 = 0;
            for (;;) {
                v182 = *(uint32_u *)(((char *)(v140)) + v181);
                v183 = (uint64_t)v182 & 0x1ffff;
                if (v183 == 0x1ffff) break;
                v184 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v182 >> 17) & 0x1f) << 3))));
                if (v184 == NULL) break;
                v185 = *(uint32_u *)(v184->f0x28_64 + (v183 << 2));
                if (((v185 >> 17) & 0x3ff) != v182 >> 22) break;
                v186 = v184->f0x30_32;
                if ((v185 & v186) != v186 || v184->f0x0_64 == 0) break;
                v181 = v181 + 4;
                if (v180 == v181) goto L_b126;
            }
            v187 = v181 >> 2;
            if ((uint32_t)(v181 >> 2) != -1) {
                if ((int32_t)(uint32_t)(v181 >> 2) < 0) {
                    v129 = *(uint64_u *)&local_358[40] + 4;
                    (void)(atomic_xchg32(v129, 0));
                    return;
                }
                v188 = v132;
                v189 = (uint32_t)(v181 >> 2) & 0x7fffffff;
                goto L_b115;
            }
        }
    L_b126:
        if (v179 >= *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_358[64] + 32) + (*(uint64_u *)&local_30c[20] << 1) + 1)) {
            v129 = *(uint64_u *)&local_358[40] + 4;
            (void)(atomic_xchg32(v129, 0));
            return;
        }
        v190 = ((struct s_145045190_56 *)(*(ptr_u *)&local_358[40]));
        if (v179 != v190->f0x530_32) {
            v191 = v179;
            v192 = v179;
        } else {
            v193 = (v179 > 1 ? v179 >> 1 : 1) + v179;
            v140 = (void *)sub_144d9c140(4, (uint64_t)v193 << 2);
            v194 = v190->f0x534_32;
            if (v194 != 0) {
                memcpy(v140, ((void *)(v190->f0x538_64)), (uint64_t)v194 << 2);
            }
            v195 = v190->f0x538_64;
            if (v195 != 0) {
                sub_144d9c130(v195);
            }
            v190 = ((struct s_145045190_56 *)(*(ptr_u *)&local_358[40]));
            v190->f0x538_64 = (uint64_t)v140;
            v190->f0x530_32 = v193;
            v191 = v190->f0x534_32;
            v192 = v191;
        }
        v190->f0x534_32 = (uint32_t)v191 + 1;
        *(uint32_u *)(((char *)(v140)) + (v192 << 2)) = 0x1ffff;
        v188 = *(uint32_u *)(v190->f0x8_64 + ((uint64_t)*(uint16_u *)v131 << 3));
        v140 = (void *)v190->f0x538_64;
        v189 = v179;
        v187 = v179;
    L_b115:
        v196 = ((struct s_142988ca0_0 *)(*(ptr_u *)&local_358[40]));
        *(uint32_u *)(((char *)(v140)) + (v189 << 2)) = v188;
        v197 = v196->f0x414_32;
        if (v197 == v196->f0x410_32) {
            sub_14592d3e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_358[48])), (v197 > 1 ? v197 >> 1 : 1) + v197);
            v198 = *(uint32_u *)(*(uint64_u *)&local_358[40] + 1044);
        } else {
            v198 = v197;
        }
        v199 = ((struct s_143162830_33 *)(*(ptr_u *)&local_358[40]));
        v200 = (void *)v199->f0x418_64;
        v199->f0x414_32 = v198 + 1;
        if (v200 != NULL) {
            *(uint32_u *)(((char *)(v200)) + ((uint64_t)(uint32_t)v198 << 2)) = v187;
        }
    continue_b72:
        v130 = v130 + 1;
    } while (v130 < *(uint32_u *)&local_30c[32]);
    v129 = *(uint64_u *)&local_358[40] + 4;
    (void)(atomic_xchg32(v129, 0));
    return;
}
