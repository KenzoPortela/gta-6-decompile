#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_14010afa0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/network/network_140863610.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/peds/peds_140bb3770.h"
#include "americas/src/sub_story/game/scene/scene_141286820.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/stats/stats_1413c9d70.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/peds/peds_143990a80.h"
#include "americas/src/sub_story/game/peds/peds_143990cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f7b570.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/VisemeContinuePostAudio.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"
#include "americas/src/sub_story/game/audio/audio_1451dc370.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/renderer/renderer_145216f80.h"

void sub_140321c30(struct s_140321c30_0 *a1, uint8_t a2, struct s_14010afa0_1 *a3)
{
    uint64_t v1, v4, v16;
    void *v2, *v5, *v17;
    struct s_14010afa0_1 *v3;
    uint8_t v6, v7, v8, v9, v10, v11, v12, v18, v19, v20, v21, v22, v23, v24;
    struct s_140321c30_32 *v13;
    uint32_t v14;
    struct s_1451dbdb0_0 *v15;
    uint128_t v25;
    struct s_1403223c0_0 *v26;

    v1 = a1->f0x8_64;
    v2 = (void *)a1->f0x30_64;
    if (v2 == NULL) {
        v3 = a3;
    } else {
        sub_14095f180(v2, 0, 0);
        v3 = (struct s_14010afa0_1 *)__clobbered_r8;
    }
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v5 = ((char *)(v2)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 == 30) {
        v7 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v7 != 30) {
            v8 = v7;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v8 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v8 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v8 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) goto L_140321c8f;
                        v8 = v12;
                    }
                }
            }
        }
    } else {
        v8 = v6;
    }
    v13 = ((struct s_140321c30_32 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v8 << 3) + 160)));
    if (v13 != NULL) {
        v13->f0xeb_8 = v13->f0xeb_8 | 0x10;
    }
L_140321c8f:
    v14 = *(uint32_u *)*(uint64_u *)&g_14a02d000;
    if ((uint8_t)sub_144eec1e0(v14) != 0 || (a1->f0x21b_8 & 0x20) != 0) {
    } else {
        v15 = (struct s_1451dbdb0_0 *)sub_1450bcca0(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
        if (v15 == NULL) {
        } else {
            sub_1451dbdb0(v15);
            v3 = (struct s_14010afa0_1 *)__clobbered_r8;
        }
    }
    v16 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39d98 << 1) * 3;
    v17 = ((char *)(v2)) + v16;
    v18 = *(uint8_t *)(((char *)(v17)) + 24);
    if (v18 == 30) {
        v19 = *(uint8_t *)(((char *)(v17)) + 25);
        if (v19 != 30) {
            v20 = v19;
        } else {
            v21 = *(uint8_t *)(((char *)(v17)) + 26);
            if (v21 != 30) {
                v20 = v21;
            } else {
                v22 = *(uint8_t *)(((char *)(v17)) + 27);
                if (v22 != 30) {
                    v20 = v22;
                } else {
                    v23 = *(uint8_t *)(((char *)(v17)) + 28);
                    if (v23 != 30) {
                        v20 = v23;
                    } else {
                        v24 = *(uint8_t *)(((char *)(v17)) + 29);
                        if (v24 == 30) {
                            ((int8_t (*)(FD_ANYARGS))sub_144f7b570)(a1, 2 - (uint32_t)a2,   &v25);
                            sub_14004b660(a1, v25, ((uint64_t)v3 & 0xffffffffffffff00) | 1, a3); return;
                        }
                        v20 = v24;
                    }
                }
            }
        }
    } else {
        v20 = v18;
    }
    v26 = ((struct s_140001140_32 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v20 << 3) + 160)));
    if (v26 == NULL) {
        ((int8_t (*)(FD_ANYARGS))sub_144f7b570)(a1, 2 - (uint32_t)a2,   &v25);
        sub_14004b660(a1, v25, ((uint64_t)v3 & 0xffffffffffffff00) | 1, a3); return;
    }
    sub_1403223c0(v26);
    v3 = (struct s_14010afa0_1 *)__clobbered_r8;
    ((int8_t (*)(FD_ANYARGS))sub_144f7b570)(a1, 2 - (uint32_t)a2,   &v25);
    sub_14004b660(a1, v25, ((uint64_t)v3 & 0xffffffffffffff00) | 1, a3); return;
}

void sub_140321dc0(struct s_140321dc0_0 *a1)
{
    void *v1;
    struct s_1431ad3c0_1 *v2;
    struct s_143990a80_0 *v3;

    if ((a1->f0x588_8 & 0x10) == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 152;
    if ((uint8_t)sub_1451a42b0(((struct s_140241810_32 *)(v1))) == 0) {
        return;
    }
    v2 = (struct s_1431ad3c0_1 *)sub_140385180(((struct s_140241810_32 *)(v1)), a1->f0x120_32);
    if (v2 == NULL) {
        sub_143990cb0(a1); return;
    }
    v3 = (struct s_143990a80_0 *)sub_1451dc340(a1->f0x8_64);
    if (v3 != NULL) {
        sub_143990a80(v3, v2, ((char *)((void *)a1)) + 324);
        a1->f0x588_8 = a1->f0x588_8 & 0xef;
    }
    return;
}

void sub_140321e40(struct s_140321e40_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v3;
    uint64_t v2;
    uint32_t v4, v8, v10, v11;
    struct s_140321e40_35 *v5;
    struct s_140321e40_36 *v6;
    struct s_140321e40_37 *v7;
    struct s_140433e80_0 *v9;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    if (*(uint16_u *)(((char *)(sub_145073c10())) + 3068) != 4) {
        if (*(uint16_u *)(((char *)(sub_145073c10())) + 3068) != 1) {
            v1 = (void *)sub_144e76200();
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1, 1, 1)   == 0) {
                return;
            }
            a2 = __clobbered_rdx;
            a3 = __clobbered_r8;
        }
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = (void *)(v2 + 156);
    v4 = *(uint32_u *)v3;
    if ((uint8_t)sub_144e238f0(v4) == 0) {
        v5 = (struct s_140321e40_35 *)sub_14520d610();
        if (v5 == NULL) {
            return;
        }
        v6 = (struct s_140321e40_36 *)sub_144da6540(v5->f0x9c_32);
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_140321e40_37 *)v6->f0x10c8_64;
        if (v7 == NULL || v7->f0x1778_64 != v2) {
            return;
        }
    } else if ((uint8_t)sub_144e23920(v4) == 0) {
        return;
    }
    sub_1451dc1e0(a1, a2, a3);
    v8 = *(uint32_u *)v3;
    v9 = (struct s_140433e80_0 *)sub_1451dc370(v8);
    if (v9 != NULL) {
        v10 = v8;
    } else {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v2)), *(uint16_u *)(v2 + 192), 0x2001c, 1, 1, 1, 1, 5);
        v11 = *(uint32_u *)v3;
        v9 = (struct s_140433e80_0 *)sub_1451dc370(v11);
        v10 = v11;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e23920(v10) == 0), 0)) {
        sub_1412dd690(&local_34, *(uint32_u *)(*(uint64_u *)(v2 + 32) + 612));
        sub_141286820(a1, local_34, 12, 1); return;
    }
    sub_1409960e0(&local_2c);
    sub_1412de2e0(&local_30, *(uint32_u *)(*(uint64_u *)(v2 + 32) + 612));
    sub_140863610(a1, local_30, 55, local_2c, 0);
    if (v9 == NULL) {
        return;
    }
    sub_140433e80(v9, 12); return;
}

int32_t sub_140322000(struct s_140322000_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint32_t v2;
    uint64_t local_20;

    sub_140347fd0(&local_20, ((struct s_1400716e0_0 *)(&g_147bc8d00)));
    *(uint32_u *)a2 = 0xffffffff;
    *(uint32_u *)a3 = 0xffffffff;
    v1 = (void *)a1->f0x1c8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 11))(v1, a2, a3);
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(local_20)));
    return v2;
}

int8_t class_14631ee50::vf6()
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = this->f0xb8c_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)(g_14aa31a7c + ((uint64_t)this->f0xa84_32 << 5));
        v3 = this->vt->vf37(this, &g_14aa282e0);
        if (v2 <= (uint32_t)v3 + v1) {
            return 1;
        }
    }
    return 0;
}

int32_t class_14631ee50::vf37()
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1403220f0(this->f0xa60_32, this->f0xa6c_32);
    v2 = (uint32_t)v1 + this->f0xb94_32;
    return sub_140322100(this->f0xa88_16, v2);
}

uint32_t sub_1403220f0(uint32_t a1, uint32_t a2)
{
    return a2 > a1 ? a2 : a1;
}

int32_t sub_140322100(int16_t a1, int32_t a2)
{
    float v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (float)a2;
        v2 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(exp2f((float)(int32_t)a1 * -0.00083333335f))) * v1);
    } else {
        v2 = a2;
    }
    return v2;
}

int8_t class_14631ed10::vf11(void *a2, void *a3)
{
    void *v1;
    struct s_140322140_32 *v2, *v6;
    struct s_144da31b0_0 *v3;
    struct s_140322140_34 *v4;
    uint32_t v5;
    struct s_140322140_33 *v7;

    *(uint32_u *)a2 = 0xffffffff;
    *(uint32_u *)a3 = 0xffffffff;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf6)(this)   == 0) {
        return *(uint32_u *)a3 != -1;
    }
    v1 = ((char *)((void *)this)) + 456;
    v2 = (struct s_140322140_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = ((struct s_140837590_37 *)(((char *)((void *)this)) + 8));
        v4 = (struct s_140322140_34 *)sub_144da31b0(v3);
        if (v4 != NULL && (int32_t)v4->f0x58_32 >= 0) {
            v5 = 0;
        } else {
            v3 = ((struct s_140837590_37 *)(((char *)((void *)this)) + 16));
            v6 = (struct s_140322140_32 *)sub_144da31b0(v3);
            if (v6 == NULL) {
                return *(uint32_u *)a3 != -1;
            }
            if ((int32_t)v6->f0x58_32 <= -1) {
                return *(uint32_u *)a3 != -1;
            }
            v5 = 1;
        }
        *(uint32_u *)a2 = (uint32_t)sub_140322210(((struct s_140322210_0 *)(sub_144da31b0(v3))));
        v7 = (struct s_140322140_33 *)this->sub_142a9b990(v5);
    } else {
        if ((int32_t)v2->f0x58_32 < 0) {
            return *(uint32_u *)a3 != -1;
        }
        *(uint32_u *)a2 = (uint32_t)sub_140322210(((struct s_140322210_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))));
        v7 = (struct s_140322140_33 *)sub_145216f80(this);
    }
    *(uint32_u *)a3 = v7->f0x114_32;
    return *(uint32_u *)a3 != -1;
}

int32_t sub_140322210(struct s_140322210_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x40_32;
    return sub_144f1e280(v1, a1->f0x58_32, *(uint32_u *)(g_14aa31a7c + (((uint32_t)a1->f0x7f_8 & 0x1f) << 5)));
}

void sub_140322240(struct s_140322240_0 *a1, uint32_t a2)
{
    a1->f0x28_32 = (uint32_t)sub_1413ca020(a2, a1, a1->f0x28_32);
    return;
}

void sub_140322260(struct s_140322260_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x28_32;
    if (v1 <= 9) {
        a1->f0x28_32 = v1 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2)) = a2;
    }
    return;
}

void sub_140322280(struct s_140322280_0 *a1, struct s_1403222f0_0 *a2)
{
    if (__builtin_expect(!!(a1->f0x0_64 == (uint64_t)a2), 0)) {
        return;
    }
    sub_14068adf0(a1);
    sub_1403222b0(a1, a2); return;
}

void sub_1403222b0(void *a1, struct s_1403222f0_0 *a2)
{
    *(ptr_u *)a1 = a2;
    if (a2 == NULL) {
        return;
    }
    sub_1403222f0(a2, a1); return;
}

int8_t sub_1403222d0(uint64_t a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_144f12500(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)))) + 533) & 1;
    return v1;
}

void sub_1403222f0(struct s_1403222f0_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8d00)));
    v1 = a1->f0x90_16;
    v2 = (void *)a1->f0x88_64;
    if (v1 != a1->f0x92_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v4 = (void *)sub_144d9c140(8, ((uint64_t)v1 << 3) + 64);
        if (__builtin_expect(!!(v1 != 0), 0)) {
            memcpy(v4, v2, (uint32_t)v1 << 3);
        }
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x92_16 = v1 + 8;
        a1->f0x88_64 = (uint64_t)v4;
        v3 = a1->f0x90_16;
    }
    a1->f0x90_16 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = a2;
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8d00))); return;
}

void sub_1403223c0(struct s_1403223c0_0 *a1)
{
    void *v1;
    uint64_t v2, v9;
    uint8_t v3, v6, v10;
    struct s_1403223c0_32 *v4;
    struct s_1403223c0_33 *v5;
    struct s_1403223c0_34 *v7;
    struct s_1403223c0_35 *v8;
    struct s_1403223c0_36 *v11;

    v1 = (void *)a1->f0x8_64;
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
    v3 = *(uint8_t *)(((char *)(v1)) + v2 + 25);
    if (v3 != 30) {
        v4 = ((struct s_1403223c0_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v3 << 3) + 160)));
        if (v4 != NULL) {
            v5 = (struct s_1403223c0_33 *)v4->f0x18_64;
            if (v5 != NULL) {
                sub_144ffb190(((struct s_14003bdc0_0 *)(((char *)((void *)v5)) + (uint64_t)v5->f0x10_32 * 48 + 24)), 0x7d78bbf7, 0, 1);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v5)) + (uint64_t)v5->f0x10_32 * 48 + 24)), 0xc375efe0, 0);
                v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
                v1 = (void *)a1->f0x8_64;
            }
        }
    }
    v6 = *(uint8_t *)(((char *)(v1)) + v2 + 27);
    if (v6 != 30) {
        v7 = ((struct s_1403223c0_34 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v6 << 3) + 160)));
        if (v7 != NULL) {
            v8 = (struct s_1403223c0_35 *)v7->f0x18_64;
            if (v8 != NULL) {
                sub_144ffb190(((struct s_14003bdc0_0 *)(((char *)((void *)v8)) + (uint64_t)v8->f0x10_32 * 48 + 24)), 0xb600efef, 0, 1);
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)v8)) + (uint64_t)v8->f0x10_32 * 48 + 24)), 0xc375efe0, 0);
                v1 = (void *)a1->f0x8_64;
            }
        }
    }
    v9 = sub_144db7870(v1);
    v10 = *(uint8_t *)(v9 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v10 != 255) {
        v11 = ((struct class_146560330 *)(*(ptr_u *)(v9 + ((uint64_t)v10 << 3) + 16)));
        if (v11 != NULL) {
            if ((uint8_t)sub_144ffb390(v11, 0, 0xd1b42067) != 0) {
                ((void (*)(FD_ANYARGS))sub_140bb38c0)(v11->f0x20_32, v11->f0x28_64, 103);
                sub_144ffb590(v11->f0x20_32, ((void *)(v11->f0x28_64)), 0); return;
            }
        }
    }
    return;
}
