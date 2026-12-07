#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159a830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/scene/scene_140198510.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8de80.h"
#include "americas/src/sub_story/game/peds/peds_140c32780.h"
#include "americas/src/sub_story/game/scene/scene_1416af0b0.h"
#include "americas/src/sub_story/game/scene/scene_143828780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"

void class_1465468b0::vf1(uint32_t a2, uint64_t a3, struct s_14159a830_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t r12;
    struct s_14159a830_32 *v1;
    struct s_14159a830_33 *v2;
    struct s_1400746e0_0 *v3;
    uint32_t v4, v6, v10, v11, v15, v16;
    struct s_1400746e0_0 *v5;
    uint64_t v7, v8, v12, v17;
    struct s_1400746e0_0 *v9;
    void *v13, *v18;
    struct s_1400746e0_0 *v14;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_54[20];

    v1 = (struct s_14159a830_32 *)a7;
    v2 = (struct s_14159a830_33 *)a6;
    ((struct class_1465468e0 *)((struct class_1465468e0 *)this))->vf1(a2, a3, a4, a5, ((uint64_t)(v2)), ((uint64_t)(v1)), a8);
    if (v1 == NULL || v2 == NULL) {
        this->f0x530_32 = 0x3f20d97c;
        return;
    }
    if (this->f0x38_32 == -1) {
        this->f0x530_32 = 0x3f20d97c;
        return;
    }
    *(uint32_u *)local_54 = 0xffffffff;
    if (v1->f0x8_32 != 0) {
        v3 = (struct s_1400746e0_0 *)VCALL(a4, 21)(a4);
        sub_1400746e0(v3, v1->f0x8_32, local_54);
        v4 = *(uint32_u *)local_54;
        if (v4 != -1) {
            this->f0x4c4_32 = v4;
        }
    }
    local_58 = 0xffffffff;
    if (v1->f0xc_32 != 0) {
        v5 = (struct s_1400746e0_0 *)VCALL(a4, 21)(a4);
        sub_1400746e0(v5, v1->f0xc_32, &local_58);
        v6 = local_58;
        if (v6 != -1) {
            this->f0x4c0_32 = v6;
        }
    }
    if (v2->f0x28_16 == 0) {
        this->f0x530_32 = 0x3f20d97c;
        return;
    }
    *(ptr_u *)&local_54[12] = ((char *)((void *)this)) + 1232;
    *(ptr_u *)&local_54[4] = ((char *)((void *)this)) + 1280;
    v7 = 0;
    v8 = 0;
    for (;;) {
        local_60 = 0xffffffff;
        r12 = (r12 & 0xffffffffffffff00) | 1;
        if (*(uint32_u *)(v2->f0x20_64 + v7) != 0) {
            v9 = (struct s_1400746e0_0 *)VCALL(a4, 21)(a4);
            if ((uint8_t)sub_1400746e0(v9, *(uint32_u *)(v2->f0x20_64 + v7), &local_60) != 0) {
                v10 = local_60;
                v11 = this->f0x504_32;
                if (v11 == this->f0x500_32) {
                    sub_14382fb30(((struct s_140003fc0_0 *)(*(uint64_u *)&local_54[4])), (v11 > 1 ? v11 >> 1 : 1) + v11);
                    v12 = this->f0x504_32;
                } else {
                    v12 = v11;
                }
                v13 = (void *)this->f0x508_64;
                this->f0x504_32 = v12 + 1;
                *(uint32_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 2)) = v10;
                r12 = 0;
            }
        }
        local_5c = 0xffffffff;
        if (*(uint32_u *)(v2->f0x20_64 + v7 + 4) != 0) {
            v14 = (struct s_1400746e0_0 *)VCALL(a4, 21)(a4);
            if ((uint8_t)sub_1400746e0(v14, *(uint32_u *)(v2->f0x20_64 + v7 + 4), &local_5c) != 0) {
                v15 = local_5c;
                v16 = this->f0x4d4_32;
                if (v16 == this->f0x4d0_32) {
                    sub_14382fb30(((struct s_140003fc0_0 *)(*(uint64_u *)&local_54[12])), (v16 > 1 ? v16 >> 1 : 1) + v16);
                    v17 = this->f0x4d4_32;
                } else {
                    v17 = v16;
                }
                v18 = (void *)this->f0x4d8_64;
                this->f0x4d4_32 = v17 + 1;
                *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 2)) = v15;
                if ((uint8_t)r12 == 0) goto continue_b12;
                break;
            }
        }
        if ((uint8_t)r12 == 0) break;
    continue_b12:
        v8 = v8 + 1;
        if (v8 >= v2->f0x28_16) {
            this->f0x530_32 = 0x3f20d97c;
            return;
        }
        v7 = v7 + 40;
    }
    sub_14382fba0(this);
    this->f0x530_32 = 0x3f20d97c;
    return;
}

uint64_t class_1465468e0::vf1(uint64_t a2, uint64_t a3, struct s_14159a830_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v3, v4, v6, v7, v8, v11;
    uint32_t v2;
    uint8_t v5;
    struct s_14159aae0_32 *v9;
    struct s_14159af00_2 *v10;
    struct s_1400746e0_0 *v12;
    uint32_t local_3c;

    this->f0x54_32 = 0;
    v1 = this->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    }
    v2 = a8;
    this->f0x58_64 = 0;
    this->f0x50_32 = 0;
    this->f0x64_32 = 0;
    v3 = this->f0x68_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3,   &v4);
        a3 = (uint32_t)a3;
        a2 = (uint32_t)a2;
    } else {
        v4 = 0;
    }
    this->f0x68_64 = 0;
    this->f0x60_32 = 0;
    v5 = a5;
    v6 = (v4 & 0xffffffffffffff00) | v5;
    v7 = *(uint64_u *)&g_146df5b88;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_146df5b88 = v8;
    this->f0x10_f32 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), 0.00019175345f, -3.1415927f);
    this->f0x30_32 = (this->f0x30_32 & 0xfffffff8) | ((uint32_t)a3 & 7);
    this->f0x8_32 = v2;
    if ((uint32_t)a2 != -1) {
        this->f0x38_32 = a2;
    }
    this->f0x34_8 = (this->f0x34_8 & 0xfe) | v5;
    if (a4 == NULL) {
        return v6;
    }
    v9 = (struct s_14159aae0_32 *)a7;
    v10 = (struct s_14159af00_2 *)a6;
    this->sub_14159af00(a4, v10, ((struct s_140001550_33 *)(v9)));
    a4->f0x37_8 = a4->f0x37_8 | 0x80;
    local_3c = 0xffffffff;
    if (v10 == NULL) {
        v11 = 0xffffffff;
    } else if (v9->f0x8_32 == 0) {
        v11 = 0xffffffff;
    } else {
        v12 = (struct s_1400746e0_0 *)VCALL(a4, 21)(a4, __noarg, __noarg, 0xffffffff);
        sub_1400746e0(v12, v9->f0x8_32, &local_3c);
        v11 = local_3c;
    }
    v6 = this->sub_14159ac70(this->f0x38_32, this->f0x3c_32, v11, ((uint64_t)(a4)), ((uint64_t)(v10)));
    return v6;
}

uint64_t class_1465468e0::sub_14159ac70(int32_t a2, int32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1416af0b0_2 *v1;
    struct s_1416af0b0_1 *v2;
    struct s_14159ac70_32 *v3;
    uint64_t v4, v5, v6, v9, v12, v14, v16, v18, v20, v21;
    uint16_t v7, v8;
    uint32_t v10, v17;
    float v11;
    struct s_14159ac70_35 *v13, *v15;
    int16_t v19;
    uint128_t v22, v23;

    v1 = (struct s_1416af0b0_2 *)a6;
    v2 = (struct s_1416af0b0_1 *)a5;
    v3 = (struct s_14159ac70_32 *)sub_144e25a70(((struct class_146208640 *)(sub_144e258f0(v2))), (uint32_t)a2);
    if (a2 < 0) {
        return (uint64_t)v3;
    }
    v4 = sub_144e25cf0(v3, (uint32_t)a2);
    this->f0xb0_16 = v4;
    if ((uint16_t)v4 == 0xffff) {
        this->f0xb2_32 = 0xffffffff;
        v3 = (struct s_14159ac70_32 *)v4;
    } else {
        v5 = *(uint64_u *)(v3->f0x1a8_64 + 32) + (int64_t)(int16_t)v4 * 112;
        this->f0xb4_16 = *(uint16_u *)(v5 + 26);
        this->f0xb2_16 = v4;
        if (a3 < 0) {
            v6 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v3->f0x170_64)), (uint16_t)v4) << 2;
            v7 = *(uint16_u *)(v5 + ((int64_t)*(int32_u *)(g_1466c7130 + v6) << 1) + 26);
            v8 = *(uint16_u *)(v5 + ((int64_t)*(int32_u *)(g_146161460 + v6) << 1) + 26);
            if (v7 >= v8) {
                v9 = v7;
            } else {
                v9 = v7;
                for (;;) {
                    if (((uint16_t (*)(FD_ANYARGS))VCALL(v3, 129))(v3, (uint32_t)v9)   != 0xffff) break;
                    v10 = (uint32_t)v9 + 1;
                    if (v8 == (uint16_t)v10) goto L_b17;
                    v9 = v10;
                }
            }
            if ((uint16_t)v9 < v8) {
                v11 = 0.0f;
                for (;;) {
                    v12 = (uint32_t)v9;
                    v13 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v3->f0x8_64 + 32)));
                    v14 = VCALL(v3, 129)(v3, v12);
                    if (*(float_u *)(*(uint64_u *)(v13->f0x70_64 + ((uint64_t)(uint16_t)v14 << 3)) + 108) > v11) {
                        this->f0xb4_16 = v9;
                        v15 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v3->f0x8_64 + 32)));
                        v16 = VCALL(v3, 129)(v3, v12);
                        v11 = *(float_u *)(*(uint64_u *)(v15->f0x70_64 + ((uint64_t)(uint16_t)v16 << 3)) + 108);
                    }
                    do {
                        v17 = v9 + 1;
                        if ((uint16_t)v17 >= v8) goto L_b17;
                        v18 = VCALL(v3, 129)(v3, v17);
                        v9 = (uint32_t)v9 + 1;
                    } while ((uint16_t)v18 == 0xffff);
                }
            }
        } else {
            v19 = (uint16_t)sub_144e25cf0(v3, (uint32_t)a3);
            if (v19 != -1) {
                this->f0xb2_16 = v19;
                this->f0xb4_16 = *(uint16_u *)(*(uint64_u *)(v3->f0x1a8_64 + 32) + (int64_t)v19 * 112 + 26);
            }
        }
    L_b17:
        v20 = sub_144e25cf0(v3, a4);
        if ((uint16_t)v20 != 0xffff) {
            v21 = *(uint64_u *)(v3->f0x1a8_64 + 32) + (int64_t)(int16_t)v20 * 112;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v21 + 50),   &v22);
            if ((!f32_lessgreater(as_f32((uint32_t)v22), 0.0f) & !f32_unordered(as_f32((uint32_t)v22), 0.0f)) == 0) {
                if ((*(uint32_u *)v21 & 0x80001) != 0) {
                    this->f0x488_16 = v20;
                } else {
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v21 + 46),   &v23);
                    if (as_f32((uint32_t)v23) > 0.0f) {
                        this->f0x488_16 = v20;
                    }
                }
            }
        }
        if (v1 != NULL) {
            sub_140a8de80(this, v2);
            return this->sub_1416af0b0(v2, v1);
        }
        v3 = (struct s_14159ac70_32 *)v20;
    }
    return (uint64_t)v3;
}

void class_1465468e0::sub_14159af00(void *a2, struct s_14159af00_2 *a3, struct s_140001550_33 *a4)
{
    float v1;
    struct s_1400746e0_0 *v2;
    uint32_t v3, v9, v14, v15, v20, v25, v26;
    struct s_1400746e0_0 *v4;
    struct s_1400746e0_0 *v5;
    struct s_1400746e0_0 *v6;
    uint16_t v7, v12, v18, v23;
    void *v8, *v10, *v17, *v19, *v21, *v28;
    uint64_t v11, v13, v16, v22, v24, v27;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    if (a3 == NULL) {
        return;
    }
    this->f0x70_64 = (uint64_t)a3;
    v1 = a3->f0x18_f32;
    this->f0x35_8 = f32_lessgreater(0.0f, v1) | f32_unordered(0.0f, v1);
    local_3c = 0xffffffff;
    if (a4->f0x4_32 != 0) {
        v2 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2);
        sub_1400746e0(v2, a4->f0x4_32, &local_3c);
        v3 = local_3c;
        if (v3 != -1) {
            this->f0x3c_32 = v3;
        }
    }
    if (a3->f0x44_32 != 0) {
        v4 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2);
        sub_1400746e0(v4, a3->f0x44_32, ((char *)((void *)this)) + 64);
    }
    if (a3->f0x30_32 != 0) {
        v5 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2);
        sub_1400746e0(v5, a3->f0x30_32, ((char *)((void *)this)) + 68);
    }
    if (a3->f0x3c_32 != 0) {
        v6 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2);
        sub_1400746e0(v6, a3->f0x3c_32, ((char *)((void *)this)) + 72);
    }
    v7 = a3->f0x50_16;
    if (this->f0x50_32 < v7) {
        v8 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v9 = this->f0x54_32;
        if (v9 != 0) {
            v10 = (void *)this->f0x58_64;
            if (v9 != 1) {
                memcpy(v8, v10, (uint64_t)v9 << 2);
            } else {
                *(uint32_u *)v8 = *(uint32_u *)v10;
            }
        }
        v11 = this->f0x58_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        this->f0x58_64 = (uint64_t)v8;
        this->f0x50_32 = v7;
        v12 = a3->f0x50_16;
    } else {
        v12 = v7;
    }
    if (v12 != 0) {
        v13 = 0;
        do {
            v14 = *(uint32_u *)(a3->f0x48_64 + (v13 << 2));
            local_40 = 0xffffffff;
            if (v14 == 0) goto continue_b10;
            if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), v14, &local_40) == 0) goto continue_b10;
            v15 = this->f0x54_32;
            if (v15 == this->f0x50_32) {
                sub_140054850(((struct s_140054850_0 *)(((char *)((void *)this)) + 80)), (v15 > 1 ? v15 >> 1 : 1) + v15);
                v16 = this->f0x54_32;
            } else {
                v16 = v15;
            }
            v17 = (void *)this->f0x58_64;
            this->f0x54_32 = v16 + 1;
            *(uint32_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 2)) = local_40;
        continue_b10:
            v13 = v13 + 1;
        } while (v13 < a3->f0x50_16);
    }
    this->f0x84_f32 = a3->f0x58_f32 * 0.017453292f;
    v18 = a3->f0x70_16;
    if (this->f0x60_32 < v18) {
        v19 = (void *)sub_144d9c140(4, (uint64_t)v18 << 2);
        v20 = this->f0x64_32;
        if (v20 != 0) {
            v21 = (void *)this->f0x68_64;
            if (v20 != 1) {
                memcpy(v19, v21, (uint64_t)v20 << 2);
            } else {
                *(uint32_u *)v19 = *(uint32_u *)v21;
            }
        }
        v22 = this->f0x68_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        this->f0x68_64 = (uint64_t)v19;
        this->f0x60_32 = v18;
        v23 = a3->f0x70_16;
    } else {
        v23 = v18;
    }
    if (v23 == 0) {
        return;
    }
    v24 = 0;
    do {
        v25 = *(uint32_u *)(a3->f0x68_64 + (v24 << 2));
        local_44 = 0xffffffff;
        if (v25 == 0) goto continue_b21;
        if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), v25, &local_44) == 0) goto continue_b21;
        v26 = this->f0x64_32;
        if (v26 == this->f0x60_32) {
            sub_140054850(((struct s_140054850_0 *)(((char *)((void *)this)) + 96)), (v26 > 1 ? v26 >> 1 : 1) + v26);
            v27 = this->f0x64_32;
        } else {
            v27 = v26;
        }
        v28 = (void *)this->f0x68_64;
        this->f0x64_32 = v27 + 1;
        *(uint32_u *)(((char *)(v28)) + ((uint64_t)(uint32_t)v27 << 2)) = local_44;
    continue_b21:
        v24 = v24 + 1;
    } while (v24 < a3->f0x70_16);
    return;
}
