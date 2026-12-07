#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c6f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7920.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/task/ai_140986710.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/audio/audio_1411d2f50.h"
#include "americas/src/sub_story/game/task/ai_1412f5b10.h"
#include "americas/src/sub_story/game/task/ai_1412f5f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eaa10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eaf30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eafb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eb600.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eb6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141804980.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af32c0.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/task/ai_14286ca90.h"
#include "americas/src/sub_story/game/task/ai_14286cc80.h"
#include "americas/src/sub_story/game/task/ai_14286cd80.h"
#include "americas/src/sub_story/game/task/ai_143693650.h"
#include "americas/src/sub_story/game/task/ai_1436936f0.h"
#include "americas/src/sub_story/game/task/ai_1436ba510.h"
#include "americas/src/sub_story/game/task/ai_1436bc8a0.h"
#include "americas/src/sub_story/game/task/ai_1436bd2c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/text/text_145268520.h"

int32_t class_146499490::vf74(struct s_1412f5b50_0 *a2)
{
    return ((struct class_1464961c0 *)((struct class_1464961c0 *)this))->vf74(a2);
}

void *class_1464961c0::vf167(void *a2)
{
    *(uint32_u *)a2 = this->f0xa60_8 == 0 ? (uint32_t)0 : 0xd1a31d1c;
    return a2;
}

int8_t class_1464961c0::vf169()
{
    struct s_1413eb630_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1413eb630_0 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = sub_1413eb630(v1);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}

int32_t class_1464961c0::vf171()
{
    struct s_1436c6fb0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1436c6fb0_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 28) & 4) != 0 || (*(uint8_t *)(v3 + 168) & 4) != 0) {
            return 0;
        }
    }
    return sub_1413eb6e0(v2);
}

int8_t sub_1436c7000(void)
{
    struct s_1436c7000_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_1436c7030(v1->f0x9c_32);
        v2 = (uint32_t)v3 != 0;
    }
    return v2;
}

int32_t sub_1436c7030(uint32_t a1)
{
    uint32_t v1, v2, v3;

    if ((uint8_t)sub_144e52860(a1) != 0) {
        v1 = (uint32_t)sub_1404c2d80(a1, 29);
        if (v1 != 0) {
            v2 = *(uint32_u *)&g_14abbef40;
            v3 = v1 + 0x2710;
            if (v3 > v2) {
                return sub_1401a7920(v3, v2);
            }
        }
    }
    return 0;
}

int32_t class_1464961c0::vf74(struct s_1412f5b50_0 *a2)
{
    uint64_t v1;

    v1 = ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    return sub_1436c70b0(a2, __noarg);
}

int32_t sub_1436c70b0(struct s_1436c70b0_0 *a1, uint64_t a2)
{
    struct s_1436c70b0_32 *v1, *v7, *v8;
    uint64_t v2, v5, v9, v11, v15;
    struct s_1436c70b0_33 *v3;
    uint32_t v4, v10;
    struct s_1436c70b0_36 *v6;
    struct s_144f02e30_0 *v12;
    struct s_1436c70b0_38 *v13;
    struct s_1436c70b0_39 *v14;
    uint8_t local_19;

    v1 = (struct s_1436c70b0_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = sub_144ef6280(v1->f0x9c_32);
        if (v2 != 0) {
            if ((*(uint8_t *)(v2 + 58) & 8) != 0 || (*(uint8_t *)(v2 + 198) & 8) != 0) {
                return 53;
            }
        }
    }
    v3 = (struct s_1436c70b0_33 *)a1->f0x0_64;
    v4 = v3->f0x9c_32;
    v5 = sub_144ef6280(v4);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 103) & 0x40) != 0 || (*(uint8_t *)(v5 + 243) & 0x40) != 0) {
            return 53;
        }
    }
    if (*(int8_t *)(*(uint64_u *)(((char *)(sub_144da6540(v4))) + 4264) + 3250) >= 0) {
        if ((uint8_t)sub_144edd090(v3, (a2 & 0xffffffffffffff00) | 1, 1) == 0) goto L_b12;
        v3 = (struct s_1436c70b0_33 *)a1->f0x0_64;
    }
    v6 = (struct s_1436c70b0_36 *)sub_144edcc30(v3, 0);
    if (v6 != NULL && (*(uint8_t *)(v6->f0x10_64 + 869) & 0x20) != 0) {
        return 56;
    }
L_b12:
    v7 = (struct s_1436c70b0_32 *)a1->f0x38_64;
    if (v7 == NULL) {
        return 1;
    }
    local_19 = 0;
    sub_140bc9470(((struct s_1400016d0_33 *)(a1->f0x0_64)), v7, &local_19);
    v8 = (struct s_1436c70b0_32 *)a1->f0x38_64;
    if (local_19 == 1) {
        if ((uint8_t)sub_140bc9570(v8->f0x9c_32) != 0) {
            return 162;
        }
    }
    if ((a1->f0x71_8 & 8) != 0) {
        v9 = sub_14223a870(((struct s_1400016d0_33 *)(a1->f0x0_64)), v8);
    } else {
        v10 = v8->f0x9c_32;
        if (sub_144e58980(v10) != 0) {
            v11 = sub_144f3aef0(v10);
            if (v11 != 0) {
                if ((uint32_t)sub_14068e110(((void *)(v11 + 1232)), 35) != 0) {
                    return 98;
                }
            }
            v12 = (struct s_144f02e30_0 *)sub_144f02de0(v10);
            if (v12 != NULL) {
                v13 = (struct s_1436c70b0_38 *)sub_144f02e30(v12, 0);
                if (v13 != NULL) {
                    v14 = (struct s_1436c70b0_39 *)sub_144f3a220(v13->f0xe80_32);
                    if (v14 != NULL) {
                        v15 = sub_144f3aef0(v14->f0x9c_32);
                        if (v15 != 0) {
                            if ((uint32_t)sub_14068e110(((void *)(v15 + 1232)), 35) != 0) {
                                return 98;
                            }
                        }
                    }
                }
            }
        }
        v9 = sub_14223aa00(((struct s_1400016d0_33 *)(a1->f0x0_64)), v8);
    }
    if ((uint32_t)v9 != 1) {
        return v9;
    }
    return 1;
}

int32_t class_1464961c0::vf50(struct s_14014d5f0_0 *a2)
{
    uint64_t v1;

    v1 = ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf50(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    return sub_1436c72c0(a2);
}

int32_t sub_1436c72c0(struct s_1436c72c0_0 *a1)
{
    struct s_1436c72c0_32 *v1, *v8, *v10, *v11;
    bool v2;
    uint32_t v3;
    struct s_1436c72c0_33 *v4;
    uint64_t v5, v7, v9;
    struct s_1436c72c0_35 *v6;
    struct s_1436bc8a0_0 *v12;

    v1 = (struct s_1436c72c0_32 *)a1->f0x38_64;
    v2 = v1 == NULL;
    if (!v2) {
        v3 = v1->f0x9c_32;
        v4 = (struct s_1436c72c0_33 *)sub_144e59150(v3);
        if (v4 != NULL) {
            if ((*(uint8_t *)(((char *)(sub_144ef6450(v4->f0x15c_16))) + 154) & 8) != 0) {
                return 584;
            }
        }
        v5 = sub_144ef6280(v3);
        if (v5 != 0) {
            if ((*(uint8_t *)(v5 + 79) & 0x10) != 0 || (*(uint8_t *)(v5 + 219) & 0x10) != 0) {
                return 46;
            }
        }
    }
    v6 = (struct s_1436c72c0_35 *)a1->f0x0_64;
    v7 = sub_144ef6280(v6->f0x9c_32);
    if (v7 != 0) {
        if (*(int8_t *)(v7 + 88) < 0 || *(int8_t *)(v7 + 228) < 0) {
            return 44;
        }
    }
    if (v2) {
        v8 = NULL;
    } else {
        v9 = sub_1413eaf30(v6, ((struct s_1400016d0_33 *)(v1)));
        v8 = (struct s_1436c72c0_32 *)a1->f0x38_64;
        if ((uint8_t)v9 != 0) {
            if (v8 != NULL) {
                if ((uint8_t)sub_14223b530(v8->f0x9c_32) != 0) {
                    return 166;
                }
            }
            return 163;
        }
        v6 = (struct s_1436c72c0_35 *)a1->f0x0_64;
    }
    if ((uint8_t)sub_140d383a0(v6, ((struct s_1400016d0_33 *)(v8)), 0, 0) != 0) {
        if ((uint8_t)sub_140d38480(*(uint32_u *)(a1->f0x0_64 + 156), ((struct s_1400016d0_33 *)(a1->f0x38_64))) == 0) {
            return 126;
        }
    }
    v10 = (struct s_1436c72c0_32 *)a1->f0x38_64;
    if (v10 != NULL) {
        if ((uint8_t)sub_1413eac20(v10->f0x9c_32) != 0) {
            return 108;
        }
        v11 = (struct s_1436c72c0_32 *)a1->f0x38_64;
        if (v11 != NULL) {
            if ((uint8_t)sub_1413eac00(((struct s_1400016d0_33 *)(a1->f0x0_64)), v11) != 0) {
                return 643;
            }
        }
    }
    v12 = (struct s_1436bc8a0_0 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x8dfb354);
    if (v12 != NULL) {
        if ((uint32_t)sub_1436bd2c0(v12, a1) == 1) {
            return 126;
        }
    }
    return 1;
}

struct class_146498ee0 *class_146498ee0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146498380 *)((struct class_146498380 *)this))->ctor(0x137e3a95, a2, a3, 27);
    this->vt = ((struct class_146498ee0_vtbl *)((void *)&g_146498ee0));
    this->f0xa60_8 = 0;
    return this;
}

struct class_146498380 *class_146498380::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint32_t a5)
{
    ((struct class_146495c20 *)((struct class_146495c20 *)this))->ctor(a2, a3, a4, a5, 0);
    this->vt = ((struct class_146498380_vtbl *)((void *)&g_146498380));
    return this;
}

uint64_t class_146498380::vf47(void *a2)
{
    uint32_t v1;
    struct s_1436c74c0_33 *v2;
    struct s_14286ca90_0 *v3;

    v1 = this->f0x70_32;
    if (v1 == 1 || v1 == 76) {
        v2 = (struct s_1436c74c0_33 *)(uint64_t)v1;
    } else {
        v2 = (struct s_1436c74c0_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a2 + 156));
        if (v2 != NULL) {
            v3 = (struct s_14286ca90_0 *)v2->f0x10e8_64;
            if (v3 != NULL) {
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14286ca90)(v3)));
            }
        }
    }
    return   (uint64_t)v2;
}

int32_t class_146498ee0::vf50(struct s_14014d5f0_0 *a2)
{
    uint64_t v1;

    v1 = ((struct class_146498380 *)((struct class_146498380 *)this))->vf50(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    return sub_1413ead70(a2);
}

__regs_t class_146498380::vf63(struct s_1400016d0_33 *a2)
{
    struct s_1436c7530_32 *v1;
    struct s_1436c7530_33 *v2;
    struct s_1436c7530_34 *v3;
    uint128_t v4;
    struct s_14286ca90_0 *v5;

    v1 = (struct s_1436c7530_32 *)this->f0x1f0_64;
    if (v1 != NULL) {
        v2 = (struct s_1436c7530_33 *)v1->f0xc40_64;
        if (v2 == NULL) goto L_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xd4472091)   == 0) goto L_b5;
        if ((uint8_t)sub_1422d74f0(((struct s_1422d74f0_0 *)(v1->f0xc40_64))) == 0) goto L_b5;
    }
    v3 = (struct s_1436c7530_34 *)this->vt->vf180(this, a2,   &v4);
    if ((uint8_t)(uint64_t)v3 == 0) {
        return __regs(  (uint64_t)v3,   v4);
    }
L_b5:
    ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf63(a2, (uint64_t)(&v4));
    v3 = (struct s_1436c7530_34 *)sub_144da6540(a2->f0x9c_32);
    if (v3 == NULL) {
        return __regs(  (uint64_t)v3,   v4);
    }
    v5 = (struct s_14286ca90_0 *)v3->f0x10e8_64;
    if (v5 == NULL) {
        return __regs(  (uint64_t)v3,   v4);
    }
    return __tailcall(sub_14286ca90(v5));
}

uint64_t class_146498380::vf71(struct s_1401af510_1 *a2, struct s_1411d2f50_2 *a3)
{
    int64_t v1;
    struct s_1436c75d0_32 *v2;
    float v3;
    uint32_t v4;

    v1 = ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf71(a2, a3);
    a2->f0x171_8 = 0;
    v2 = (struct s_1436c75d0_32 *)a3->f0x10_64;
    if (v2 == NULL) {
        return v1;
    }
    if (v2->f0x68_32 != 0) {
        v1 = this->vt->vf180(this, a3->f0x0_64);
        if ((uint8_t)v1 != 0) {
            a2->f0x1c0_32 = 6;
            a2->f0x1b3_8 = a2->f0x1b3_8 | 1;
            a2->f0x168_8 = 1;
            a2->f0x16e_8 = 1;
            v1 = v2->f0x68_32;
            v3 = (float)v1 * 0.001f;
            a2->f0x90_f32 = v3;
            a2->f0x94_f32 = v3;
            if (this->f0x1f0_64 == 0) {
                v4 = v2->f0x6c_32;
                a2->f0x140_32 = v4;
                v1 = v4;
            }
        }
    }
    return v1;
}

int32_t class_146498ee0::vf74(struct s_1412f5b50_0 *a2)
{
    uint64_t v1;

    v1 = sub_1412f5b50(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    return ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
}

void sub_1436c76b0(struct class_146498380 *a1, void *a2)
{
    ((struct class_146498380 *)(a1))->vf76(a2); return;
}

uint64_t class_146498ee0::vf162()
{
    struct s_1436c76c0_32 *v1;
    struct s_1436c76c0_33 *v2;
    struct s_1436c76c0_34 *v3;
    uint32_t v4;

    sub_140986710(((struct class_146495c20 *)(this)));
    this->f0xa60_8 = 0;
    v1 = (struct s_1436c76c0_32 *)sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0x95dcb168);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint8_t)sub_144f9fed0(v1) != 0) {
        v2 = (struct s_1436c76c0_33 *)v1->f0x1f0_64;
        if (v2 != NULL) {
            if (v2->f0xc28_32 != 2) {
                if ((uint8_t)sub_145268520(v2->f0xc19_8) != 0) {
                    this->f0xa60_8 = 1;
                    goto L_1436c773e;
                }
            }
            v3 = (struct s_1436c76c0_34 *)v2->f0xc40_64;
            if (v3 != NULL) {
                if ((uint8_t)sub_145268520(v3->f0x11_8) != 0) {
                    this->f0xa60_8 = 1;
                }
            }
        }
    }
L_1436c773e:
    v4 = v1->f0x70_32 - 2;
    if (v4 > 4) {
        v1 = (struct s_1436c76c0_32 *)(uint64_t)v4;
    } else {
        this->f0xa60_8 = 1;
        v1 = (struct s_1436c76c0_32 *)(uint64_t)v4;
    }
    return (uint64_t)v1;
}

int8_t class_146498ee0::vf180(struct s_1436c7760_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_14286cc80(a2->f0x9c_32);
    if (v1 == NULL) {
        return 1;
    }
    v2 = sub_14286cd80((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v1)) + 14), ((struct s_14000b830_32 *)(a2->f0x20_64)));
    if ((uint8_t)v2 != 0 && (*(uint8_t *)(((char *)(v1)) + 12) != 0 || this->f0xa60_8 != 0)) {
        return 0;
    }
    v1 = (void *)v2;
    return 1;
}

void class_146498380::vf76(void *a2)
{
    struct s_144fbd2b0_0 *v1;

    if (this->f0x1f0_64 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf180)(this, *(uint64_u *)a2)   != 0) {
            v1 = (struct s_144fbd2b0_0 *)this->f0x1f0_64;
            if (*(float_u *)(((char *)(sub_144fbd2b0(v1))) + 20) >= 0.75f) {
                sub_140508940(v1, 1); return;
            }
        }
    }
    return;
}

int32_t class_146498380::vf50(struct s_14014d5f0_0 *a2)
{
    uint64_t v1;
    struct s_1436c7810_32 *v2;

    v1 = ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf50(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    if ((a2->f0x70_8 & 0x20) != 0) {
        return 442;
    }
    v2 = (struct s_1436c7810_32 *)a2->f0x10_64;
    if (v2 == NULL) {
        v1 = 514;
    } else if ((int8_t)a2->f0x71_8 > -1) {
        v1 = 33;
    } else if ((uint8_t)sub_14014e6e0(((struct s_14014e6e0_0 *)(((char *)((void *)v2)) + 100)), 1) == 0) {
        v1 = 33;
    } else {
        v1 = ((uint32_t)(sub_14041e240(v2->f0x64_32) == 0) << 5) + 1;
    }
    return v1;
}

struct class_146498930 *class_146498930::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146498380 *)((struct class_146498380 *)this))->ctor(0x95dcb168, a2, a3, 29);
    this->vt = ((struct class_146498930_vtbl *)((void *)&g_146498930));
    this->f0xa60_8 = 0;
    return this;
}

int32_t class_146498930::vf50(struct s_14014d5f0_0 *a2)
{
    uint64_t v1;

    v1 = ((struct class_146498380 *)((struct class_146498380 *)this))->vf50(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    return sub_1436c72c0(a2);
}

int32_t class_146498930::vf74(struct s_1412f5b50_0 *a2)
{
    uint64_t v1;

    v1 = sub_1436c70b0(a2, ((uint64_t)(a2)));
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    return ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
}
