#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14454e930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/animation/animation_140301bc0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_140372640.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/control/control_140d268f0.h"
#include "americas/src/sub_story/game/task/ai_140ed2e20.h"
#include "americas/src/sub_story/game/scene/scene_141841490.h"
#include "americas/src/sub_story/game/streaming/streaming_14240fcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14454e230.h"
#include "americas/src/sub_story/game/renderer/renderer_14454fd60.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/scene/scene_1452b2ef0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/renderer/renderer_145350910.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"
#include "americas/src/sub_story/game/physics/physics_1453f62a0.h"

int8_t class_14662a280::vf2()
{
    struct s_14454e930_32 *v1;
    uint32_t v2, v3, v5;
    struct s_14454e930_35 *v4;
    struct s_14454e930_37 *v6;
    uint8_t v7;
    struct s_1409519a0_0 *v8;
    struct s_1409519a0_0 *v9;
    struct s_1409519a0_0 *v10;
    struct s_1409519a0_0 *v11;
    struct s_1409519a0_0 *v12;
    struct s_1409519a0_0 *v13;
    struct s_1409519a0_0 *v14;
    uint64_t local_18;

    v1 = (struct s_14454e930_32 *)this->f0x40_64;
    this->f0xd9_8 = (uint8_t)sub_1453f62a0(v1->f0x120_8);
    v2 = *(uint32_u *)(sub_140007d70(v1) + 156);
    if ((uint8_t)sub_145123660(v2) == 0) {
        v3 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        v4 = (struct s_14454e930_35 *)sub_1450572a0(v3);
        if (v4 != NULL) {
            v5 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
            v6 = (struct s_14454e930_37 *)sub_144db7a10(v5);
            if (v6 != NULL) {
                if ((v4->f0x10_8 & 4) == 0) {
                    if (!(v6->f0x450_f32 > 3000.0f)) goto L_b6;
                }
                sub_14454ed40(this);
                sub_14454f2b0(this);
                sub_14454f490(this);
                sub_14454f920(this);
                v7 = this->f0xd9_8;
                this->f0xd8_8 = v7;
                return v7;
            }
        }
    }
L_b6:
    local_18 = this->f0x6c_64;
    v8 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_18)));
    if (v8 != NULL) {
        sub_1409519a0(v8, 1, 0x7585d45d);
    }
    local_18 = this->f0x74_64;
    v9 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_18)));
    if (v9 != NULL) {
        sub_1409519a0(v9, 1, 0x7585d45d);
    }
    local_18 = this->f0x84_64;
    v10 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_18)));
    if (v10 != NULL) {
        sub_1409519a0(v10, 1, 0x7585d45d);
    }
    local_18 = this->f0x8c_64;
    v11 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_18)));
    if (v11 != NULL) {
        sub_1409519a0(v11, 1, 0x7585d45d);
    }
    local_18 = this->f0x94_64;
    v12 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_18)));
    if (v12 != NULL) {
        sub_1409519a0(v12, 1, 0x7585d45d);
    }
    local_18 = this->f0x9c_64;
    v13 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_18)));
    if (v13 != NULL) {
        sub_1409519a0(v13, 1, 0x7585d45d);
    }
    local_18 = this->f0x7c_64;
    v14 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_18)));
    if (v14 != NULL) {
        sub_1409519a0(v14, 1, 0x7585d45d);
    }
    v7 = this->f0xd9_8;
    this->f0xd8_8 = v7;
    return v7;
}

void *class_14662a280__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xcf97bda4;
    return a2;
}

uint64_t class_14662a280__vf8(void)
{
    return 0xb5324525;
}

uint64_t class_14662a280::vf15(int32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_14240fcb0(((void *)(v1)), (uint32_t)a2, local_4);
    }
    return v2;
}

struct s_1400dbe70_16 *class_14662a280::vf29()
{
    struct s_14454eb90_16 *v1;

    v1 = (struct s_14454eb90_16 *)this->f0x48_64;
    v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
    sub_14007b780(((struct s_14007b770_0 *)(((char *)((void *)this)) + 4660)), 0.002f, 0.00066666666f, 0.0f, 0x40400000);
    return v1;
}

struct s_140318010_0 *class_14662a280::vf33()
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v3;
    struct s_1409519a0_0 *v4;
    struct s_1409519a0_0 *v5;
    struct s_1409519a0_0 *v6;
    struct s_1409519a0_0 *v7;
    uint64_t local_10;

    local_10 = this->f0x6c_64;
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    local_10 = this->f0x74_64;
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    local_10 = this->f0x84_64;
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (v3 != NULL) {
        sub_1409519a0(v3, 1, 0x7585d45d);
    }
    local_10 = this->f0x8c_64;
    v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (v4 != NULL) {
        sub_1409519a0(v4, 1, 0x7585d45d);
    }
    local_10 = this->f0x94_64;
    v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (v5 != NULL) {
        sub_1409519a0(v5, 1, 0x7585d45d);
    }
    local_10 = this->f0x9c_64;
    v6 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (v6 != NULL) {
        sub_1409519a0(v6, 1, 0x7585d45d);
    }
    local_10 = this->f0x7c_64;
    v7 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (v7 != NULL) {
        return ((struct s_140318010_0 *)(sub_1409519a0(v7, 1, 0x7585d45d)));
    }
    return v7;
}

void sub_14454ed40(struct class_14662a280 *a1)
{
    struct s_14454ed40_32 *v1, *v9;
    struct s_14454ed40_34 *v2;
    uint32_t v3, v4, v7, v8, v12, v13, v23, v24, v25, v28, v37, v42, v47;
    float v5, v6, v30, v32, v35, v36, v39, v41, v48, v49;
    struct s_14454ed40_36 *v10;
    uint8_t v11;
    uint128_t v14, v15;
    uint64_t v16, v18, v33, v34, v40, v44, v45, v46;
    uint16_t v17, v27;
    struct s_14454ed40_42 *v19, *v21, *v29, *v43;
    void *v20, *v22, *v31, *v38;
    struct s_14454ed40_41 *v26;
    uint8_t local_c8[16];
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_14454ed40_32 *)a1->f0x40_64;
    if ((v1->f0x680_8 & 8) == 0) {
        return;
    }
    v2 = ((struct s_14454ed40_34 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    if (v2 != NULL) {
        v3 = *(uint32_u *)&g_14aa31c34;
        if (sub_140007d70(v1) != 0) {
            if ((uint8_t)sub_14454fd60(((struct class_1465fb480 *)(a1->f0x40_64))) != 0) {
                v4 = *(uint32_u *)&g_14abbef40;
                if (v4 - (uint32_t)sub_140d268f0(((void *)(a1->f0x40_64))) < 0x3a99) {
                    return;
                }
                v5 = v2->f0x84_f32;
                if (*(uint8_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 250) != 1) {
                    return;
                }
                local_78 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
                sub_144dc3790(&local_78, local_c8);
                if ((int32_t)a1->f0x1230_32 < 16) {
                    v6 = *(float_u *)&local_c8[8];
                    v7 = a1->f0xac_32;
                    if (v3 == v7) {
                        a1->f0xde_8 = 0;
                        goto L_b52;
                    }
                    if (!(v5 > a1->f0x1224_f32)) {
                        a1->f0xde_8 = 0;
                        goto L_b52;
                    }
                    v8 = v7;
                } else {
                    v9 = (struct s_14454ed40_32 *)a1->f0x40_64;
                    v10 = (struct s_14454ed40_36 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v9, 44)(v9, local_c8))), 0x99896358);
                    if (v10 == NULL) {
                        v11 = 1;
                    } else {
                        v11 = 0.0f >= v10->f0x1494_f32;
                        if ((uint32_t)sub_144e66270(v2->f0x24_32) == 0) {
                            if ((uint32_t)sub_144e66270(v2->f0x2c_32) == 0) goto L_b43;
                        }
                        v12 = a1->f0x9a0_32;
                        if (v12 - 3 < 2) {
                            v13 = v12;
                        } else {
                            v14 = *(uint128_t *)local_c8;
                            v15 = insert128(0xc0000000, as_u32(f32_fma(v5, -2.0f, *(float_u *)&local_c8[8])), 0, 32);
                            a1->f0xfc8_64 = (uint64_t)&a1->f0x980_64;
                            v16 = a1->f0x980_64;
                            if (v16 == 0) {
                                sub_144ec6720();
                                v17 = a1->f0x99c_16;
                                v18 = (uint32_t)v17 << 6;
                                v19 = (struct s_14454ed40_42 *)sub_144f97130(v18);
                                if (v17 != 0 && v19 != NULL) {
                                    v20 = ((char *)((void *)v19)) + v18;
                                    v21 = v19;
                                    do {
                                        *(v256_u *)(((char *)((void *)v21)) + 16) = v256(0, 0, 0, 0);
                                        *(v256_u *)v21 = v256(0, 0, 0, 0);
                                        v21->f0x20_64 = 0xffffffff00000000;
                                        v21->f0x28_16 = 0xffff;
                                        v21 = ((struct s_1400dd220_37 *)(((char *)((void *)v21)) + 64));
                                    } while (v21 != v20);
                                }
                                a1->f0x980_64 = (uint64_t)v19;
                                sub_144ec6670();
                                a1->f0x9a4_8 = 1;
                                v16 = a1->f0x980_64;
                            }
                            sub_144f65500(((struct class_146208640 *)(a1->f0x9b0_64)), ((void *)(v16)), a1->f0x99c_16, 0);
                            *(ptr_u *)(a1->f0x9b0_64 + 16) = ((char *)((void *)a1)) + 2432;
                            v22 = (void *)sub_144febb80(((char *)((void *)a1)) + 2480);
                            local_98 = v_shuffle32x4(v_shuffle32x4(v14, v15, 0, 1, 4, 3), v14, 0, 1, 2, 4);
                            local_88 = v14;
                            ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v22, &local_88, &local_98, 0);
                            a1->f0xe20_64 = 4;
                            v23 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                            v24 = (uint32_t)sub_144db6280(*(uint64_u *)(sub_144eb3780(v23) + 8)) < 9 ? (uint32_t)0 : 224;
                            sub_144f64030(((struct s_140095710_0 *)(((char *)((void *)a1)) + 2480)), ((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), v24);
                            sub_1400d0610(((struct s_140095710_0 *)(((char *)((void *)a1)) + 2480)), 1);
                            v13 = a1->f0x9a0_32;
                        }
                        if (v13 != 4) {
                            a1->f0xb0_32 = v3;
                            a1->f0x1230_32 = 0;
                        } else {
                            if (a1->f0x99e_16 != 0) {
                                a1->f0xa4_32 = v3;
                                local_a8 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
                                sub_144dc3790(&local_a8, local_b8);
                                v25 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                                v26 = (struct s_14454ed40_41 *)sub_140575280(v25);
                                v27 = a1->f0x99e_16;
                                if (v26 == NULL || v27 == 0) {
                                    if (v27 == 0) {
                                        v28 = 0x461c4000;
                                        a1->f0x1224_32 = v28;
                                        goto L_b38;
                                    }
                                    v29 = (struct s_14454ed40_42 *)a1->f0x980_64;
                                    v30 = *(float_u *)&local_b8[8];
                                    v31 = ((char *)((void *)a1)) + 221;
                                } else {
                                    v26 = (struct s_14454ed40_41 *)sub_141841490(v26->f0x14_32, v26->f0x40_32);
                                    v32 = *(float_u *)&local_b8[8];
                                    v29 = (struct s_14454ed40_42 *)a1->f0x980_64;
                                    if ((uint32_t)(uint64_t)v26 != 3) {
                                        v33 = (uint32_t)v27 << 6;
                                        v34 = 0;
                                        v35 = 10000.0f;
                                        do {
                                            v36 = v32 - *(float_u *)(((char *)((void *)v29)) + v34 + 8);
                                            v34 = v34 + 64;
                                            a1->f0xdd_8 = 0;
                                            v35 = f32_min_x86(v36, v35);
                                        } while (v33 != v34);
                                        v37 = as_u32(v35);
                                        a1->f0x1224_32 = v37;
                                        goto L_b38;
                                    }
                                    v30 = v32;
                                    v31 = ((char *)((void *)a1)) + 221;
                                }
                                v38 = ((char *)((void *)v29)) + 8;
                                v39 = 10000.0f;
                                v40 = v27;
                                do {
                                    v41 = v30 - *(float_u *)v38;
                                    if (!(v5 > v41)) {
                                        v26 = NULL;
                                    } else {
                                        a1->f0xa8_32 = v3;
                                        v26 = (struct s_14454ed40_41 *)(((uint64_t)v26 & 0xffffffffffffff00) | 1);
                                    }
                                    v39 = f32_min_x86(v41, v39);
                                    v42 = as_u32(v39);
                                    *(uint8_t *)v31 = (uint8_t)(uint64_t)v26;
                                    v38 = ((char *)(v38)) + 64;
                                    v40 = v40 - 1;
                                } while (v40 != 0);
                                a1->f0x1224_32 = v42;
                            }
                        L_b38:
                            sub_144e71130(a1->f0x998_32);
                            a1->f0x99e_16 = 0;
                            a1->f0x9a0_32 = 0;
                            v43 = (struct s_14454ed40_42 *)a1->f0x980_64;
                            if (v43 == NULL) {
                                a1->f0x1230_32 = 0;
                            } else {
                                memset(v43, 0, (uint32_t)a1->f0x99c_16 << 6);
                                if (a1->f0x99c_16 == 0) {
                                    a1->f0x1230_32 = 0;
                                } else {
                                    v44 = 0;
                                    v45 = 42;
                                    do {
                                        v44 = v44 + 1;
                                        v46 = a1->f0x980_64 + v45;
                                        *(uint64_u *)(v46 - 10) = 0xffffffff00000000;
                                        *(uint8_t *)v46 = 0;
                                        *(uint16_u *)(v46 - 2) = 0xffff;
                                        v45 = v45 + 64;
                                    } while (v44 < a1->f0x99c_16);
                                    a1->f0x1230_32 = 0;
                                }
                            }
                        }
                    }
                L_b43:
                    if (a1->f0xdd_8 == 1 && v3 - a1->f0xa8_32 > v2->f0x124_32) {
                        a1->f0xdd_8 = 0;
                    }
                    v6 = *(float_u *)&local_c8[8];
                    v47 = a1->f0xac_32;
                    if (v3 == v47 || !(v5 > a1->f0x1224_f32)) {
                        if (v11 == 0) goto L_b52;
                        a1->f0xde_8 = 0;
                        goto L_b52;
                    }
                    v8 = v47;
                }
                v48 = a1->f0x1220_f32 - v6;
                a1->f0x1228_f32 = v48;
                v49 = v48 / ((float)(int64_t)(uint64_t)(v3 - v8) * 0.001f);
                a1->f0x122c_f32 = v49;
                if (!(v49 > v2->f0x64_f32)) {
                    a1->f0xde_8 = 0;
                } else {
                    a1->f0xde_8 = 1;
                }
            L_b52:
                a1->f0x1220_f32 = v6;
                a1->f0xac_32 = v3;
                a1->f0x1230_32 = a1->f0x1230_32 + 1;
                return;
            }
        }
    }
    a1->f0xde_8 = 0;
    a1->f0xda_32 = 0;
    return;
}

void sub_14454f2b0(struct class_14662a280 *a1)
{
    struct s_14454f2b0_34 *v1;
    uint64_t v2, v12, v15;
    struct s_14454f2b0_32 *v3;
    uint8_t v4;
    uint128_t v5, v9;
    uint32_t v6, v8, v10;
    struct s_14454f2b0_36 *v7;
    struct s_14454f2b0_38 *v11;
    void *v13, *v14;
    struct s_1409519a0_0 *v16;

    if ((uint8_t)sub_1453b65a0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), 38) != 0) {
        if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_14454fd60)(a1->f0x40_64, 38)   != 0) {
            v1 = ((struct s_140a14bf0_36 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
            if (v1 == NULL) {
                return;
            }
            v2 = sub_140ed2e20(((void *)(a1->f0x40_64)));
            v3 = (struct s_14454f2b0_32 *)a1->f0x40_64;
            v4 = ((uint32_t)v2 > 1000) & ((v3->f0x680_8 & 0x40) >> 6);
            if (v4 != 1) {
                v5 = 0;
            } else {
                v6 = *(uint32_u *)(sub_140007d70(v3) + 156);
                v7 = (struct s_14454f2b0_36 *)sub_145148c90(v6);
                if (v7 == NULL) {
                    v5 = 0;
                } else {
                    v5 = v7->f0x358_32;
                }
            }
            v8 = *(uint32_u *)&g_14aa31c34;
            ((int8_t (*)(FD_ANYARGS))sub_145350910)(((char *)((void *)a1)) + 4660, v5, v8,   &v9);
            a1->f0xdc_8 = v4 & (as_f32((uint32_t)v9) > v1->f0x120_f32);
            v10 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
            v11 = (struct s_14454f2b0_38 *)sub_1450572a0(v10);
            if (v11 != NULL && (v11->f0x10_8 & 4) == 0) {
                a1->f0xdc_8 = 0;
            }
            if ((uint8_t)sub_1451ed070() == 0) {
                if ((a1->f0xdc_8 & 1) != 0) {
                    v12 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    if ((*(uint8_t *)(a1->f0x40_64 + 1664) & 8) == 0) goto L_b20;
                    if (a1->f0xd0_32 != 0) goto L_b20;
                    a1->f0xd0_32 = v8;
                    goto L_b20;
                }
            } else {
                a1->f0xdc_8 = 0;
            }
            if ((*(uint8_t *)(a1->f0x40_64 + 1664) & 8) != 0) {
                a1->f0xd0_32 = 0;
            }
            v12 = 0;
        L_b20:
            v13 = ((char *)((void *)a1)) + 132;
            sub_14454fa80(a1, v12, ((char *)((void *)v1)) + 28, ((struct s_140094bc0_1 *)(v13)));
            v14 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v13)));
            if (v14 == NULL) {
                return;
            }
            v15 = *(uint64_u *)(*(uint64_u *)v14 + 24);
            ((fn_t)v15)(v14, 0x56eda974, v15); return;
        }
    }
    v16 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 132)));
    if (v16 == NULL) {
        return;
    }
    sub_1409519a0(v16, 1, 0x7585d45d); return;
}

void sub_14454f490(struct class_14662a280 *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;
    uint8_t v3, v4, v5;
    struct s_14454f490_34 *v6, *v13, *v20;
    uint64_t v7, v14, v23;
    void *v8, *v10, *v11, *v12, *v15, *v17, *v18, *v19, *v22, *v24, *v26;
    struct s_14454f490_35 *v9;
    struct s_14454f490_36 *v16;
    uint32_t v21;
    struct s_14454f490_38 *v25;
    struct s_1409519a0_0 *v27;
    struct s_1409519a0_0 *v28;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint8_t local_4e[38];

    if ((uint8_t)sub_14454fd60(((struct class_1465fb480 *)(a1->f0x40_64))) == 0) {
        a1->f0xdd_16 = 0;
    } else {
        if (a1->f0xd9_8 != a1->f0xd8_8) {
            v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 148)));
            if (v1 != NULL) {
                sub_1409519a0(v1, 1, 0x7585d45d);
            }
            v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 140)));
            if (v2 != NULL) {
                sub_1409519a0(v2, 1, 0x7585d45d);
            }
        }
        v3 = a1->f0xe0_8;
        v4 = a1->f0xe1_8;
        a1->f0xdf_8 = v4;
        if (v3 != 1) {
            v5 = v4;
        } else {
            a1->f0xdd_8 = 1;
            a1->f0xdf_8 = 0;
            v5 = 0;
        }
        if ((uint8_t)sub_1451ed070() == 0) {
            if (v5 != 0) {
                if ((uint8_t)sub_1453b65a0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), 42) != 0) {
                    v6 = ((struct s_14454f490_34 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
                    if (v6 != NULL) {
                        v7 = ((int8_t (*)(FD_ANYARGS))sub_1453f62a0)(*(uint8_t *)(a1->f0x40_64 + 288), 42);
                        sub_14454fbe0(a1, &local_408, (uint8_t)v7);
                        v8 = ((char *)((void *)a1)) + 148;
                        if (sub_144da31b0(((struct s_140837590_37 *)(v8))) == 0) {
                            sub_1452b3070(((struct s_1402232b0_2 *)(&local_3c8)));
                            local_3c8 = local_408;
                            sub_1452b2ef0(((struct s_14018e5b0_0 *)(a1)), v6->f0x5c_64, ((struct s_140094bc0_1 *)(v8)), ((struct s_1452b2ef0_3 *)(&local_3c8)), (uint8_t)v7);
                            sub_144de1380(local_4e);
                        }
                        v9 = (struct s_14454f490_35 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
                        if (v9 != NULL) {
                            v10 = (void *)(v9->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0));
                            local_3d8 = local_408;
                            sub_145020110(((struct s_14501fd90_1 *)(v10)), &local_3d8, 1);
                            v11 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
                            v12 = *(ptr_u *)v11;
                            VTCALL(v12, 3)(v11, 0x2f08da5e, v12);
                        }
                    }
                }
            }
        } else {
            a1->f0xdf_8 = 0;
            a1->f0xdd_16 = 0;
        }
        if (a1->f0xdd_8 == 1) {
            if ((uint8_t)sub_1453b65a0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), 41) != 0) {
                v13 = ((struct s_14454f490_34 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
                if (v13 != NULL) {
                    v14 = ((int8_t (*)(FD_ANYARGS))sub_1453f62a0)(*(uint8_t *)(a1->f0x40_64 + 288), 41);
                    sub_14454fbe0(a1, &local_408, (uint8_t)v14);
                    v15 = ((char *)((void *)a1)) + 140;
                    if (sub_144da31b0(((struct s_140837590_37 *)(v15))) == 0) {
                        sub_1452b3070(((struct s_1402232b0_2 *)(&local_3c8)));
                        local_3c8 = local_408;
                        sub_1452b2ef0(((struct s_14018e5b0_0 *)(a1)), v13->f0x24_64, ((struct s_140094bc0_1 *)(v15)), ((struct s_1452b2ef0_3 *)(&local_3c8)), (uint8_t)v14);
                        sub_144de1380(local_4e);
                    }
                    v16 = (struct s_14454f490_36 *)sub_144da31b0(((struct s_140837590_37 *)(v15)));
                    if (v16 != NULL) {
                        v17 = (void *)(v16->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v16->f0x7e_8 * 0x8ad0 + 0x8ac0));
                        local_3e8 = local_408;
                        sub_145020110(((struct s_14501fd90_1 *)(v17)), &local_3e8, 1);
                        v18 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v15)));
                        v19 = *(ptr_u *)v18;
                        VTCALL(v19, 3)(v18, 0x2f08da5e, v19);
                    }
                }
            }
        }
        if (a1->f0xde_8 == 1) {
            if ((uint8_t)sub_1453b65a0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), 43) != 0) {
                v20 = ((struct s_14454f490_34 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
                if (v20 != NULL) {
                    v21 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_140007d70)(a1->f0x40_64, 43)   + 156);
                    v22 = (void *)sub_14506c3d0(v21);
                    if (v22 != NULL) {
                        if (sub_144dd9c70(((struct class_146629d10 *)(VCALL(v22, 44)(v22))), 0x99896358) != 0) {
                            v23 = sub_1453f62a0(*(uint8_t *)(a1->f0x40_64 + 288));
                            sub_14454fbe0(a1, &local_408, (uint8_t)v23);
                            v24 = ((char *)((void *)a1)) + 156;
                            if (sub_144da31b0(((struct s_140837590_37 *)(v24))) == 0) {
                                sub_1452b3070(((struct s_1402232b0_2 *)(&local_3c8)));
                                local_3c8 = local_408;
                                sub_1452b2ef0(((struct s_14018e5b0_0 *)(a1)), v20->f0x2c_64, ((struct s_140094bc0_1 *)(v24)), ((struct s_1452b2ef0_3 *)(&local_3c8)), (uint8_t)v23);
                                sub_144de1380(local_4e);
                            }
                            v25 = (struct s_14454f490_38 *)sub_144da31b0(((struct s_140837590_37 *)(v24)));
                            if (v25 != NULL) {
                                v26 = (void *)(v25->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v25->f0x7e_8 * 0x8ad0 + 0x8ac0));
                                local_3f8 = local_408;
                                sub_145020110(((struct s_14501fd90_1 *)(v26)), &local_3f8, 1);
                            }
                        }
                    }
                }
            }
        }
    }
    if (a1->f0xdf_8 == 0) {
        v27 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 148)));
        if (v27 != NULL) {
            sub_1409519a0(v27, 1, 0x7585d45d);
        }
    }
    if (a1->f0xdd_8 == 0) {
        v28 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 140)));
        if (v28 != NULL) {
            sub_1409519a0(v28, 1, 0x7585d45d);
        }
    }
    return;
}

void sub_14454f920(struct class_14662a280 *a1)
{
    uint8_t v1, v3;
    uint32_t v2;
    void *v4, *v7, *v8, *v10;
    struct s_14454f920_32 *v5;
    struct s_14454f920_35 *v6;
    uint64_t v9;
    uint64_t local_20;

    a1->f0xdb_8 = 0;
    if ((*(uint8_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 177) & 4) != 0) {
        v1 = 1;
    } else if ((uint8_t)sub_14502f040(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), 0) == 0) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    if ((uint32_t)sub_144ec3460(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), 8) != 0) {
        a1->f0xdb_8 = 1;
    }
    v2 = (uint32_t)sub_144ec3460(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), 9);
    v3 = v1 | (v2 == 0x20f1cded) | (v2 == 0x9872324c);
    a1->f0xda_8 = v3;
    v4 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v4 == NULL) {
        return;
    }
    local_20 = *(uint64_u *)(((char *)(v4)) + (v2 != 0x9872324c ? ((uint64_t)(v2 != 0x20f1cded) << 3) + 60 : 52));
    sub_14454fa80(a1, v3, &local_20, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 116)));
    sub_14454fa80(a1, a1->f0xdb_8, ((char *)(v4)) + 296, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 108)));
    v5 = (struct s_14454f920_32 *)a1->f0x40_64;
    v6 = (struct s_14454f920_35 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v5, 44)(v5))), 0x99896358);
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v4)) + 76;
    v8 = ((char *)((void *)a1)) + 124;
    if (v6->f0x14e7_8 != 1) {
        v9 = 0;
    } else {
        v10 = (void *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
        v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(v10, 144))(v10, 1);
    }
    sub_14454fa80(a1, v9, v7, ((struct s_140094bc0_1 *)(v8)));
    return;
}

void sub_14454fa80(struct class_14662a280 *a1, uint8_t a2, void *a3, struct s_1404a7310_2 *a4)
{
    struct s_1409519a0_0 *v1;
    struct s_14454fa80_32 *v2;
    void *v3;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_5e[46];

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(a4)));
    if (a2 == 0) {
        if (v1 != NULL) {
            sub_1409519a0(v1, 1, 0x7585d45d); return;
        }
    } else {
        if (v1 != NULL && a1->f0xd9_8 != a1->f0xd8_8) {
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(a4))))), 1, 0x7585d45d);
        }
        if (sub_144da31b0(((struct s_140837590_37 *)(a4))) == 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(&local_3d8)));
            sub_14454fbe0(a1, &local_3e8, a1->f0xd9_8);
            local_3d8 = local_3e8;
            sub_1452b2ef0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)a3, a4, ((struct s_1452b2ef0_3 *)(&local_3d8)), a1->f0xd9_8);
            sub_144de1380(local_5e);
        }
        if (sub_144da31b0(((struct s_140837590_37 *)(a4))) != 0) {
            sub_14454fbe0(a1, &local_3d8, a1->f0xd9_8);
            v2 = (struct s_14454fa80_32 *)sub_144da31b0(((struct s_140837590_37 *)(a4)));
            v3 = (void *)(v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_3f8 = local_3d8;
            sub_145020110(((struct s_14501fd90_1 *)(v3)), &local_3f8, 1);
        }
    }
    return;
}

void sub_14454fbe0(struct class_14662a280 *a1, void *a2, uint8_t a3)
{
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    *(uint128_t *)a2 = 0;
    if (a3 == 0) {
        local_38 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
        sub_144dc3790(&local_38, &local_28);
        local_48 = local_28;
        sub_144f3ce30(a2, &local_48);
        return;
    }
    sub_14454fc50(a1, a2); return;
}

void sub_14454fc50(struct class_14662a280 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v3;
    uint128_t local_48;

    local_48 = 0;
    v1 = (uint32_t)sub_140301c00(((struct class_1463e5de0 *)(*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 32))));
    if (v1 == -1) {
        v2 = 0;
    } else {
        sub_140372640(((void *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), v1, &local_48);
        v2 = local_48;
    }
    v3 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    v4 = *(uint128_t *)(v3 + 112);
    v5 = (uint32_t)v2;
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v7 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)(v3 + 96), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)(v3 + 80), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(v3 + 64), v4)));
    v8 = v_shuffle32x4(v7, v4, 0, 1, 2, 7);
    v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v8));
    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    return;
}
