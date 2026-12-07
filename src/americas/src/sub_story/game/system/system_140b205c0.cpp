#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b205c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_140289570.h"
#include "americas/src/sub_story/game/system/system_14047d1c0.h"
#include "americas/src/sub_story/game/system/system_140488dc0.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/system/system_14087a100.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_140fc51d0.h"
#include "americas/src/sub_story/game/system/system_141174950.h"
#include "americas/src/sub_story/game/peds/peds_1412fbc10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/scene/scene_1420f7270.h"
#include "americas/src/sub_story/game/system/system_143d46810.h"
#include "americas/src/sub_story/game/text/text_143d46c20.h"
#include "americas/src/sub_story/game/text/text_143d46c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0040.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/physics/physics_145318280.h"
#include "americas/src/sub_story/game/system/system_1454012f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456eda40.h"

uint64_t sub_140b205c0(void *a1, uint64_t a2, uint32_t a3, struct class_146545030 *a4)
{
    struct s_140b205c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140b205c0_33 *v10;

    if ((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 31) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 496) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab300));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_146545030 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146545030 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab300));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 31) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_140b206f0(struct s_140b206f0_0 *a1, uint64_t a2, struct s_140b206f0_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    ((struct class_146545030 *)((struct class_146545030 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a3);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void sub_140b20740(struct s_140b20740_0 *a1, uint64_t a2)
{
    struct s_140b20740_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140b20740_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 208) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1656)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab300));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void class_146545030::vf1()
{
    struct s_1411757b0_0 *v1;
    uint64_t v2;
    uint8_t local_70[15];
    uint8_t local_61[89];

    this->sub_140b20820();
    sub_140b20c30(this);
    v1 = (struct s_1411757b0_0 *)sub_140562f00(this, 0x67845f4c);
    if (v1 != NULL) {
        v2 = (uint64_t)local_61 & 0xfffffffffffffff0;
        if (v2 != 0) {
            *(ptr_u *)v2 = this;
        }
        *(ptr_u *)&local_61[65] = (void *)sub_143d46c20;
        *(ptr_u *)&local_61[73] = (void *)sub_1401167b0;
        *(ptr_u *)&local_61[81] = (void *)sub_140004380;
        sub_1411757b0(v1, ((struct s_14006be10_32 *)(local_70)), ((uint64_t)(sub_140004380)));
    }
    sub_140b20890(((struct s_1400016d0_33 *)(this->f0x8_64 & 0xfffffffffffffff0)), 1, 0);
    return;
}

void class_146545030::sub_140b20820()
{
    uint64_t v1;
    void *v2;
    uint8_t local_40[16];
    uint8_t local_30[32];

    this->sub_140b20a80();
    v1 = this->f0x8_64;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d46c40;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_40 = this;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    *(ptr_u *)&local_40[8] = v2;
    sub_14047d1c0(((struct s_1400016d0_33 *)(v2)), ((struct s_140007b80_0 *)(local_30)));
    sub_140fc51d0(((struct s_1400016d0_33 *)(v2)), 1);
    return;
}

void sub_140b20890(struct s_140b20890_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_140562f00_0 *v3;
    struct s_140b20890_32 *v5;
    bool v6;
    uint128_t v7;
    float v8, v9;

    if ((uint8_t)(a1->f0xfa_8 - 7) > 1) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_145048680(v1)));
    v3 = (struct s_140562f00_0 *)sub_144fcff50(v1);
    if (((v3 == NULL) | (v2 == 0)) != 0) {
        return;
    }
    if (*(uint8_t *)(v2 + 188) == 0) {
        v4 = (v2 & 0xffffffffffffff00) | (((*(uint8_t *)(v2 + 16) & 2) >> 1) | a3);
    } else {
        v4 = 0;
    }
    v5 = (struct s_140b20890_32 *)sub_140562f00(v3, 0x52266011);
    if (v5 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 8))(v5, 0x4e711233)   == 0) {
        return;
    }
    v6 = a2 != 0;
    if (v6) {
        v7 = 0;
    } else {
        v7 = 0x40400000;
    }
    v8 = v5->f0xf4_f32;
    sub_1409013e0(v5, *(uint32_u *)(v5->f0x10_64 + ((uint64_t)(uint8_t)v4 << 2) + 40), v7);
    if (!v6) {
        v9 = v5->f0xf4_f32;
        if (v8 != v9) {
            sub_1420f7270(a1, v4); return;
        }
    }
    return;
}

struct class_146545030 *class_146545030::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146545030_vtbl *)((void *)&g_146545030));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    sub_140b20a50(((struct s_140b20a50_0 *)(((char *)((void *)this)) + 48)));
    this->f0x170_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x178_32 = 0;
    }
    this->f0x197_16 = 0xff00;
    this->f0x18c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 380) = 0;
    this->f0x199_8 = 0;
    return this;
}

struct s_140b20a50_0 *sub_140b20a50(struct s_140b20a50_0 *a1)
{
    a1->f0x0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 26) = v256(0, 0, 0, 0);
    a1->f0x3a_8 = 1;
    a1->f0x3c_32 = 0x8451f94f;
    return a1;
}

void class_146545030::sub_140b20a80()
{
    int32_t v1, v12, v13;
    void *v2, *v6, *v10, *v14;
    uint64_t v3, v8, v9, v16, v18, v20;
    struct s_140b20a80_32 *v4;
    uint32_t v5, v7;
    struct s_1412fbde0_0 *v11;
    int64_t v15;
    struct s_140b20a80_33 *v17, *v19;

    v1 = this->f0x188_32;
    if (v1 > 0) {
        v2 = (void *)this->f0x180_64;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_140b20a80_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 != NULL) break;
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) {
                v5 = v1;
                goto L_b1;
            }
        }
        for (;;) {
            v6 = (void *)v4->f0x10_64;
            v7 = v4->f0xc_32;
            if (v7 != 0) {
                v8 = (uint64_t)v7 << 3;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(((char *)(v6)) + v9);
                    if (v10 != NULL) {
                        VCALL(v10, 3)(v10, 1);
                    }
                    v9 = v9 + 8;
                } while (v8 != v9);
                v6 = (void *)v4->f0x10_64;
            }
            v4->f0xc_32 = 0;
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            v4->f0x10_64 = 0;
            v4->f0x8_32 = 0;
            v11 = (struct s_1412fbde0_0 *)v4->f0x18_64;
            if (v11 != NULL) {
                sub_1412fbde0(v11);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
            }
            v12 = this->f0x188_32;
            v4 = (struct s_140b20a80_32 *)v4->f0x20_64;
            if (v4 == NULL) {
                v13 = v3 + 1;
                if (v13 < v12) {
                    v14 = (void *)this->f0x180_64;
                    v15 = (int64_t)v13 + 1;
                    for (;;) {
                        v4 = ((struct s_140b20a80_32 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3) - 8)));
                        if (v4 != NULL) break;
                        if (v15 < v12) {
                            v15 = v15 + 1;
                        } else {
                            break;
                        }
                    }
                    v3 = v15 - 1;
                }
            }
            if (v4 == NULL) {
                v5 = v12;
                break;
            }
        }
    } else {
        v5 = v1;
    }
L_b1:
    if (v5 != 0) {
        v16 = 0;
        for (;;) {
            v17 = ((struct s_140b20a80_33 *)(*(ptr_u *)(this->f0x180_64 + (v16 << 3))));
            if (v17 != NULL) {
                do {
                    v18 = v17->f0x10_64;
                    v19 = (struct s_140b20a80_33 *)v17->f0x20_64;
                    v17->f0xc_32 = 0;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 40);
                    v17 = v19;
                } while (v17 != NULL);
                v5 = this->f0x188_32;
            }
            v16 = v16 + 1;
            if (v16 >= v5) break;
        }
    }
    v20 = this->f0x180_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0x180_64 = 0;
    this->f0x190_32 = 0;
    this->f0x188_32 = 0;
    return;
}

void sub_140b20c30(struct s_140b20c30_0 *a1)
{
    void *v1, *v10, *v14, *v24, *v26, *v28, *v29, *v35, *v37, *v39, *v40, *v44, *v49;
    struct s_140b20c30_32 *v2;
    struct s_140b20c30_34 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v21, v23, v32, v34, v43, v45,
        v46, v47, v50;
    uint128_t v11, v15;
    uint64_t v22, v25, v27, v31, v33, v36, v38, v42, v48, v51;
    v256_t v30, v41;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140b20c30_32 *)sub_144fe37f0(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = v2->f0x30_32;
        if (v4 == 0) {
            v3 = NULL;
        } else {
            v5 = v4 - 1;
            v6 = *(uint32_u *)(*(uint64_u *)&g_146c3f448 + 104);
            v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (void *)v2->f0x38_64;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v5;
                v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_140b20cef;
                        v19 = (v13 << 4) | v18;
                        if (v19 == -1) {
                            v3 = NULL;
                            goto break_b11;
                        }
                        v3 = ((struct s_1405e8300_33 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3))));
                        goto break_b11;
                    continue_140b20cef:
                        v20 = (v17 - 1) & v17;
                        v17 = v20;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v3 = NULL;
                    break;
                }
                v12 = v13 + 1;
            }
        }
    }
break_b11:
    local_44 = 0;
    local_48 = 0;
    sub_140b21650(((struct s_1400016d0_33 *)(v1)), v3, &local_44, &local_48);
    v21 = local_44;
    if (a1->f0x20_32 < v21) {
        v22 = sub_144d9c140(8, (uint64_t)v21 * 88);
        v23 = a1->f0x24_32;
        if (v23 != 0) {
            v24 = (void *)a1->f0x28_64;
            v25 = (uint64_t)v23 * 88;
            v26 = ((char *)(v24)) + 80;
            v27 = 0;
            do {
                v28 = (void *)(v22 + v27);
                if (v28 != NULL) {
                    *(ptr_u *)v28 = (void *)&g_146544d00;
                    v29 = ((char *)(v26)) + v27;
                    v30 = *(v256_u *)(((char *)(v29)) - 40);
                    *(v256_u *)(((char *)(v28)) + 8) = *(v256_u *)(((char *)(v29)) - 72);
                    *(v256_u *)(((char *)(v28)) + 40) = v30;
                    *(uint8_t *)(((char *)(v28)) + 72) = *(uint8_t *)(((char *)(v29)) - 8);
                    *(ptr_u *)v28 = (void *)&g_146544f20;
                    *(uint32_u *)(((char *)(v28)) + 80) = *(uint32_u *)v29;
                    *(uint8_t *)(((char *)(v28)) + 84) = *(uint8_t *)(((char *)(v29)) + 4);
                }
                v27 = v27 + 88;
            } while (v25 != v27);
            do {
                VCALL(v24, 33)(v24, 0);
                v24 = ((char *)(v24)) + 88;
                v25 = v25 - 88;
            } while (v25 != 0);
        }
        v31 = a1->f0x28_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
        a1->f0x28_64 = v22;
        a1->f0x20_32 = v21;
    }
    v32 = local_48;
    if (a1->f0x10_32 < v32) {
        v33 = sub_144d9c140(8, (uint64_t)v32 * 88);
        v34 = a1->f0x14_32;
        if (v34 != 0) {
            v35 = (void *)a1->f0x18_64;
            v36 = (uint64_t)v34 * 88;
            v37 = ((char *)(v35)) + 80;
            v38 = 0;
            do {
                v39 = (void *)(v33 + v38);
                if (v39 != NULL) {
                    *(ptr_u *)v39 = (void *)&g_146544d00;
                    v40 = ((char *)(v37)) + v38;
                    v41 = *(v256_u *)(((char *)(v40)) - 40);
                    *(v256_u *)(((char *)(v39)) + 8) = *(v256_u *)(((char *)(v40)) - 72);
                    *(v256_u *)(((char *)(v39)) + 40) = v41;
                    *(uint8_t *)(((char *)(v39)) + 72) = *(uint8_t *)(((char *)(v40)) - 8);
                    *(ptr_u *)v39 = (void *)&g_146544e10;
                    *(uint32_u *)(((char *)(v39)) + 80) = *(uint32_u *)v40;
                }
                v38 = v38 + 88;
            } while (v36 != v38);
            do {
                VCALL(v35, 33)(v35, 0);
                v35 = ((char *)(v35)) + 88;
                v36 = v36 - 88;
            } while (v36 != 0);
        }
        v42 = a1->f0x18_64;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
        a1->f0x18_64 = v33;
        a1->f0x10_32 = v32;
    }
    if (v3 == NULL) {
        sub_140b214f0(a1, ((struct s_1400016d0_33 *)(v1)));
        sub_140b21470(a1); return;
    }
    v43 = v3->f0x18_32;
    v44 = (void *)v3->f0x20_64;
    v45 = v43 << 4;
    if (v45 == 0) {
        v46 = 0;
    } else {
        v46 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v44)) + (uint64_t)(v46 >> 4) * 1296 + (v46 & 0xf)))) break;
            v47 = v46 + 1;
            if (v45 == v47) {
                v46 = v45;
                break;
            }
            v46 = v47;
        }
    }
    v48 = (uint64_t)(v46 >> 4) * 1296 + (v46 & 0xf) * 80;
    if (v48 == (uint64_t)(v43 & 0xfffffff) * 1296) {
        sub_140b214f0(a1, ((struct s_1400016d0_33 *)(v1)));
        sub_140b21470(a1); return;
    }
    v49 = ((char *)(v44)) + (v48 + 16);
    do {
        sub_140b21070(a1, *(uint32_u *)v49, ((struct s_140b21070_2 *)(((char *)(v49)) + 16)), ((struct s_1400016d0_33 *)(v1)), ((uint64_t)(v3)));
        if (v46 == v45) {
            v50 = v45;
            goto continue_b27;
        }
        v50 = v46 + 1;
        for (;;) {
            if (v50 >= v45) {
                if (v50 == v45) {
                    v50 = v45;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v44)) + (uint64_t)(v50 >> 4) * 1296 + (v50 & 0xf)))) break;
            v50 = v50 + 1;
        }
    continue_b27:
        v51 = (v50 & 0xf) * 80 + ((uint64_t)(v50 >> 4) * 1296 + (uint64_t)v44);
        v49 = (void *)(v51 + 16);
        v46 = v50;
    } while (v51 != (uint64_t)(v3->f0x18_32 & 0xfffffff) * 1296 + v3->f0x20_64);
    sub_140b214f0(a1, ((struct s_1400016d0_33 *)(v1)));
    sub_140b21470(a1); return;
}

void sub_140b21070(struct s_140b21070_0 *a1, uint32_t a2, struct s_140b21070_2 *a3, struct s_14014b5c0_0 *a4, uint64_t a5)
{
    struct s_140b21070_34 *v1;
    uint64_t v2, v3, v24, v25, v29, v31, v35, v39, v40, v44, v46, v50;
    uint32_t v4, v6, v7, v9, v11, v12, v15, v17, v18, v19, v22, v26, v27, v37, v41, v42;
    void *v5, *v8, *v13, *v16, *v30, *v32, *v33, *v45, *v47, *v48;
    uint128_t v10, v14;
    bool v20;
    struct s_140b21070_33 *v21, *v23, *v28;
    v256_t v34, v49;
    struct s_140b21070_32 *v36, *v38, *v43;
    uint64_t local_48;

    v1 = (struct s_140b21070_34 *)a5;
    v2 = sub_140b21800(a4, a3->f0x0_32, a3->f0x3a_8);
    if ((uint32_t)v2 == -1) {
        return;
    }
    v3 = sub_145318280(a4, (uint32_t)v2);
    v4 = a3->f0x3c_32;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = v1->f0x8_32;
        if (v6 == 0) {
            v7 = 0xffffffff;
            v8 = (void *)v1->f0x10_64;
        } else {
            v8 = (void *)v1->f0x10_64;
            v9 = v6 - 1;
            v10 = (uint8_t)v4 & 0x7f;
            v11 = v4 >> 7;
            for (;;) {
                v12 = v11 & v9;
                v13 = ((char *)(v8)) + (uint64_t)v12 * 1040;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v16)) + (v18 << 6)) == v4) {
                            v7 = v18 | (v12 << 4);
                            goto break_b13;
                        }
                        v19 = (v17 - 1) & v17;
                        v17 = v19;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                    v7 = 0xffffffff;
                    break;
                }
                v11 = v12 + 1;
            }
        }
    break_b13:
        v20 = v7 == -1;
        v5 = (void *)(v20 ? 0 : (v20 ? 0 : ((v7 & 0xf) << 6) + ((uint64_t)(v7 >> 4) * 1040 + (uint64_t)v8) + 16) + 8);
    }
    if ((uint8_t)v3 != 0) {
        if (a3->f0x38_8 == 0) {
            v21 = (struct s_140b21070_33 *)a1->f0x28_64;
            v22 = a1->f0x24_32;
            if (v22 != 0) {
                v23 = v21;
                v24 = (uint64_t)v22 * 88;
                do {
                    if (v23->f0x28_32 != a2) goto continue_140b21263;
                    if (v23->f0x20_64 == (uint64_t)a3) {
                        return;
                    }
                    v23->f0x20_64 = (uint64_t)a3;
                    v23->f0x38_64 = (uint64_t)v5;
                    return;
                continue_140b21263:
                    v23 = ((struct s_140b21070_33 *)(((char *)((void *)v23)) + 88));
                    v24 = v24 - 88;
                } while (v24 != 0);
            }
            if (v22 != a1->f0x20_32) {
                v25 = v22;
            } else {
                v26 = (v22 > 1 ? v22 >> 1 : 1) + v22;
                v21 = (struct s_140b21070_33 *)sub_144d9c140(8, (uint64_t)v26 * 88);
                v27 = a1->f0x24_32;
                if (v27 != 0) {
                    v28 = (struct s_140b21070_33 *)a1->f0x28_64;
                    v29 = (uint64_t)v27 * 88;
                    local_48 = (uint64_t)v21;
                    v30 = ((char *)((void *)v28)) + 80;
                    v31 = 0;
                    do {
                        v32 = ((char *)((void *)v21)) + v31;
                        if (v32 != NULL) {
                            *(ptr_u *)v32 = (void *)&g_146544d00;
                            v33 = ((char *)(v30)) + v31;
                            v34 = *(v256_u *)(((char *)(v33)) - 40);
                            *(v256_u *)(((char *)(v32)) + 8) = *(v256_u *)(((char *)(v33)) - 72);
                            *(v256_u *)(((char *)(v32)) + 40) = v34;
                            *(uint8_t *)(((char *)(v32)) + 72) = *(uint8_t *)(((char *)(v33)) - 8);
                            *(ptr_u *)v32 = (void *)&g_146544f20;
                            *(uint32_u *)(((char *)(v32)) + 80) = *(uint32_u *)v33;
                            *(uint8_t *)(((char *)(v32)) + 84) = *(uint8_t *)(((char *)(v33)) + 4);
                        }
                        v31 = v31 + 88;
                    } while (v29 != v31);
                    do {
                        VCALL(v28, 33)(v28, 0);
                        v28 = ((struct s_140b21070_33 *)(((char *)((void *)v28)) + 88));
                        v29 = v29 - 88;
                    } while (v29 != 0);
                }
                v35 = a1->f0x28_64;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                a1->f0x28_64 = (uint64_t)v21;
                a1->f0x20_32 = v26;
                v25 = a1->f0x24_32;
            }
            a1->f0x24_32 = v25 + 1;
            if (v21 == NULL) {
                return;
            }
            ((struct class_146544f20 *)((struct class_146544f20 *)((uint64_t)v21 + (uint64_t)(uint32_t)v25 * 88)))->ctor(a2, a3, a4, ((uint64_t)(v5)));
            return;
        }
    }
    v36 = (struct s_140b21070_32 *)a1->f0x18_64;
    v37 = a1->f0x14_32;
    if (v37 != 0) {
        v38 = v36;
        v39 = (uint64_t)v37 * 88;
        do {
            if (v38->f0x28_32 != a2) goto continue_140b211bb;
            if (v38->f0x20_64 == (uint64_t)a3) {
                return;
            }
            v38->f0x20_64 = (uint64_t)a3;
            return;
        continue_140b211bb:
            v38 = ((struct s_140b21070_32 *)(((char *)((void *)v38)) + 88));
            v39 = v39 - 88;
        } while (v39 != 0);
    }
    if (v37 != a1->f0x10_32) {
        v40 = v37;
    } else {
        v41 = (v37 > 1 ? v37 >> 1 : 1) + v37;
        v36 = (struct s_140b21070_32 *)sub_144d9c140(8, (uint64_t)v41 * 88);
        v42 = a1->f0x14_32;
        if (v42 != 0) {
            v43 = (struct s_140b21070_32 *)a1->f0x18_64;
            v44 = (uint64_t)v42 * 88;
            local_48 = (uint64_t)v36;
            v45 = ((char *)((void *)v43)) + 80;
            v46 = 0;
            do {
                v47 = ((char *)((void *)v36)) + v46;
                if (v47 != NULL) {
                    *(ptr_u *)v47 = (void *)&g_146544d00;
                    v48 = ((char *)(v45)) + v46;
                    v49 = *(v256_u *)(((char *)(v48)) - 40);
                    *(v256_u *)(((char *)(v47)) + 8) = *(v256_u *)(((char *)(v48)) - 72);
                    *(v256_u *)(((char *)(v47)) + 40) = v49;
                    *(uint8_t *)(((char *)(v47)) + 72) = *(uint8_t *)(((char *)(v48)) - 8);
                    *(ptr_u *)v47 = (void *)&g_146544e10;
                    *(uint32_u *)(((char *)(v47)) + 80) = *(uint32_u *)v48;
                }
                v46 = v46 + 88;
            } while (v44 != v46);
            do {
                VCALL(v43, 33)(v43, 0);
                v43 = ((struct s_140b21070_32 *)(((char *)((void *)v43)) + 88));
                v44 = v44 - 88;
            } while (v44 != 0);
        }
        v50 = a1->f0x18_64;
        if (v50 != 0) {
            sub_144d9c130(v50);
        }
        a1->f0x18_64 = (uint64_t)v36;
        a1->f0x10_32 = v41;
        v40 = a1->f0x14_32;
    }
    a1->f0x14_32 = v40 + 1;
    if (v36 != NULL) {
        ((struct class_146544e10 *)((struct class_146544e10 *)((uint64_t)v36 + (uint64_t)(uint32_t)v40 * 88)))->ctor(a2, a3, a4, ((uint64_t)(v5)));
    }
    return;
}

void sub_140b21470(struct s_140b21470_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x24_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_140b214b0(((struct s_140b214b0_0 *)(a1->f0x28_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 88;
        } while (v2 < a1->f0x24_32);
    }
    return;
}

void sub_140b214b0(struct s_140b214b0_0 *a1)
{
    struct s_140b214b0_32 *v1;
    float v2;

    v1 = (struct s_140b214b0_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = v1->f0x1c_f32;
        if (v2 != 0.0f) {
            a1->f0x50_f32 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2);
        }
    }
    return;
}

void sub_140b214f0(struct s_140b214f0_0 *a1, struct s_14014b5c0_0 *a2)
{
    uint32_t v1, v2, v6, v8;
    struct s_140b214f0_32 *v3, *v9;
    uint64_t v4, v5, v7;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_50[40];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_106();
    if ((uint8_t)sub_144e681a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), ((struct s_144e68240_1 *)(local_50))) == 0) {
        return;
    }
    sub_140b21890(((void *)(*(uint64_u *)&local_50[32])), local_68);
    a1->f0x30_32 = *(uint32_u *)local_68;
    sub_140b218b0(((void *)(*(uint64_u *)&local_50[32])), local_68);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)local_68;
    a1->f0x60_64 = 0xc334000043340000;
    a1->f0x68_8 = 1;
    if ((uint32_t)sub_140b21800(a2, a1->f0x30_32, a1->f0x6a_8) == -1) {
        return;
    }
    sub_140b21870(((void *)(*(uint64_u *)&local_50[32])), local_68);
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)local_68;
        v3 = (struct s_140b214f0_32 *)a1->f0x18_64;
        v4 = (uint64_t)v1 * 88;
        for (;;) {
            if (v3->f0x28_32 == v2) {
                if ((uint64_t)&a1->f0x30_32 == v3->f0x20_64) {
                    return;
                }
                v3->f0x20_64 = (uint64_t)&a1->f0x30_32;
                return;
            }
            v3 = ((struct s_140b21070_32 *)(((char *)((void *)v3)) + 88));
            v5 = v4 - 88;
            if (v4 == 88) break;
            v4 = v5;
        }
    }
    sub_140b21870(((void *)(*(uint64_u *)&local_50[32])), &local_6c);
    v6 = a1->f0x14_32;
    if (v6 != a1->f0x10_32) {
        v7 = v6;
    } else {
        v8 = v6 >> 1;
        ((void (*)(FD_ANYARGS))sub_1456eda40)(((char *)((void *)a1)) + 16, (v6 > 1 ? v8 : 1) + v6, (uint8_t)v8);
        v7 = a1->f0x14_32;
    }
    v9 = (struct s_140b214f0_32 *)a1->f0x18_64;
    a1->f0x14_32 = v7 + 1;
    if (v9 != NULL) {
        ((struct class_146544e10 *)((struct class_146544e10 *)((uint64_t)v9 + (uint64_t)(uint32_t)v7 * 88)))->ctor(local_6c, ((char *)((void *)a1)) + 48, a2, 0);
    }
    return;
}

void sub_140b21650(struct s_140b21650_0 *a1, struct s_140b21650_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2, *v9, *v12;
    uint64_t v6, v8, v11;
    struct s_140b21650_32 *v7;
    uint64_t local_80;
    uint8_t local_78[56];

    local_80 = (uint64_t)a4;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    if (a2 != NULL) {
        v1 = a2->f0x18_32;
        v2 = (void *)a2->f0x20_64;
        v3 = v1 << 4;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v4 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf)))) break;
                v5 = v4 + 1;
                if (v3 == v5) {
                    v4 = v3;
                    break;
                }
                v4 = v5;
            }
        }
        v6 = (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf) * 80;
        if (v6 != (uint64_t)(v1 & 0xfffffff) * 1296) {
            v7 = ((struct s_140b21650_32 *)(((char *)(v2)) + (v6 + 16)));
            do {
                v8 = sub_140b21800(a1, v7->f0x10_32, v7->f0x4a_8);
                if ((uint32_t)v8 != -1) {
                    if ((uint8_t)sub_145318280(a1, (uint32_t)v8) == 0 || v7->f0x48_8 == 1) {
                        v9 = (void *)local_80;
                    } else {
                        v9 = a3;
                    }
                    *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
                }
                if (v4 == v3) {
                    v10 = v3;
                    goto continue_b12;
                }
                v10 = v4 + 1;
                for (;;) {
                    if (v10 >= v3) {
                        if (v10 == v3) {
                            v10 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 1296 + (v10 & 0xf)))) break;
                    v10 = v10 + 1;
                }
            continue_b12:
                v11 = (v10 & 0xf) * 80 + ((uint64_t)(v10 >> 4) * 1296 + (uint64_t)v2);
                v7 = (struct s_140b21650_32 *)(v11 + 16);
                v4 = v10;
            } while (v11 != (uint64_t)(a2->f0x18_32 & 0xfffffff) * 1296 + a2->f0x20_64);
        }
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_106();
    if ((uint8_t)sub_144e681a0(a1->f0x9c_32, ((struct s_144e68240_1 *)(local_78))) != 0) {
        v12 = (void *)local_80;
        *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
    }
    return;
}

int32_t sub_140b21800(struct s_14014b5c0_0 *a1, uint64_t a2, uint8_t a3)
{
    return sub_140b21810(a1, a2, a3 & 1);
}

int32_t sub_140b21810(struct s_14014b5c0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v2;
    uint32_t local_24;

    local_24 = 0xffffffff;
    if ((uint32_t)a2 == 0) {
        return 0xffffffff;
    }
    if ((uint8_t)sub_140289570(a1, a2, &local_24) == 0) {
        return 0xffffffff;
    }
    if ((uint8_t)sub_14014b5c0(a1, (uint32_t)a2) != 0) {
        v1 = 0xffffffff;
    } else {
        v2 = local_24;
        if (a3 != 0) {
            if ((uint8_t)sub_144fd0040(a1, v2) == 0) {
                return 0xffffffff;
            }
        }
        v1 = v2;
    }
    return v1;
}

void sub_140b21870(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_14087a100(a1))) + 16);
    return;
}

void sub_140b21890(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_14087a100(a1))) + 20);
    return;
}

void sub_140b218b0(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(sub_14087a100(a1))) + 32);
    return;
}

struct class_146544e10 *class_146544e10::ctor(uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_140b218d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140b218d0_32 *)a5;
    ((struct class_146544d00 *)((struct class_146544d00 *)this))->ctor(1, a2, a3, ((uint64_t)(a4)), ((uint64_t)(v1)));
    this->vt = ((struct class_146544e10_vtbl *)((void *)&g_146544e10));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_32;
    }
    this->f0x50_32 = v2;
    sub_1405d5350(((struct class_146544f20 *)(this)), 3, 0);
    this->vt->vf12__purecall(this);
    if ((uint8_t)sub_145318280(((struct s_1400016d0_33 *)(this->f0x40_64)), this->f0x30_32) != 0) {
        if ((uint8_t)sub_144e25430(((struct s_1400016d0_33 *)(this->f0x40_64)), this->f0x30_32) == 0) {
            sub_140488dd0(((struct s_1400016d0_33 *)(this->f0x40_64)), this->f0x30_32, __noarg);
        }
    }
    return this;
}
