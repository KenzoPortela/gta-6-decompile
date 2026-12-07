#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443cb690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408ea340.h"
#include "americas/src/sub_story/game/peds/peds_140c3ccd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c66920.h"
#include "americas/src/sub_story/game/audio/audio_141154d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e8a60.h"
#include "americas/src/sub_story/game/audio/audio_1425a2660.h"
#include "americas/src/sub_story/game/scene/scene_14372ef40.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/audio/audio_144e71530.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fb99d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fff770.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"
#include "americas/src/sub_story/game/physics/physics_145181e40.h"
#include "americas/src/sub_story/game/scene/scene_1451ab740.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1465f74c0::dtor()
{
    uint64_t v1, v6;
    uint16_t v2;
    void *v3, *v4, *v5, *v7;

    this->vt = ((struct class_1465f74c0_vtbl *)((void *)&g_1465f74c0));
    v1 = 0;
    do {
        v2 = *(uint16_u *)(((char *)((void *)this)) + (v1 << 1) + 180);
        if (v2 == 0xffff) goto continue_b10;
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (v3 == NULL) goto continue_b10;
        v4 = *(ptr_u *)(((char *)(v3)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v4 == NULL) goto continue_b10;
        v5 = ((char *)(v4)) + v2 * *(uint32_u *)&g_14ab73a88;
        v6 = *(uint64_u *)(*(uint64_u *)v5 + 80);
        if (v6 == (uint64_t)class_1465f7e20__deleting_dtor) {
            class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v5, 1);
        } else if (v6 == (uint64_t)class_1465f9850__deleting_dtor) {
            class_1465f9850__deleting_dtor((struct class_1465f9850 *)v5, 1);
        } else {
            ((fn_t)v6)(v5, 1);
        }
        sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)v1, 0);
    continue_b10:
        v1 = v1 + 1;
    } while (v1 != 16);
    v7 = (void *)this->f0x188_64;
    if (v7 != NULL) {
        sub_144de1380(((char *)(v7)) + 124);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 184);
        this->f0x188_64 = 0;
    }
    sub_1450267e0(((struct s_14006eb50_1 *)(((char *)((void *)this)) + 384)));
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}

uint64_t class_1465f9120::vf26(struct s_1402232b0_2 *a2)
{
    void *v1, *v3, *v7, *v11, *v14, *v18, *v22;
    uint64_t v2, v12, v13, v17, v23;
    int32_t v4, v6, v15;
    int64_t v5, v16;
    int32_t v8, v9, v10, v19, v20, v21;

    v1 = ((char *)((void *)a2)) + 72;
    v2 = ((uint64_t)(this->sub_1443cb8a0(0)));
    if (v2 != 0) {
        v3 = (void *)(v2 + 480);
        v4 = *(uint32_u *)v3;
        if (v4 >= 1) {
            v5 = 0;
            v6 = v4;
            do {
                if ((*(uint32_u *)(v2 + ((uint64_t)((uint32_t)v5 >> 5) << 2) + 484) >> ((uint32_t)v5 & 0x1f)) & 1) goto continue_b10;
                v7 = (void *)(v2 + (v5 << 3));
                v8 = *(uint32_u *)(((char *)(v7)) + 4);
                v9 = *(uint32_u *)v7;
                v10 = a2->f0x44_32;
                if (v10 != 0) {
                    v11 = v1;
                    v12 = (uint64_t)v10 << 3;
                    do {
                        if (*(uint32_u *)v11 == v9) {
                            *(uint32_u *)(((char *)(v11)) + 4) = v8;
                            goto continue_b10;
                        }
                        v11 = ((char *)(v11)) + 8;
                        v12 = v12 - 8;
                    } while (v12 != 0);
                }
                sub_14544b920(a2, v9, v8, 1);
                v6 = *(uint32_u *)v3;
            continue_b10:
                v5 = v5 + 1;
            } while (v5 < v6);
        }
    }
    v13 = ((uint64_t)(this->sub_1443cb8a0(1)));
    if (v13 == 0) {
        return v13;
    }
    v14 = (void *)(v13 + 480);
    v15 = *(uint32_u *)v14;
    if (v15 < 1) {
        return (uint32_t)v15;
    }
    v16 = 0;
    v17 = (uint32_t)v15;
    do {
        if ((*(uint32_u *)(v13 + ((uint64_t)((uint32_t)v16 >> 5) << 2) + 484) >> ((uint32_t)v16 & 0x1f)) & 1) goto continue_b21;
        v18 = (void *)(v13 + (v16 << 3));
        v19 = *(uint32_u *)(((char *)(v18)) + 4);
        v20 = *(uint32_u *)v18;
        v21 = a2->f0x44_32;
        if (v21 != 0) {
            v22 = v1;
            v23 = (uint64_t)v21 << 3;
            do {
                if (*(uint32_u *)v22 == v20) {
                    *(uint32_u *)(((char *)(v22)) + 4) = v19;
                    goto continue_b21;
                }
                v22 = ((char *)(v22)) + 8;
                v23 = v23 - 8;
            } while (v23 != 0);
        }
        sub_14544b920(a2, v20, v19, 1);
        v17 = *(uint32_u *)v14;
    continue_b21:
        v16 = v16 + 1;
    } while (v16 < (int32_t)v17);
    return v17;
}

void *class_1465f9120::sub_1443cb8a0(uint32_t a2)
{
    uint16_t v1;
    void *v2;

    v1 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)a2 << 1) + 114);
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            return (void *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
        }
    }
    return NULL;
}

uint64_t class_1465f9850::vf26(struct s_1402232b0_2 *a2)
{
    int32_t v1, v4;
    void *v2, *v5, *v9;
    int64_t v3;
    int32_t v6, v7, v8;
    uint64_t v10;

    v1 = this->f0x1a8_32;
    if (v1 < 1) {
        return ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf26(a2);
    }
    v2 = ((char *)((void *)a2)) + 72;
    v3 = 0;
    v4 = v1;
    do {
        if ((*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v3 >> 5) << 2) + 428) >> ((uint32_t)v3 & 0x1f)) & 1) goto continue_b9;
        v5 = ((char *)((void *)this)) + (v3 << 3);
        v6 = *(uint32_u *)(((char *)(v5)) + 268);
        v7 = *(uint32_u *)(((char *)(v5)) + 264);
        v8 = a2->f0x44_32;
        if (v8 != 0) {
            v9 = v2;
            v10 = (uint64_t)v8 << 3;
            do {
                if (*(uint32_u *)v9 == v7) {
                    *(uint32_u *)(((char *)(v9)) + 4) = v6;
                    goto continue_b9;
                }
                v9 = ((char *)(v9)) + 8;
                v10 = v10 - 8;
            } while (v10 != 0);
        }
        sub_14544b920(a2, v7, v6, 1);
        v4 = this->f0x1a8_32;
    continue_b9:
        v3 = v3 + 1;
    } while (v3 < v4);
    return ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf26(a2);
}

void sub_1443cb980(uint8_t a1, uint16_t a2, void *a3)
{
    void *v1, *v2, *v3;

    if (a2 == 0xffff) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1 * 0x8ad0 + 0x8ac0);
    if (v1 != NULL) {
        v2 = ((char *)(v1)) + a2 * *(uint32_u *)&g_14ab73a8c;
        if ((*(uint8_t *)(((char *)(v2)) + 1594) & 0x20) == 0) {
            v3 = *(ptr_u *)(((char *)(v2)) + 800);
            if (v3 != NULL) {
                VCALL(v3, 15)(v3, a3, a3); return;
            }
        }
    }
    *(uint64_u *)a3 = 0;
    return;
}

float class_1465f9010::vf1()
{
    return (float)(int64_t)(uint64_t)this->f0x120_32 * 0.001f;
}

int8_t class_1465f9010::vf5()
{
    return this->f0x18_64 != (uint64_t)&g_149ce0ea0;
}

int32_t class_1465f9010::vf16(struct s_1443cba10_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v7, v9, v10, v12, v15, v16, v20, v22;
    struct s_1443cba10_32 *v3, *v6;
    struct s_1443cba10_33 *v4;
    uint64_t v5, v18, v24;
    void *v8, *v14, *v17, *v21, *v23;
    struct class_1465f9010 *v11;
    int16_t v13;
    int32_t v19;

    if (this->f0x136_8 != 0) {
        return 1;
    }
    if (a2 == NULL) {
        v1 = this->f0x11c_32;
        if (__builtin_expect(!!(v1 != -1), 1)) {
            v2 = v1;
            goto L_b8;
        }
        v3 = (struct s_1443cba10_32 *)this->f0x108_64;
        if (v3 == NULL) {
            a3 = (uint32_t)a3;
            a2 = (struct s_1443cba10_1 *)sub_145366470(this->f0x130_32);
            if (a2 == NULL) {
                a2 = (struct s_1443cba10_1 *)sub_1443b1ab0(this->f0x124_32, this->f0x130_32);
            }
            v4 = ((struct s_140c66920_0 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ac0) + this->f0xd6_16 * *(uint32_u *)&g_14ab73a8c + 816)));
            if (v4 == NULL) {
                v5 = sub_1408ead80(this->f0x130_32);
                if ((uint32_t)v5 == 0) goto L_b3;
                v4 = (struct s_1443cba10_33 *)sub_1414e8aa0((uint32_t)v5);
                if (v4 == NULL) goto L_b3;
                if (v4->f0x38_8 != 1) goto L_b3;
            }
            if (a2 == NULL || this->f0x108_64 != 0) {
                v6 = (struct s_1443cba10_32 *)sub_144e665b0(v4, this->f0x130_32, 0xffffffff, 0, 0);
            } else {
                if ((uint8_t)sub_1443b1e00(((void *)(v4->f0x8_64)), v4->f0x10_16, *(uint32_u *)(a2->f0x8_64 + 24)) == 0) goto L_b3;
                v6 = (struct s_1443cba10_32 *)sub_140c66920(v4, this->f0x130_32);
            }
            this->f0x108_64 = (uint64_t)v6;
            if (v6 != NULL) {
                v7 = *(uint32_u *)&g_14aa31c34 + 5000;
                v8 = *(ptr_u *)&g_14ab73aa0;
                if (v8 == NULL) {
                    if ((this->f0xfe_8 & 3) == 1) {
                        v9 = this->f0x54_32;
                        this->f0x54_32 = v9 > v7 ? v9 : v7;
                    }
                } else {
                    v10 = *(uint32_u *)&g_14ab73a88;
                    v11 = this;
                    while ((v11->f0xfe_8 & 3) == 1) {
                        v12 = v11->f0x54_32;
                        v13 = v11->f0xe0_16;
                        v11->f0x54_32 = v12 <= v7 ? v7 : v12;
                        if (v13 == 0xffff) break;
                        v14 = *(ptr_u *)(((char *)(v8)) + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v14 == NULL) break;
                        v11 = ((struct class_1465f9010 *)(((char *)(v14)) + v13 * v10));
                    }
                }
                this->f0xf8_8 = this->f0xf8_8 | 0x20;
                a2 = (struct s_1443cba10_1 *)v6->f0x10_64;
            }
        } else {
            a2 = (struct s_1443cba10_1 *)v3->f0x10_64;
        }
    }
L_b3:
    v15 = this->f0x11c_32;
    if (v15 != -1) {
        v2 = v15;
    } else {
        if (a2 == NULL) {
            return 14;
        }
        v2 = ((uint64_t)a2 - *(uint64_u *)&g_14a9246e8) / 2152;
        if (v2 == -1) {
            return 14;
        }
    }
L_b8:
    v16 = this->f0x128_32;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_14ab73aa0;
        if (v17 == NULL) {
            return 9;
        }
        v18 = (uint64_t)v17 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8;
        v19 = 0;
        do {
            if (*(uint16_u *)(((char *)((void *)this)) + ((int64_t)v19 << 1) + 180) == 0xffff || *(uint64_u *)v18 == 0) {
                return 9;
            }
            v20 = v19 + 1;
            v19 = v20;
        } while (v16 != (uint32_t)v19);
    }
    v21 = *(ptr_u *)&g_14a9246e8;
    if (__builtin_expect(!!(v21 == NULL), 0)) {
        v22 = 3;
    } else {
        v23 = ((char *)(v21)) + (int32_t)(v2 * 2152);
        v24 = sub_1451ab740(((struct s_1403de100_0 *)(v23)), this->f0x130_32, this->f0x124_32);
        if ((uint8_t)a3 == 0) {
            this->f0x12c_16 = v2;
            if ((uint32_t)v24 == 3) {
                if (__builtin_expect(!!((this->f0xf8_8 & 0x20) == 0), 0)) {
                    v22 = 5;
                } else {
                    v22 = (uint32_t)((uint8_t)sub_141154d30(((struct s_1403de100_0 *)(v23)), this->f0x130_32, this->f0x124_32, (uint8_t)(((uint32_t)this->f0xfe_8 >> 4) & 3)) ^ 1) << 2;
                }
            } else if ((uint32_t)v24 == 1) {
                v22 = 0;
            } else {
                if (__builtin_expect(!!((uint32_t)v24 == 0), 1)) {
                    return sub_144fff770(this, ((struct s_144fffa90_1 *)(v23)));
                }
                v22 = 4;
            }
        } else {
            v22 = (uint32_t)v24 != 0 ? (uint32_t)((uint32_t)v24 == 2) << 2 : 1;
        }
    }
    return v22;
}

int8_t class_1465f7e20::vf5()
{
    return this->f0x18_64 != (uint64_t)&g_149c60d00;
}

int32_t class_1465f74c0::vf6(void *a2)
{
    int16_t v1;
    uint32_t v2;
    void *v3, *v4, *v5;
    uint32_t local_14;

    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        v2 = 0xffffffff;
    } else {
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (v3 == NULL) {
            v2 = 0xffffffff;
        } else {
            v4 = *(ptr_u *)(((char *)(v3)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v4 == NULL) {
                v2 = 0xffffffff;
            } else {
                v5 = ((char *)(v4)) + v1 * *(uint32_u *)&g_14ab73a88;
                local_14 = (uint32_t)sub_144f1eaf0(((struct class_1465f7e20 *)(v5)), a2);
                sub_144f1eac0(this->f0x30_64, this->f0xfe_8, &local_14);
                v2 = local_14;
            }
        }
    }
    return v2;
}

struct class_1465f74c0 *class_1465f74c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

int32_t class_1465f74c0::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint32_t v1, v4, v19, v20;
    uint64_t v2, v6, v7, v10, v14, v15, v18, v23, v26, v27, v28;
    void *v3, *v8, *v11, *v22, *v25;
    struct s_1443cbe70_33 *v5, *v24;
    struct s_1443cbe70_38 *v9;
    struct s_144dd3550_0 *v12;
    struct s_1443cd5f0_1 *v13;
    float v16, v17;
    uint8_t v21;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (uint32_t)((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if (v1 != 0) {
        return v1;
    }
    v2 = this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff);
    v3 = (void *)(v2 + 61);
    if (*(uint8_t *)v3 > 16) {
        return 12;
    }
    this->f0xf9_8 = this->f0xf9_8 | 4;
    sub_145367850(&local_48, *(uint32_u *)(v2 + 53));
    v4 = local_48;
    if (v4 > 0xfffffffd) {
        return 7;
    }
    this->f0x190_32 = v4;
    this->f0x184_32 = *(uint32_u *)(v2 + 57);
    v5 = (struct s_1443cbe70_33 *)sub_144f97130(5048);
    if (v5 != NULL) {
        memset(v5, 0, 5048);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v7 = *(uint64_u *)v6;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            v5->f0x48_64 = 0;
        }
        local_50 = (uint64_t)&v5->f0x48_64;
        v8 = (void *)*(uint64_t __seg_gs *)0x58;
        local_58 = v6;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint64_u *)local_58;
        }
        if (v7 == 0) {
            v5->f0x50_64 = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint64_u *)local_58;
        }
        v5->f0x5c_64 = 0xffffffffffffffff;
        v5->f0x64_64 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)v5)) + 108) = 0xffffffff00000000;
        *(uint64_u *)(((char *)((void *)v5)) + 116) = 0x3f800000;
        sub_144ddb0d0(((char *)((void *)v5)) + 124);
        v5->f0x7e_64 = 0xffffffffffffffff;
        v5->f0x86_8 = 255;
        v5->f0x87_64 = 0xa8000ffffff0000;
        v5->f0x8f_8 = 0;
        v5->f0x90_8 = (v5->f0x90_8 & 0x80) | 8;
        v9 = (struct s_1443cbe70_38 *)local_50;
        v9->f0x10_8 = 0;
        *(uint128_u *)v9 = 0;
        v10 = 180;
        do {
            v11 = ((char *)((void *)v5)) + v10;
            *(uint32_u *)(((char *)(v11)) - 24) = 0xffffffff;
            *(uint32_u *)(((char *)(v11)) - 16) = 0xffffffff;
            *(uint32_u *)(((char *)(v11)) - 8) = 0xffffffff;
            *(uint32_u *)v11 = 0xffffffff;
            v10 = v10 + 36;
        } while (v10 != 4788);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint64_u *)local_58;
        }
        if (v7 == 0) {
            v5->f0x13b0_32 = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint64_u *)local_58;
        }
        if (v7 == 0) {
            v5->f0x13b4_32 = 0;
        }
    }
    this->f0x188_64 = (uint64_t)v5;
    v12 = (struct s_144dd3550_0 *)sub_144ddb100(1);
    sub_144dd3330(((void *)(*(uint32_u *)(v2 + 49))), &local_44);
    v13 = (struct s_1443cd5f0_1 *)sub_144dd3550(v12, local_44, 50);
    if (v13 == NULL) {
        v14 = sub_14528e070((uint8_t)*(uint32_u *)v2, ((struct class_1465f9120 *)(this)), a3, a4, a5);
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v14)));
    } else {
        this->vt->vf23(this, a4);
        if (__builtin_expect(!!((uint8_t)sub_1443cd5f0(this, v13) == 0), 1)) {
            return 20;
        }
    }
    this->f0x128_64 = this->vt->vf9(this, 0xa6346db4, 0, 0);
    v15 = *(uint64_u *)&g_14ab7ef38;
    v16 = *(float_u *)(v2 + 4);
    v17 = *(float_u *)(v2 + 8);
    v18 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v18;
    this->f0x130_f32 = f32_fma((float)(int32_t)((uint32_t)v18 & 0x7fffff), v17 * 2.3841858e-7f, v16 - v17);
    this->f0x138_64 = this->vt->vf9(this, *(uint32_u *)(v2 + 32), 0, 0);
    v19 = *(uint32_u *)(v2 + 24);
    this->f0x140_32 = v19;
    this->f0x144_32 = v19;
    this->f0x148_64 = this->vt->vf9(this, *(uint32_u *)(v2 + 44), 0, 0);
    this->f0x150_32 = 0;
    this->f0x154_8 = 0;
    this->f0x158_32 = *(uint32_u *)(v2 + 12);
    this->f0x15c_32 = *(uint32_u *)(v2 + 16);
    this->f0x160_64 = this->vt->vf9(this, *(uint32_u *)(v2 + 36), 0, 0);
    this->f0x194_32 = *(uint8_t *)(v2 + 48);
    this->f0x168_64 = this->vt->vf9(this, *(uint32_u *)(v2 + 28), 0, 0);
    v20 = *(uint32_u *)(v2 + 20);
    this->f0x170_32 = v20;
    this->f0x174_32 = v20;
    this->f0x178_64 = this->vt->vf9(this, *(uint32_u *)(v2 + 40), 0, 0);
    v21 = *(uint8_t *)v3;
    this->f0x198_8 = (this->f0x38_64 & 0xc000000000) == 0x4000000000;
    this->f0x11c_32 = v21;
    if (v21 != 0) {
        v22 = (void *)(v2 + 66);
        v23 = 0;
        v24 = (struct s_1443cbe70_33 *)this->f0x188_64;
        do {
            v25 = ((char *)(v22)) + (v23 << 3);
            v26 = (int32_t)v23;
            *(uint8_t *)(((char *)((void *)v24)) + v26 + 4761) = *(uint8_t *)(((char *)(v25)) - 4);
            v27 = this->vt->vf9(this, *(uint32_u *)v25, 1, 0);
            v28 = v26 << 3;
            *(uint64_u *)(this->f0x188_64 + v28 + 4784) = v27;
            v24 = (struct s_1443cbe70_33 *)this->f0x188_64;
            if (*(uint64_u *)(((char *)((void *)v24)) + v28 + 4784) == 0) {
                return 2;
            }
            v23 = v23 + 1;
        } while ((uint32_t)v23 < this->f0x11c_32);
    }
    this->f0x114_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    return 0;
}

uint64_t class_1465f74c0::vf13(uint32_t a2, void *a3, uint128_t a4)
{
    double v1;
    bool v2;
    uint128_t v3;
    int16_t v4;
    void *v5, *v6, *v7;
    v256_t v8, v9;
    uint8_t local_78[84];

    this->f0x120_32 = a2;
    v1 = this->f0x20_f64;
    v2 = f64_unordered(v1, 0.0);
    if (f64_lessgreater(v1, 0.0) || v2) {
        v3 = 0;
    } else {
        sub_1443ccf10(this, 0, ((struct s_1443cda40_2 *)(this->f0x188_64)), a4);
        sub_1443cd440(this, __noarg, __noarg, __noarg);
        v3 = __clobbered_xmm1;
    }
    v4 = this->f0xb4_16;
    if (v4 == 0xffff) {
        return sub_1443ce790(this, v3);
    }
    v5 = *(ptr_u *)&g_14ab73aa0;
    if (v5 != NULL) {
        v6 = *(ptr_u *)(((char *)(v5)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + v4 * *(uint32_u *)&g_14ab73a88;
            *(uint32_u *)(((char *)(v7)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
            v3 = this->f0x30_64;
            sub_144ead240(v7, v3);
            if ((*(uint8_t *)(this->f0x188_64 + 5040) & 1) == 0) {
                v8 = *(v256_u *)a3;
                v9 = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)&local_78[52] = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_78[32] = v9;
                *(v256_u *)local_78 = v8;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v7)), a2, ((struct s_144ddab50_2 *)(local_78)));
                v3 = __clobbered_xmm1;
            }
        }
    }
    return sub_1443ce790(this, v3);
}

int32_t class_1465f74c0::vf14(uint32_t a2, struct s_1443cc4b0_2 *a3, uint128_t a4)
{
    uint64_t rbp;
    uint32_t v1, v12, v21;
    struct s_1443cc4b0_32 *v2, *v16, *v22;
    uint16_t v3, v11, v28, v35, v39;
    void *v4, *v5, *v8, *v17, *v20, *v23, *v29, *v30, *v31, *v36, *v40, *v41, *v42;
    v256_t v6, v7, v24, v25, v26, v27, v37, v38;
    uint64_t v9, v13, v14, v15, v32, v33, v34, v43;
    float v10, v18, v19;
    uint8_t local_248[84];
    uint8_t local_1e8[84];
    uint8_t local_188[84];
    uint8_t local_128[84];

    v1 = a2 - this->f0x120_32;
    this->f0x120_32 = a2;
    v2 = (struct s_1443cc4b0_32 *)this->f0x188_64;
    sub_1443ccf10(this, v1, ((struct s_1443cda40_2 *)(v2)), a4);
    sub_1443cd440(this, __noarg, __noarg, __noarg);
    sub_1443cd4b0(this, __noarg, __noarg, __noarg);
    sub_1443cd4f0(this, __noarg, __noarg, __noarg);
    sub_1443cd550(this, __noarg, __noarg, __noarg);
    sub_1443cd590(this, __noarg, __noarg, __noarg);
    if (v2->f0x1298_8 == 0) {
        v3 = this->f0xb4_16;
        if (v3 != 0xffff) {
            v4 = *(ptr_u *)&g_14ab73aa0;
            if (v4 != NULL) {
                v5 = *(ptr_u *)(((char *)(v4)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v5 != NULL) {
                    v6 = *(v256_u *)a3;
                    v7 = *(v256_u *)(((char *)((void *)a3)) + 52);
                    v8 = ((char *)(v5)) + v3 * *(uint32_u *)&g_14ab73a88;
                    *(v256_u *)&local_128[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
                    *(v256_u *)local_128 = v6;
                    *(v256_u *)&local_128[52] = v7;
                    v9 = sub_144ddab50(((struct class_1465f7e20 *)(v8)), a2, ((struct s_144ddab50_2 *)(local_128)));
                    return v9;
                }
            }
        }
        return 0;
    }
    v10 = a3->f0x0_f32;
    v11 = a3->f0x30_16;
    v12 = this->f0x108_32;
    if (v12 < this->f0x10c_32 || this->f0x198_8 == 1) {
        if ((this->f0xf8_8 & 8) == 0) {
            v13 = 0;
            v14 = v12;
            do {
                v15 = (uint64_t)this + (v13 << 1) + 180;
                if (*(uint16_u *)v15 == 0xffff) goto continue_b19;
                v16 = (struct s_1443cc4b0_32 *)this->f0x188_64;
                v17 = ((char *)((void *)v16)) + v13;
                a3->f0x30_16 = (uint32_t)*(uint8_t *)(((char *)(v17)) + 4976) * 100 + v11;
                v18 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v17)) + 4992) / (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v17)) + 5008);
                v19 = as_f32((as_u32(v18) & 0x7fffff) | 0x3f800000);
                a3->f0x0_f32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v18), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v19, f32_fma(v19, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v18) >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))) + v10;
                v20 = (void *)(*(uint16_u *)v15 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                if ((v16->f0x13b0_32 >> ((uint32_t)v13 & 0x1f)) & 1) {
                    v21 = ((uint32_t)this->f0xfe_8 >> 4) & 3;
                    rbp = (rbp & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
                    v14 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(v20)), sub_145181e40(this->f0x7c_16), (uint32_t)rbp, 0, v21)));
                    if ((uint32_t)v14 == 1) {
                        v22 = (struct s_1443cc4b0_32 *)this->f0x188_64;
                        v22->f0x13b0_32 = v22->f0x13b0_32 & ~((uint32_t)1 << ((uint8_t)v13 & 0x1f));
                        v23 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) + *(uint16_u *)v15 * *(uint32_u *)&g_14ab73a88);
                        *(uint32_u *)(((char *)(v23)) + 76) = *(uint32_u *)(((char *)((void *)v22)) + (v13 << 2) + 4912);
                        v24 = *(v256_u *)a3;
                        v25 = *(v256_u *)(((char *)((void *)a3)) + 32);
                        *(v256_u *)&local_188[52] = *(v256_u *)(((char *)((void *)a3)) + 52);
                        *(v256_u *)&local_188[32] = v25;
                        *(v256_u *)local_188 = v24;
                        ((void (*)(FD_ANYARGS))sub_144f1e2c0)(v23, a2, local_188,   &v14);
                    }
                } else {
                    v26 = *(v256_u *)a3;
                    v27 = *(v256_u *)(((char *)((void *)a3)) + 32);
                    *(v256_u *)&local_1e8[52] = *(v256_u *)(((char *)((void *)a3)) + 52);
                    *(v256_u *)&local_1e8[32] = v27;
                    *(v256_u *)local_1e8 = v26;
                    v14 = sub_144ddab50(((struct class_1465f7e20 *)(v20)), a2, ((struct s_144ddab50_2 *)(local_1e8)));
                    if ((uint8_t)v14 != 0) goto continue_b19;
                    v28 = *(uint16_u *)v15;
                    if (v28 == 0xffff) {
                        v14 = v28;
                        goto continue_b19;
                    }
                    v29 = *(ptr_u *)&g_14ab73aa0;
                    if (v29 == NULL) {
                        v14 = v28;
                        goto continue_b19;
                    }
                    v30 = *(ptr_u *)(((char *)(v29)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                    if (v30 == NULL) {
                        v14 = v28;
                        goto continue_b19;
                    }
                    v31 = ((char *)(v30)) + v28 * *(uint32_u *)&g_14ab73a88;
                    v32 = *(uint64_u *)(*(uint64_u *)v31 + 80);
                    if (v32 == (uint64_t)class_1465f7e20__deleting_dtor) {
                        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v31, 1);
                    } else if (v32 == (uint64_t)class_1465f9850__deleting_dtor) {
                        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v31, 1);
                    } else {
                        ((fn_t)v32)(v31, 1);
                    }
                    v14 = sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)v13, 0);
                }
            continue_b19:
                v13 = v13 + 1;
            } while (v13 != 16);
            return (v14 & 0xffffffffffffff00) | 1;
        }
    }
    v33 = 0;
    do {
        v34 = (uint64_t)this + (v33 << 1) + 180;
        v35 = *(uint16_u *)v34;
        if (v35 == 0xffff) goto continue_b34;
        v36 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) + v35 * *(uint32_u *)&g_14ab73a88);
        if ((*(uint8_t *)(((char *)(v36)) + 254) & 3) != 2) goto continue_b34;
        v37 = *(v256_u *)a3;
        v38 = *(v256_u *)(((char *)((void *)a3)) + 32);
        *(v256_u *)&local_248[52] = *(v256_u *)(((char *)((void *)a3)) + 52);
        *(v256_u *)&local_248[32] = v38;
        *(v256_u *)local_248 = v37;
        if ((uint8_t)sub_144ddab50(((struct class_1465f7e20 *)(v36)), a2, ((struct s_144ddab50_2 *)(local_248))) != 0) goto continue_b34;
        v39 = *(uint16_u *)v34;
        if (v39 == 0xffff) goto continue_b34;
        v40 = *(ptr_u *)&g_14ab73aa0;
        if (v40 == NULL) goto continue_b34;
        v41 = *(ptr_u *)(((char *)(v40)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v41 == NULL) goto continue_b34;
        v42 = ((char *)(v41)) + v39 * *(uint32_u *)&g_14ab73a88;
        v43 = *(uint64_u *)(*(uint64_u *)v42 + 80);
        if (v43 == (uint64_t)class_1465f7e20__deleting_dtor) {
            class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v42, 1);
        } else if (v43 == (uint64_t)class_1465f9850__deleting_dtor) {
            class_1465f9850__deleting_dtor((struct class_1465f9850 *)v42, 1);
        } else {
            ((fn_t)v43)(v42, 1);
        }
        sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)v33, 0);
    continue_b34:
        v33 = v33 + 1;
    } while (v33 != 16);
    v9 = sub_144de2290(((struct class_1465f7e20 *)(this)));
    return v9;
}

void class_1465f74c0::vf15()
{
    uint64_t v1, v2, v6;
    uint16_t v3;
    void *v4;
    uint32_t v5;

    v1 = 0;
    do {
        v2 = (uint64_t)this + (v1 << 1) + 180;
        v3 = *(uint16_u *)v2;
        if (v3 != 0xffff) {
            v4 = *(ptr_u *)&g_14ab73aa0;
            v5 = *(uint32_u *)&g_14ab73a88;
            v6 = *(uint64_u *)(((char *)(v4)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) + v3 * v5 + 247;
            *(uint8_t *)v6 = *(uint8_t *)v6 | 0x20;
            sub_144de2690(((struct class_1465f7e20 *)(*(uint16_u *)v2 * v5 + *(uint64_u *)(((char *)(v4)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8))));
        }
        v1 = v1 + 1;
    } while (v1 != 16);
    return;
}

uint64_t class_1465f74c0::vf16(struct s_140355ca0_46 *a2, uint8_t a3)
{
    struct s_1443ccad0_1 *v1;
    uint64_t v2, v3, v5, v10, v12, v15, v17;
    void *v4, *v7, *v8, *v14, *v16;
    uint16_t v6, v13;
    uint32_t v9;
    struct s_144de14c0_0 *v11;
    uint32_t local_28;

    v1 = (struct s_1443ccad0_1 *)sub_145366470(this->f0x190_32);
    if (v1 == NULL) {
        if (a2 == NULL) {
            return 3;
        }
    } else if (a2 == NULL || (v1->f0xbc_8 & 0x40) != 0) {
        a2 = v1;
    }
    v2 = sub_1451ab740(((struct s_1403de100_0 *)(a2)), this->f0x190_32, this->f0x184_32);
    if (a3 == 0) {
        if (__builtin_expect(!!((uint32_t)v2 == 3), 0)) {
            if (__builtin_expect(!!((this->f0xf8_8 & 0x20) != 0), 1)) {
                v3 = (uint32_t)((uint8_t)sub_141154d30(((struct s_1403de100_0 *)(a2)), this->f0x190_32, this->f0x184_32, (uint8_t)(((uint32_t)this->f0xfe_8 >> 4) & 3)) ^ 1) << 2;
                return v3;
            }
            return 4;
        }
        if (__builtin_expect(!!((uint32_t)v2 == 1), 0)) {
            return 0;
        }
        if ((uint32_t)v2 != 0) {
            return 4;
        }
        v4 = ((char *)((void *)this)) + 384;
        if (__builtin_expect(!!((uint8_t)sub_144fffa90(((struct s_14006eb50_1 *)(v4)), ((struct s_144fffa90_1 *)(a2)), this->f0x184_32) == 0), 1)) {
            return 6;
        }
        v5 = ((uint64_t)(sub_144f13100(((struct s_14006eb50_1 *)(v4)), 104, ((char *)((void *)this)) + 268)));
        this->f0x100_64 = v5;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            return 7;
        }
        if (__builtin_expect(!!((uint8_t)sub_1443ccd60(this) == 0), 1)) {
            return 8;
        }
        v6 = this->f0xb4_16;
        if (v6 == 0xffff) {
            return 1;
        }
        v7 = *(ptr_u *)&g_14ab73aa0;
        if (v7 == NULL) {
            return 1;
        }
        v8 = *(ptr_u *)(((char *)(v7)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v8 == NULL) {
            return 1;
        }
        v9 = *(uint32_u *)&g_14ab73a88;
        sub_144ead240(((char *)(v8)) + v6 * v9, this->f0x30_64);
        v10 = (__clobbered_r8 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
        v11 = (struct s_144de14c0_0 *)(this->f0xb4_16 * v9 + *(uint64_u *)(((char *)(v7)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
        local_28 = ((uint32_t)this->f0xfe_8 >> 4) & 3;
        v12 = 0;
    } else {
        if (__builtin_expect(!!((uint32_t)v2 == 2), 0)) {
            return 4;
        }
        if ((uint32_t)v2 != 0) {
            return 0;
        }
        v13 = this->f0xb4_16;
        if (v13 == 0xffff) {
            return 1;
        }
        v14 = *(ptr_u *)&g_14ab73aa0;
        if (v14 == NULL) {
            return 1;
        }
        v15 = (uint64_t)this->f0x7e_8 * 0x8ad0;
        v16 = *(ptr_u *)(((char *)(v14)) + v15 + 0x8ab8);
        if (v16 == NULL) {
            return 1;
        }
        v17 = v13 * *(uint32_u *)&g_14ab73a88;
        v10 = (v15 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
        local_28 = ((uint32_t)this->f0xfe_8 >> 4) & 3;
        v11 = ((struct class_1465f7e20 *)(((char *)(v16)) + v17));
        v12 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    }
    v3 = ((uint64_t)(sub_144de14c0(v11, a2, v10, v12, local_28)));
    return v3;
}

struct s_140c3ccd0_3 *class_1465f74c0::vf23(struct s_14045f6e0_48 *a2)
{
    struct s_144fb99d0_1 *v1;

    v1 = (struct s_144fb99d0_1 *)this->f0x188_64;
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140c3ccd0_3 *)(sub_144fb99d0(a2, v1)));
}

int32_t sub_1443ccd60(struct class_1465f74c0 *a1)
{
    uint64_t v1;
    uint32_t local_1c;
    uint16_t local_16;
    uint32_t local_14;
    uint32_t local_10;
    uint8_t local_c[4];

    if ((uint8_t)sub_1443cce50(a1, &local_1c) == 0 || local_1c != 0x4d546864) {
        return 0;
    }
    if ((uint8_t)sub_1443cce50(a1, &local_10) == 0 || local_10 != 6) {
        return 0;
    }
    if ((uint8_t)sub_1443cce50(a1, &local_14) == 0 || local_14 != 1) {
        return 0;
    }
    if ((uint8_t)sub_1443cceb0(a1, &local_16) == 0) {
        v1 = 0;
    } else {
        a1->f0x130_f32 = (float)(int32_t)(uint32_t)local_16 * 0.00010416667f * a1->f0x130_f32;
        if ((uint8_t)sub_1443cce50(a1, &local_1c) == 0 || local_1c != 0x4d54726b) {
            v1 = 0;
        } else {
            v1 = sub_1443cce50(a1, local_c);
            if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
                a1->f0x110_32 = a1->f0x10c_32 - a1->f0x108_32;
            }
        }
    }
    return v1;
}

int8_t sub_1443cce50(struct class_1465f74c0 *a1, void *a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x108_32;
    v2 = a1->f0x10c_32;
    v3 = v1 + 4;
    if (v3 <= v2) {
        *(uint32_u *)a2 = *(uint32_u *)sub_14372f040(((void *)(a1->f0x100_64)), v1);
        a1->f0x108_32 = a1->f0x108_32 + 4;
        *(uint32_u *)a2 = bswap32(*(uint32_u *)a2);
    }
    return v3 <= v2;
}

int8_t sub_1443cceb0(struct class_1465f74c0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint16_t v4;

    v1 = a1->f0x108_32;
    v2 = a1->f0x10c_32;
    v3 = (uint64_t)v1 + 2;
    if (v3 <= v2) {
        v4 = *(uint16_u *)sub_14372f040(((void *)(a1->f0x100_64)), v1);
        a1->f0x108_32 = v1 + 2;
        *(uint16_u *)a2 = bswap16(v4);
    }
    return v3 <= v2;
}

void sub_1443ccf10(struct class_1465f74c0 *a1, uint32_t a2, struct s_1443cda40_2 *a3, uint128_t a4)
{
    void *v1, *v12;
    float v2, v3, v5, v7, v8, v11, v14;
    uint128_t v4;
    uint32_t v6, v9, v10, v15, v16, v17;
    int64_t v13;
    uint16_t v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38, v40, v42, v44, v46, v48;
    uint64_t v19, v21, v23, v25, v27, v29, v31, v33, v35, v37, v39, v41, v43, v45, v47, v49;
    uint32_t local_5c;

    v1 = (void *)a1->f0x138_64;
    v2 = (float)(int64_t)(uint64_t)a2 * 19.2f * a1->f0x130_f32;
    if (v1 == NULL) {
        v3 = v2;
    } else {
        v4 = sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), v1, ((uint64_t)(a3)), a4);
        v3 = as_f32((uint32_t)v4) * v2;
        a4 = __clobbered_xmm3;
    }
    v5 = a1->f0x118_f32;
    v6 = a1->f0x108_32;
    if (v6 >= a1->f0x10c_32) {
        v7 = v5;
        a1->f0x118_f32 = v7 + v3;
        return;
    }
    v8 = v5 - a1->f0x114_f32;
    v9 = v6;
    do {
        local_5c = 0;
        if ((uint8_t)sub_1443cd740(a1, &local_5c) == 0) {
            return;
        }
        v10 = local_5c;
        if (v10 > 0x176ff) {
            v9 = a1->f0x10c_32;
        } else {
            v11 = (float)(int32_t)v10;
            if (v8 + v3 >= v11) {
                v12 = (void *)a1->f0x138_64;
                a1->f0x114_f32 = v11 + a1->f0x114_f32;
                v13 = f32_to_i64_trunc((v11 - v8) / (19.2f * a1->f0x130_f32));
                if (__builtin_expect(!!(v12 != NULL), 1)) {
                    v14 = (float)(int64_t)(uint64_t)(uint32_t)v13;
                    v13 = f32_to_i64_trunc(v14 / as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), v12, v13, a4)));
                }
                sub_1443cd800(a1, a3, v13);
                v15 = a1->f0x108_32;
                v16 = a1->f0x10c_32;
                v8 = a1->f0x118_f32 - a1->f0x114_f32;
                if (v15 < v16 || a1->f0x198_8 != 1) {
                    v9 = v15;
                    v17 = v16;
                    goto continue_b44;
                }
                a1->f0x108_32 = v16 - a1->f0x110_32;
                a1->f0x114_64 = 0;
                v18 = a1->f0xb4_16;
                if (v18 != 0xffff) {
                    v19 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) + v18 * *(uint32_u *)&g_14ab73a88 + 247;
                    *(uint8_t *)v19 = *(uint8_t *)v19 | 0x20;
                }
                v20 = a1->f0xb6_16;
                if (v20 != 0xffff) {
                    v21 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) + v20 * *(uint32_u *)&g_14ab73a88 + 247;
                    *(uint8_t *)v21 = *(uint8_t *)v21 | 0x20;
                }
                v22 = a1->f0xb8_16;
                if (v22 != 0xffff) {
                    v23 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) + v22 * *(uint32_u *)&g_14ab73a88 + 247;
                    *(uint8_t *)v23 = *(uint8_t *)v23 | 0x20;
                }
                v24 = a1->f0xba_16;
                if (v24 != 0xffff) {
                    v25 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) + v24 * *(uint32_u *)&g_14ab73a88 + 247;
                    *(uint8_t *)v25 = *(uint8_t *)v25 | 0x20;
                }
                v26 = a1->f0xbc_16;
                if (v26 != 0xffff) {
                    v27 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) + v26 * *(uint32_u *)&g_14ab73a88 + 247;
                    *(uint8_t *)v27 = *(uint8_t *)v27 | 0x20;
                }
                v28 = a1->f0xbe_16;
                if (v28 != 0xffff) {
                    v29 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) + v28 * *(uint32_u *)&g_14ab73a88 + 247;
                    *(uint8_t *)v29 = *(uint8_t *)v29 | 0x20;
                }
                v30 = a1->f0xc0_16;
                if (v30 != 0xffff) {
                    v31 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) + v30 * *(uint32_u *)&g_14ab73a88 + 247;
                    *(uint8_t *)v31 = *(uint8_t *)v31 | 0x20;
                }
                v32 = a1->f0xc2_16;
                if (v32 != 0xffff) {
                    v33 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) + v32 * *(uint32_u *)&g_14ab73a88 + 247;
                    *(uint8_t *)v33 = *(uint8_t *)v33 | 0x20;
                }
                v34 = a1->f0xc4_16;
                if (v34 != 0xffff) {
                    v35 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) + v34 * *(uint32_u *)&g_14ab73a88 + 247;
                    *(uint8_t *)v35 = *(uint8_t *)v35 | 0x20;
                }
                v36 = a1->f0xc6_16;
                if (v36 != 0xffff) {
                    v37 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) + v36 * *(uint32_u *)&g_14ab73a88 + 247;
                    *(uint8_t *)v37 = *(uint8_t *)v37 | 0x20;
                }
                v38 = a1->f0xc8_16;
                if (v38 != 0xffff) {
                    v39 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) + v38 * *(uint32_u *)&g_14ab73a88 + 247;
                    *(uint8_t *)v39 = *(uint8_t *)v39 | 0x20;
                }
                v40 = a1->f0xca_16;
                if (v40 != 0xffff) {
                    v41 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) + v40 * *(uint32_u *)&g_14ab73a88 + 247;
                    *(uint8_t *)v41 = *(uint8_t *)v41 | 0x20;
                }
                v42 = a1->f0xcc_16;
                if (v42 != 0xffff) {
                    v43 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) + v42 * *(uint32_u *)&g_14ab73a88 + 247;
                    *(uint8_t *)v43 = *(uint8_t *)v43 | 0x20;
                }
                v44 = a1->f0xce_16;
                if (v44 != 0xffff) {
                    v45 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) + v44 * *(uint32_u *)&g_14ab73a88 + 247;
                    *(uint8_t *)v45 = *(uint8_t *)v45 | 0x20;
                }
                v46 = a1->f0xd0_16;
                if (v46 != 0xffff) {
                    v47 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) + v46 * *(uint32_u *)&g_14ab73a88 + 247;
                    *(uint8_t *)v47 = *(uint8_t *)v47 | 0x20;
                }
                v48 = a1->f0xd2_16;
                if (v48 != 0xffff) {
                    v49 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) + v48 * *(uint32_u *)&g_14ab73a88 + 247;
                    *(uint8_t *)v49 = *(uint8_t *)v49 | 0x20;
                }
                v9 = a1->f0x108_32;
                v17 = a1->f0x10c_32;
                goto continue_b44;
            }
            a1->f0x118_f32 = v3 + a1->f0x118_f32;
        }
        a1->f0x108_32 = v9;
        return;
    continue_b44:
        a4 = __clobbered_xmm3;
    } while (v9 < v17);
    v7 = a1->f0x118_f32;
    a1->f0x118_f32 = v7 + v3;
    return;
}

void sub_1443cd440(struct class_1465f74c0 *a1, uint64_t a2, uint8_t a3, uint128_t a4)
{
    int32_t v1;
    void *v2;

    v1 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), ((void *)(a1->f0x160_64)), a3, a4)));
    if (v1 == -1) {
        a1->f0x150_32 = 0;
    } else {
        if (v1 < 1) {
            return;
        }
        if (a1->f0x150_32 != 0) {
            return;
        }
        a1->f0x154_8 = 1;
        a1->f0x150_32 = v1;
    }
    v2 = (void *)a1->f0x160_64;
    if (v2 == NULL) {
        return;
    }
    sub_144e72060(v2, 0.0f, 4); return;
}

void sub_1443cd4b0(struct class_1465f74c0 *a1, uint64_t a2, uint8_t a3, uint128_t a4)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), ((void *)(a1->f0x168_64)), a3, a4);
    if (v1 != 12) {
        v2 = a1->f0x194_32;
        if (v2 != 12) {
            a1->f0x170_32 = v1 - v2;
        }
    }
    return;
}

void sub_1443cd4f0(struct class_1465f74c0 *a1, uint64_t a2, uint8_t a3, uint128_t a4)
{
    float v1;
    int32_t v2, v3;

    v1 = (float)(int32_t)a1->f0x170_32;
    v2 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), ((void *)(a1->f0x178_64)), a3, a4)) + v1);
    v3 = v2 < 127 ? v2 : 127;
    a1->f0x174_32 = v3 > -127 ? v3 : -127;
    return;
}

void sub_1443cd550(struct class_1465f74c0 *a1, uint64_t a2, uint8_t a3, uint128_t a4)
{
    float v1;

    v1 = a1->f0x140_f32;
    a1->f0x144_f32 = as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), ((void *)(a1->f0x148_64)), a3, a4)) + v1;
    return;
}

void sub_1443cd590(struct class_1465f74c0 *a1, uint64_t a2, uint8_t a3, uint128_t a4)
{
    float v1;
    struct s_1443cd5f0_1 *v2;

    v1 = as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), ((void *)(a1->f0x128_64)), a3, a4));
    if (v1 != 0.0f) {
        v2 = (struct s_1443cd5f0_1 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(1))), as_u32(v1), 50);
        sub_1443cd5f0(a1, v2); return;
    }
    return;
}

int8_t sub_1443cd5f0(struct class_1465f74c0 *a1, struct s_1443cd5f0_1 *a2)
{
    int8_t v1, v3;
    struct s_1443cd5f0_32 *v2;
    void *v4, *v6, *v10, *v11, *v14, *v16;
    uint64_t v5, v7, v8, v9, v12, v13, v15;
    uint8_t local_55;
    uint8_t local_54[20];

    v1 = a2->f0x5_8;
    local_55 = v1;
    if (v1 > 128) {
        return local_55 < 129;
    }
    v2 = (struct s_1443cd5f0_32 *)a1->f0x188_64;
    v3 = local_55;
    v2->f0x1298_8 = v3;
    if (v3 == 0) {
        return local_55 < 129;
    }
    v4 = ((char *)((void *)a2)) + 6;
    *(ptr_u *)&local_54[4] = v4;
    v5 = 0;
    v6 = ((char *)((void *)a2)) + 11;
    v7 = 0;
    do {
        v8 = v5 * 3;
        v9 = (v5 << 2) + (v5 << 5);
        *(uint8_t *)(((char *)((void *)v2)) + v9 + 184) = *(uint8_t *)(((char *)(v4)) + v5 * 24 + 3);
        v2 = (struct s_1443cd5f0_32 *)a1->f0x188_64;
        if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)v2)) + v9 + 184) == 0), 1)) {
            v10 = ((char *)((void *)v2)) + 152;
        } else {
            *(uint64_u *)&local_54[12] = v8;
            v11 = v6;
            v12 = 0;
            do {
                v13 = v12 << 3;
                *(uint8_t *)(((char *)((void *)v2)) + v7 + v13 + 152) = *(uint8_t *)(((char *)(v11)) - 1);
                sub_144dd3330(((void *)(*(uint32_u *)v11)), local_54);
                v2 = (struct s_1443cd5f0_32 *)a1->f0x188_64;
                *(uint32_u *)(((char *)((void *)v2)) + v7 + v13 + 156) = *(uint32_u *)local_54;
                v12 = v12 + 1;
                v11 = ((char *)(v11)) + 5;
            } while (v12 < *(uint8_t *)(((char *)((void *)v2)) + v5 * 36 + 184));
            v4 = *(ptr_u *)&local_54[4];
            v8 = *(uint64_u *)&local_54[12];
            v10 = ((char *)((void *)v2)) + 152;
        }
        v14 = ((char *)(v4)) + (v8 << 3);
        v15 = v5 + 1;
        v16 = ((char *)(v10)) + v5 * 36;
        *(uint8_t *)(((char *)(v16)) + 33) = *(uint8_t *)v14;
        *(uint8_t *)(((char *)(v16)) + 34) = *(uint8_t *)(((char *)(v14)) + 1);
        *(uint8_t *)(((char *)(v16)) + 35) = *(uint8_t *)(((char *)(v14)) + 2);
        v5 = v15;
        v6 = ((char *)(v6)) + 24;
        v7 = v7 + 36;
    } while (v5 < v2->f0x1298_8);
    return local_55 < 129;
}

int32_t sub_1443cd740(struct class_1465f74c0 *a1, void *a2)
{
    uint64_t rdi;
    int8_t v1, v3, v4;
    uint32_t v2;
    uint8_t local_19;

    *(uint32_u *)a2 = 0;
    if ((uint8_t)sub_1443cd9a0(a1, &local_19) == 0) {
        return 0;
    }
    v1 = local_19;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    *(uint32_u *)a2 = ((uint32_t)(uint8_t)v1 & 0x7f) | (*(uint32_u *)a2 << 7);
    if (v1 > -1) {
        return v2;
    }
    if ((uint8_t)sub_1443cd9a0(a1, &local_19) == 0) {
        return 0;
    }
    v3 = local_19;
    *(uint32_u *)a2 = ((uint32_t)(uint8_t)v3 & 0x7f) | (*(uint32_u *)a2 << 7);
    if (v3 > -1) {
        return v2;
    }
    if ((uint8_t)sub_1443cd9a0(a1, &local_19) != 0) {
        v4 = local_19;
        *(uint32_u *)a2 = ((uint32_t)(uint8_t)v4 & 0x7f) | (*(uint32_u *)a2 << 7);
        if (v4 > -1) {
            return v2;
        }
        if ((uint8_t)sub_1443cd9a0(a1, &local_19) != 0) {
            *(uint32_u *)a2 = ((uint32_t)local_19 & 0x7f) | (*(uint32_u *)a2 << 7);
            return v2;
        }
    }
    return 0;
}

void sub_1443cd800(struct class_1465f74c0 *a1, struct s_1443cda40_2 *a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2, v3, v4;
    uint32_t local_2c;
    uint8_t local_25;
    uint32_t local_24;

    if ((uint8_t)sub_1443cd9a0(a1, &local_25) == 0) {
        return;
    }
    v1 = local_25;
    v2 = (uint32_t)((uint64_t)v1 - 128) >> 4;
    if (v2 > 7) {
        a1->f0x108_32 = a1->f0x10c_32;
    } else {
        switch ((uint64_t)v2) {
        case 0: case 1:
            if (a2 == NULL) {
                return;
            }
            if ((uint8_t)sub_1443cdce0(a1, &local_2c) == 0) {
                return;
            }
            if ((uint8_t)sub_1443cdce0(a1, &local_24) != 0) {
                v3 = local_24;
                v4 = local_2c;
                if (((v3 != 0) & ((v1 & 0xf0) == 144)) != 1) {
                    sub_1443ce130(a1, v4);
                } else {
                    sub_1443cdd10(a1, v4, v3, ((struct s_140c3ccd0_3 *)(a2)), a3);
                }
            }
            break;
        case 2:
            if ((uint8_t)sub_1443cdce0(a1, &local_2c) != 0) {
                if ((uint8_t)sub_1443cdce0(a1, &local_24) != 0) {
                    sub_1443ce1e0(a1, local_2c, local_24);
                }
            }
            break;
        case 3:
            if ((uint8_t)sub_1443cdce0(a1, &local_2c) != 0) {
                if ((uint8_t)sub_1443cdce0(a1, &local_24) != 0) {
                    sub_1443ce530(a1, local_2c, local_24);
                }
            }
            break;
        case 4: case 5:
            a1->f0x108_32 = a1->f0x108_32 + 1;
            break;
        case 6:
            if ((uint8_t)sub_1443cd9f0(a1, &local_2c) != 0) {
                sub_1443cda40((uint32_t)v1 & 0xf, local_2c, a2);
            }
            break;
        case 7:
            a1->f0x108_32 = a1->f0x108_32 + 1;
            if ((uint8_t)sub_1443cd740(a1, &local_2c) != 0) {
                a1->f0x108_32 = a1->f0x108_32 + local_2c;
            }
            break;
        default:
            __unreachable();
        }
    }
    return;
}

int8_t sub_1443cd9a0(struct class_1465f74c0 *a1, void *a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x108_32;
    v2 = a1->f0x10c_32;
    v3 = v1 + 1;
    if (v3 <= v2) {
        *(uint8_t *)a2 = *(uint8_t *)sub_14372f040(((void *)(a1->f0x100_64)), v1);
        a1->f0x108_32 = a1->f0x108_32 + 1;
    }
    return v3 <= v2;
}

int8_t sub_1443cd9f0(struct class_1465f74c0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_12;
    uint8_t local_11;

    if ((uint8_t)sub_1443cd9a0(a1, &local_11) != 0) {
        if ((uint8_t)sub_1443cd9a0(a1, &local_12) != 0) {
            v1 = ((uint32_t)local_12 & 0x7f) << 7;
            *(uint32_u *)a2 = ((uint32_t)local_11 & 0x7f) | v1;
            return 1;
        }
    }
    return 0;
}

void sub_1443cda40(uint32_t a1, uint32_t a2, struct s_1443cda40_2 *a3)
{
    float v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17;

    v1 = (float)(int64_t)(uint64_t)a2 * 6.1035156e-5f;
    if (a3->f0x1299_8 == a1) {
        v2 = (void *)a3->f0x12b0_64;
        if (v2 != NULL) {
            sub_144e72060(v2, v1, 4);
        }
    }
    if (a3->f0x129a_8 == a1) {
        v3 = (void *)a3->f0x12b8_64;
        if (v3 != NULL) {
            sub_144e72060(v3, v1, 4);
        }
    }
    if (a3->f0x129b_8 == a1) {
        v4 = (void *)a3->f0x12c0_64;
        if (v4 != NULL) {
            sub_144e72060(v4, v1, 4);
        }
    }
    if (a3->f0x129c_8 == a1) {
        v5 = (void *)a3->f0x12c8_64;
        if (v5 != NULL) {
            sub_144e72060(v5, v1, 4);
        }
    }
    if (a3->f0x129d_8 == a1) {
        v6 = (void *)a3->f0x12d0_64;
        if (v6 != NULL) {
            sub_144e72060(v6, v1, 4);
        }
    }
    if (a3->f0x129e_8 == a1) {
        v7 = (void *)a3->f0x12d8_64;
        if (v7 != NULL) {
            sub_144e72060(v7, v1, 4);
        }
    }
    if (a3->f0x129f_8 == a1) {
        v8 = (void *)a3->f0x12e0_64;
        if (v8 != NULL) {
            sub_144e72060(v8, v1, 4);
        }
    }
    if (a3->f0x12a0_8 == a1) {
        v9 = (void *)a3->f0x12e8_64;
        if (v9 != NULL) {
            sub_144e72060(v9, v1, 4);
        }
    }
    if (a3->f0x12a1_8 == a1) {
        v10 = (void *)a3->f0x12f0_64;
        if (v10 != NULL) {
            sub_144e72060(v10, v1, 4);
        }
    }
    if (a3->f0x12a2_8 == a1) {
        v11 = (void *)a3->f0x12f8_64;
        if (v11 != NULL) {
            sub_144e72060(v11, v1, 4);
        }
    }
    if (a3->f0x12a3_8 == a1) {
        v12 = (void *)a3->f0x1300_64;
        if (v12 != NULL) {
            sub_144e72060(v12, v1, 4);
        }
    }
    if (a3->f0x12a4_8 == a1) {
        v13 = (void *)a3->f0x1308_64;
        if (v13 != NULL) {
            sub_144e72060(v13, v1, 4);
        }
    }
    if (a3->f0x12a5_8 == a1) {
        v14 = (void *)a3->f0x1310_64;
        if (v14 != NULL) {
            sub_144e72060(v14, v1, 4);
        }
    }
    if (a3->f0x12a6_8 == a1) {
        v15 = (void *)a3->f0x1318_64;
        if (v15 != NULL) {
            sub_144e72060(v15, v1, 4);
        }
    }
    if (a3->f0x12a7_8 == a1) {
        v16 = (void *)a3->f0x1320_64;
        if (v16 != NULL) {
            sub_144e72060(v16, v1, 4);
        }
    }
    if (a3->f0x12a8_8 == a1) {
        v17 = (void *)a3->f0x1328_64;
        if (v17 != NULL) {
            sub_144e72060(v17, v1, 4); return;
        }
    }
    return;
}

int8_t sub_1443cdce0(struct class_1465f74c0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_9;

    v1 = sub_1443cd9a0(a1, &local_9);
    if ((uint8_t)v1 != 0) {
        *(uint32_u *)a2 = (uint32_t)local_9 & 0x7f;
    }
    return v1;
}

void sub_1443cdd10(struct class_1465f74c0 *a1, uint32_t a2, uint32_t a3, struct s_1443cdd10_3 *a4, uint32_t a5)
{
    struct s_1443cdd10_33 *v1, *v6;
    uint32_t v2, v4, v5, v12;
    uint64_t v3, v9, v15, v16;
    int64_t v7;
    uint8_t v8, v13, v14;
    int32_t v10, v11;
    uint8_t local_d8;
    uint8_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[44];
    uint8_t local_9c[80];
    uint8_t local_4c[21];

    v1 = (struct s_1443cdd10_33 *)a1->f0x188_64;
    if (a1->f0xb4_16 == 0xffff) {
        if ((v1->f0x13b0_8 & 1) == 0) {
            v2 = 0;
            goto L_b32;
        }
    }
    if (a1->f0xb6_16 == 0xffff) {
        if ((v1->f0x13b0_8 & 2) == 0) {
            v2 = 1;
            goto L_b32;
        }
    }
    if (a1->f0xb8_16 == 0xffff) {
        if ((v1->f0x13b0_8 & 4) == 0) {
            v2 = 2;
            goto L_b32;
        }
    }
    if (a1->f0xba_16 == 0xffff) {
        if ((v1->f0x13b0_8 & 8) == 0) {
            v2 = 3;
            goto L_b32;
        }
    }
    if (a1->f0xbc_16 == 0xffff) {
        if ((v1->f0x13b0_8 & 0x10) == 0) {
            v2 = 4;
            goto L_b32;
        }
    }
    if (a1->f0xbe_16 == 0xffff) {
        if ((v1->f0x13b0_8 & 0x20) == 0) {
            v2 = 5;
            goto L_b32;
        }
    }
    if (a1->f0xc0_16 == 0xffff) {
        if ((v1->f0x13b0_8 & 0x40) == 0) {
            v2 = 6;
            goto L_b32;
        }
    }
    if (a1->f0xc2_16 == 0xffff) {
        if ((int8_t)v1->f0x13b0_8 > -1) {
            v2 = 7;
            goto L_b32;
        }
    }
    if (a1->f0xc4_16 == 0xffff) {
        if ((v1->f0x13b1_8 & 1) == 0) {
            v2 = 8;
            goto L_b32;
        }
    }
    if (a1->f0xc6_16 == 0xffff) {
        if ((v1->f0x13b1_8 & 2) == 0) {
            v2 = 9;
            goto L_b32;
        }
    }
    if (a1->f0xc8_16 == 0xffff) {
        if ((v1->f0x13b1_8 & 4) == 0) {
            v2 = 10;
            goto L_b32;
        }
    }
    if (a1->f0xca_16 == 0xffff) {
        if ((v1->f0x13b1_8 & 8) == 0) {
            v2 = 11;
            goto L_b32;
        }
    }
    if (a1->f0xcc_16 == 0xffff) {
        if ((v1->f0x13b1_8 & 0x10) == 0) {
            v2 = 12;
            goto L_b32;
        }
    }
    if (a1->f0xce_16 == 0xffff) {
        if ((v1->f0x13b1_8 & 0x20) == 0) {
            v2 = 13;
            goto L_b32;
        }
    }
    if (a1->f0xd0_16 == 0xffff) {
        if ((v1->f0x13b1_8 & 0x40) == 0) {
            v2 = 14;
            goto L_b32;
        }
    }
    if (a1->f0xd2_16 != 0xffff) {
        return;
    }
    if ((int8_t)v1->f0x13b1_8 < 0) {
        return;
    }
    v2 = 15;
L_b32:
    local_cc = a2;
    sub_1443ce610(a1, &local_cc);
    sub_1443ce600(a1->f0x174_32, &local_cc);
    v3 = sub_1443ce5d0(a1->f0x144_32, a3);
    v4 = local_cc;
    sub_1443ce6e0(&local_d0, v4, (uint32_t)v3, &local_d8, ((uint64_t)(&local_d4)), ((uint64_t)(a4)));
    v5 = local_d0;
    if (v5 + 2 < 3) {
        return;
    }
    v6 = (struct s_1443cdd10_33 *)a1->f0x188_64;
    v7 = v2;
    *(uint32_u *)(((char *)((void *)v6)) + (v7 << 2) + 4912) = a5;
    *(uint8_t *)(((char *)((void *)v6)) + v7 + 4976) = local_d4;
    *(uint8_t *)(a1->f0x188_64 + v7 + 4992) = v3;
    *(uint8_t *)(a1->f0x188_64 + v7 + 5008) = local_d8;
    *(uint8_t *)(a1->f0x188_64 + v7 + 5024) = v4;
    v8 = (uint8_t)v2 & 0x1f;
    v9 = a1->f0x188_64 + 5044;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v8);
    v10 = a4->f0x28_32;
    *(uint32_u *)&local_c8[40] = v10;
    if (v10 != 0) {
        memcpy(local_c8, a4, (int64_t)v10 << 2);
    }
    v11 = a4->f0x44_32;
    *(uint32_u *)&local_9c[24] = v11;
    if (v11 != 0) {
        memcpy(local_9c, ((char *)((void *)a4)) + 44, (int64_t)v11 << 2);
    }
    v12 = shl32(1, v8);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v13 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_9c[28] = a4->f0x48_64;
        if (v13 == 0) {
            sub_1455db994();
            v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_9c[36] = a4->f0x50_64;
            if (v14 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint64_u *)&local_9c[36] = a4->f0x50_64;
        }
    } else {
        *(uint64_u *)&local_9c[28] = a4->f0x48_64;
        *(uint64_u *)&local_9c[36] = a4->f0x50_64;
    }
    *(uint8_t *)&local_9c[44] = a4->f0x58_8;
    *(v256_u *)&local_9c[48] = *(v256_u *)(((char *)((void *)a4)) + 92);
    sub_14520fcb0(local_4c, ((char *)((void *)a4)) + 124);
    *(uint128_u *)&local_4c[2] = *(uint128_u *)(((char *)((void *)a4)) + 126);
    *(uint32_u *)&local_4c[17] = a4->f0x8d_32;
    v15 = ((uint64_t)(sub_14528e0b0(v5, ((struct class_1465f9120 *)(a1)), ((struct s_140140740_2 *)(((char *)((void *)a1)) + 120)), local_c8, 0)));
    sub_144ed3190(((struct class_1465f9850 *)(a1)), v2, ((void *)(v15)));
    v16 = a1->f0x188_64 + 5040;
    *(uint32_u *)v16 = *(uint32_u *)v16 | v12;
    sub_144de1380(local_4c);
    return;
}

void sub_1443ce130(struct class_1465f74c0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4, v7;
    uint16_t v5;
    struct s_1443ce130_32 *v6;
    uint32_t local_14;

    local_14 = a2;
    sub_1443ce600(a1->f0x174_32, &local_14);
    v1 = local_14;
    v2 = *(ptr_u *)&g_14ab73aa0;
    v3 = *(uint32_u *)&g_14ab73a88;
    v4 = 0;
    do {
        v5 = *(uint16_u *)(((char *)((void *)a1)) + (v4 << 1) + 180);
        if (v5 == 0xffff) goto continue_1443ce1c4;
        v6 = (struct s_1443ce130_32 *)a1->f0x188_64;
        if (v1 != *(uint8_t *)(((char *)((void *)v6)) + v4 + 5024)) goto continue_1443ce1c4;
        if (a1->f0x199_8 != 1) {
            v7 = *(uint64_u *)(((char *)(v2)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) + v5 * v3 + 247;
            *(uint8_t *)v7 = *(uint8_t *)v7 | 0x20;
        } else {
            v6->f0x13b4_32 = v6->f0x13b4_32 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
        }
    continue_1443ce1c4:
        v4 = v4 + 1;
    } while (v4 != 16);
    return;
}

void sub_1443ce1e0(struct class_1465f74c0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16;

    if (a1->f0xb4_16 != 0xffff) {
        v1 = (void *)a1->f0x188_64;
        if (*(uint8_t *)(((char *)(v1)) + 5024) == a2) {
            *(uint8_t *)(((char *)(v1)) + 4992) = (uint8_t)sub_1443ce5d0(a1->f0x144_32, a3);
        }
    }
    if (a1->f0xb6_16 != 0xffff) {
        v2 = (void *)a1->f0x188_64;
        if (*(uint8_t *)(((char *)(v2)) + 5025) == a2) {
            *(uint8_t *)(((char *)(v2)) + 4993) = (uint8_t)sub_1443ce5d0(a1->f0x144_32, a3);
        }
    }
    if (a1->f0xb8_16 != 0xffff) {
        v3 = (void *)a1->f0x188_64;
        if (*(uint8_t *)(((char *)(v3)) + 5026) == a2) {
            *(uint8_t *)(((char *)(v3)) + 4994) = (uint8_t)sub_1443ce5d0(a1->f0x144_32, a3);
        }
    }
    if (a1->f0xba_16 != 0xffff) {
        v4 = (void *)a1->f0x188_64;
        if (*(uint8_t *)(((char *)(v4)) + 5027) == a2) {
            *(uint8_t *)(((char *)(v4)) + 4995) = (uint8_t)sub_1443ce5d0(a1->f0x144_32, a3);
        }
    }
    if (a1->f0xbc_16 != 0xffff) {
        v5 = (void *)a1->f0x188_64;
        if (*(uint8_t *)(((char *)(v5)) + 5028) == a2) {
            *(uint8_t *)(((char *)(v5)) + 4996) = (uint8_t)sub_1443ce5d0(a1->f0x144_32, a3);
        }
    }
    if (a1->f0xbe_16 != 0xffff) {
        v6 = (void *)a1->f0x188_64;
        if (*(uint8_t *)(((char *)(v6)) + 5029) == a2) {
            *(uint8_t *)(((char *)(v6)) + 4997) = (uint8_t)sub_1443ce5d0(a1->f0x144_32, a3);
        }
    }
    if (a1->f0xc0_16 != 0xffff) {
        v7 = (void *)a1->f0x188_64;
        if (*(uint8_t *)(((char *)(v7)) + 5030) == a2) {
            *(uint8_t *)(((char *)(v7)) + 4998) = (uint8_t)sub_1443ce5d0(a1->f0x144_32, a3);
        }
    }
    if (a1->f0xc2_16 != 0xffff) {
        v8 = (void *)a1->f0x188_64;
        if (*(uint8_t *)(((char *)(v8)) + 5031) == a2) {
            *(uint8_t *)(((char *)(v8)) + 4999) = (uint8_t)sub_1443ce5d0(a1->f0x144_32, a3);
        }
    }
    if (a1->f0xc4_16 != 0xffff) {
        v9 = (void *)a1->f0x188_64;
        if (*(uint8_t *)(((char *)(v9)) + 5032) == a2) {
            *(uint8_t *)(((char *)(v9)) + 5000) = (uint8_t)sub_1443ce5d0(a1->f0x144_32, a3);
        }
    }
    if (a1->f0xc6_16 != 0xffff) {
        v10 = (void *)a1->f0x188_64;
        if (*(uint8_t *)(((char *)(v10)) + 5033) == a2) {
            *(uint8_t *)(((char *)(v10)) + 5001) = (uint8_t)sub_1443ce5d0(a1->f0x144_32, a3);
        }
    }
    if (a1->f0xc8_16 != 0xffff) {
        v11 = (void *)a1->f0x188_64;
        if (*(uint8_t *)(((char *)(v11)) + 5034) == a2) {
            *(uint8_t *)(((char *)(v11)) + 5002) = (uint8_t)sub_1443ce5d0(a1->f0x144_32, a3);
        }
    }
    if (a1->f0xca_16 != 0xffff) {
        v12 = (void *)a1->f0x188_64;
        if (*(uint8_t *)(((char *)(v12)) + 5035) == a2) {
            *(uint8_t *)(((char *)(v12)) + 5003) = (uint8_t)sub_1443ce5d0(a1->f0x144_32, a3);
        }
    }
    if (a1->f0xcc_16 != 0xffff) {
        v13 = (void *)a1->f0x188_64;
        if (*(uint8_t *)(((char *)(v13)) + 5036) == a2) {
            *(uint8_t *)(((char *)(v13)) + 5004) = (uint8_t)sub_1443ce5d0(a1->f0x144_32, a3);
        }
    }
    if (a1->f0xce_16 != 0xffff) {
        v14 = (void *)a1->f0x188_64;
        if (*(uint8_t *)(((char *)(v14)) + 5037) == a2) {
            *(uint8_t *)(((char *)(v14)) + 5005) = (uint8_t)sub_1443ce5d0(a1->f0x144_32, a3);
        }
    }
    if (a1->f0xd0_16 != 0xffff) {
        v15 = (void *)a1->f0x188_64;
        if (*(uint8_t *)(((char *)(v15)) + 5038) == a2) {
            *(uint8_t *)(((char *)(v15)) + 5006) = (uint8_t)sub_1443ce5d0(a1->f0x144_32, a3);
        }
    }
    if (a1->f0xd2_16 != 0xffff) {
        v16 = (void *)a1->f0x188_64;
        if (*(uint8_t *)(((char *)(v16)) + 5039) == a2) {
            *(uint8_t *)(((char *)(v16)) + 5007) = (uint8_t)sub_1443ce5d0(a1->f0x144_32, a3);
        }
    }
    return;
}

void sub_1443ce530(struct class_1465f74c0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2, v6;
    uint64_t v3, v5, v7;
    uint16_t v4;

    if (a2 != 64) {
        return;
    }
    if (a3 < 64) {
        a1->f0x199_8 = 0;
        v1 = *(ptr_u *)&g_14ab73aa0;
        v2 = *(uint32_u *)&g_14ab73a88;
        v3 = 0;
        for (;;) {
            v4 = *(uint16_u *)(((char *)((void *)a1)) + (v3 << 1) + 180);
            if (v4 == 0xffff) goto continue_1443ce5be;
            v5 = a1->f0x188_64 + 5044;
            v6 = *(uint32_u *)v5;
            if ((v6 >> ((uint32_t)v3 & 0x1f)) & 1) {
                *(uint32_u *)v5 = ~((uint32_t)1 << ((uint8_t)v3 & 0x1f)) & v6;
                v7 = *(uint64_u *)(((char *)(v1)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) + v4 * v2 + 247;
                *(uint8_t *)v7 = *(uint8_t *)v7 | 0x20;
            }
        continue_1443ce5be:
            if (v3 == 15) {
                return;
            }
            v3 = v3 + 1;
        }
    }
    a1->f0x199_8 = 1;
    return;
}

uint64_t sub_1443ce5d0(float a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a2 * 0.01f * a1) + a2;
    return v1 < 127 ? v1 : 127;
}

void sub_1443ce600(uint32_t a1, void *a2)
{
    uint32_t v1;

    v1 = a1 + *(uint32_u *)a2;
    *(uint32_u *)a2 = v1 < 127 ? v1 : 127;
    return;
}

void sub_1443ce610(struct class_1465f74c0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v10;
    float v2;
    uint64_t v3, v6;
    int64_t v7, v8, v9;

    v1 = a1->f0x150_32;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x154_8 != 1) {
        v2 = a1->f0x158_f32;
        v3 = *(uint64_u *)&g_14ab7ef38;
        if (!(v2 >= 1.0f)) {
            v3 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v3;
            if (!(v2 > (float)(int32_t)((uint32_t)v3 & 0x7fffff) * 1.1920929e-7f)) {
                v4 = v1;
                a1->f0x150_32 = v4 - 1;
                return;
            }
        }
    } else {
        v3 = *(uint64_u *)&g_14ab7ef38;
    }
    v5 = a1->f0x15c_32;
    v6 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v6;
    v7 = (uint32_t)v6 & 0x7fffffff;
    v8 = (int32_t)(((uint64_t)v5 << 1) + 1);
    v9 = v7 / v8;
    if ((int32_t)v9 != v9) __trap("de");
    v10 = (uint32_t)(v7 % v8) - v5 + *(uint32_u *)a2;
    *(uint32_u *)a2 = v10 < 127 ? v10 : 127;
    a1->f0x154_8 = 0;
    v4 = a1->f0x150_32;
    a1->f0x150_32 = v4 - 1;
    return;
}

void sub_1443ce6e0(void *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v5, *v7, *v8;
    struct s_1443ce6e0_32 *v2;
    uint8_t v3, v11;
    uint32_t v4, v9, v10, v14;
    uint64_t v6, v12, v13;

    v1 = (void *)a5;
    v2 = (struct s_1443ce6e0_32 *)a6;
    v3 = v2->f0x1298_8;
    if (v3 == 0) {
        v4 = 0xffffffff;
        *(uint32_u *)a1 = v4;
        return;
    }
    v5 = ((char *)((void *)v2)) + 152;
    v6 = 0;
    v7 = v5;
    do {
        v8 = ((char *)(v5)) + v6 * 36;
        v9 = *(uint8_t *)(((char *)(v8)) + 33);
        v10 = a2 - v9;
        if (a2 < v9 || *(uint8_t *)(((char *)(v8)) + 34) < a2) goto continue_1443ce75f;
        *(uint32_u *)v1 = *(uint8_t *)(((char *)(v8)) + 35) != 0 ? 0 : v10;
        v11 = *(uint8_t *)(((char *)(v8)) + 32);
        if (v11 == 0) goto continue_1443ce75f;
        v12 = 0;
        do {
            v13 = v12 << 3;
            v14 = *(uint8_t *)(((char *)(v7)) + v13);
            if (v14 >= a3) {
                *(uint32_u *)a4 = v14;
                v4 = *(uint32_u *)(((char *)(v8)) + v13 + 4);
                *(uint32_u *)a1 = v4;
                return;
            }
            v12 = v12 + 1;
        } while (v11 != v12);
    continue_1443ce75f:
        v6 = v6 + 1;
        v7 = ((char *)(v7)) + 36;
    } while (v6 != v3);
    v4 = 0xffffffff;
    *(uint32_u *)a1 = v4;
    return;
}

uint64_t sub_1443ce790(struct class_1465f74c0 *a1, uint128_t a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1443ce7a0)(a1, a2)));
}

void sub_1443ce7a0(struct class_1465f74c0 *a1)
{
    uint128_t v1;
    uint32_t v2, v6, v7, v9;
    float v3, v4, v5;
    int64_t v8;
    uint32_t local_5c;

    v1 = sub_144ec2d90((uint32_t)a1->f0x20_64, a1->f0x28_32);
    v2 = a1->f0x108_32;
    if (v2 >= a1->f0x10c_32) {
        return;
    }
    v3 = (float)as_f64((uint64_t)v1);
    v4 = v3 * 1000.0f;
    v5 = v3 * 19200.0f;
    v6 = 0;
    v7 = v2;
    do {
        local_5c = 0;
        if ((uint8_t)sub_1443cd740(a1, &local_5c) == 0) {
            v8 = v6;
        } else {
            v8 = local_5c + v6;
            if (!(v4 > 0.052083332f * (float)v8)) {
                a1->f0x114_f32 = (float)(int64_t)(uint64_t)v6;
                a1->f0x118_f32 = v5;
                a1->f0x108_32 = v7;
                return;
            }
            sub_1443ce890(a1);
        }
        v9 = a1->f0x108_32;
        v6 = v8;
        v7 = v9;
    } while (v7 < a1->f0x10c_32);
    return;
}

int32_t sub_1443ce890(struct class_1465f74c0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5;
    uint8_t local_d;
    uint32_t local_c;

    v1 = sub_1443cd9a0(a1, &local_d);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = ((uint32_t)local_d - 128) >> 4;
    if (v2 > 7) {
        v3 = a1->f0x10c_32;
        a1->f0x108_32 = v3;
        v1 = v3;
    } else {
        v4 = v2 & 0x1f;
        if (lshr32(79, v4) & 1) {
            a1->f0x108_32 = a1->f0x108_32 + 2;
            v1 = v2;
        } else if (lshr32(48, v4) & 1) {
            a1->f0x108_32 = a1->f0x108_32 + 1;
            v1 = v2;
        } else {
            a1->f0x108_32 = a1->f0x108_32 + 1;
            v1 = sub_1443cd740(a1, &local_c);
            if ((uint8_t)v1 != 0) {
                v5 = local_c;
                a1->f0x108_32 = a1->f0x108_32 + v5;
                v1 = v5;
            }
        }
    }
    return v1;
}

struct class_1465f74c0 *class_1465f74c0::ctor()
{
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor_2();
    this->vt = ((struct class_1465f74c0_vtbl *)((void *)&g_1465f74c0));
    this->f0x180_32 = 0xffffffff;
    sub_144e65ca0(((char *)((void *)this)) + 400, 0xffffffff);
    this->f0x188_64 = 0;
    return this;
}
