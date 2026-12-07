#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14097c000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140096510.h"
#include "americas/src/sub_story/game/peds/peds_1400e87b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a5a0.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_14052f8c0.h"
#include "americas/src/sub_story/game/task/ai_14068e120.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/peds/peds_1413daea0.h"
#include "americas/src/sub_story/game/control/control_1422d4180.h"
#include "americas/src/sub_story/game/control/control_1422d4c90.h"
#include "americas/src/sub_story/game/control/control_1422d63a0.h"
#include "americas/src/sub_story/game/control/control_1422d6480.h"
#include "americas/src/sub_story/game/control/control_1422d64b0.h"
#include "americas/src/sub_story/game/control/control_1422d65b0.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2d0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_1450bc640.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452466e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e2fd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389130.h"
#include "americas/src/sub_story/game/script/script_1453d54a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145431fc0.h"
#include "americas/src/sub_story/game/system/system_1456e1b50.h"
#include "americas/src/sub_story/game/system/system_1456e1b90.h"
#include "americas/src/sub_story/game/system/system_1456e1c70.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/peds/peds_145a742a0.h"
#include "americas/src/sub_story/game/control/control_145ea94e0.h"

void class_14619ce68::sub_14097c000(uint128_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 480;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    this->f0xf80_16 = this->f0xf80_16 + 1;
    this->sub_14097c770();
    this->sub_14097c340();
    this->sub_14097c850();
    this->sub_145431fc0();
    sub_14097c0a0(((char *)((void *)this)) + 368);
    this->f0xf83_8 = this->f0xf20_8;
    sub_14097c110(a2);
    this->f0xf84_8 = (uint8_t)this->sub_14097c3b0();
    sub_14097c0d0(((void *)(this->f0x118_64)), this->f0x120_16);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_14097c0a0(void *a1)
{
    sub_14097ca30(((struct s_14097ca30_0 *)(((char *)(a1)) + 16)), ((struct s_140001440_32 *)(sub_145389130()))); return;
}

void sub_14097c0d0(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    struct s_14097c0d0_32 *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_14036a5e0_0 *)(*(ptr_u *)(((char *)(a1)) + v2)));
        if ((v3->f0xc5_8 & 0x20) == 0) {
            sub_14097c1c0(((struct s_1401afbd0_36 *)(v3)));
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

void sub_14097c110(uint128_t a1)
{
    uint64_t v1;

    v1 = sub_14097c150(*(uint32_u *)&g_1474f7468);
    *(uint32_u *)&g_1474f746c = (uint32_t)sub_14097c170((uint32_t)v1, a1, *(uint32_u *)&g_1474f746c);
    return;
}

int32_t sub_14097c150(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 3) {
        v1 = *(uint32_u *)&g_1474f740c;
    } else {
        if (__builtin_expect(!!(a1 == 1), 0)) {
            return *(uint32_u *)&g_1474f7408;
        }
        v1 = 0;
    }
    return v1;
}

uint128_t sub_14097c170(uint32_t a1, uint128_t a2, float a3)
{
    float v1, v3;
    uint128_t v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = as_f32((uint32_t)a2) * 1000.0f / (float)(int64_t)(uint64_t)a1;
        v2 = ~insert128(a2, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
        v3 = as_f32((uint32_t)v2) + a3;
        return ~insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    }
    return 0x3f800000;
}

uint64_t sub_14097c1c0(struct s_14097c1c0_0 *a1)
{
    uint64_t rax;
    uint8_t v1, v3;
    uint64_t v2, v8;
    uint32_t v4, v7;
    struct s_14097c1c0_34 *v5;
    int32_t v6;
    struct s_14097c1c0_35 *v9;
    struct s_1407ccb90_0 *v10;
    struct s_144db8640_0 *v11;
    uint128_t v12;
    bool v13;
    uint64_t local_60;

    v1 = a1->f0xc7c_8;
    a1->f0xc7c_8 = v1 & 0xfb;
    if ((a1->f0xc1_8 & 4) != 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        v3 = (v1 & 4) >> 2;
        if (((a1->f0xbd8_32 != 0) | v3) != 1) {
            v2 = (rax & 0xffffffffffffff00) | v3;
        } else {
            v4 = *(uint32_u *)&g_14a9b3f50;
            v5 = (struct s_14097c1c0_34 *)sub_144fbd2d0(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144fbd2b0(a1))) + 8) + 144));
            v6 = a1->f0x40_32;
            if (v6 == 0) {
                v2 = v6;
            } else {
                v7 = v4 | 8;
                v8 = (uint64_t)a1 + ((int64_t)v6 << 2) + 48;
                v9 = ((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 48));
                for (;;) {
                    sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_60, v9->f0x0_16, v9->f0x2_8);
                    v10 = (struct s_1407ccb90_0 *)local_60;
                    v2 = sub_1407ccb90(v10);
                    if ((uint8_t)v2 != 0) break;
                    v11 = (struct s_144db8640_0 *)sub_14501bc50(v10);
                    v2 = ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(v11, v7,   &v12);
                    v13 = f32_unordered(as_f32((uint32_t)v12), 0.0f);
                    if (f32_lessgreater(as_f32((uint32_t)v12), 0.0f) || v13) break;
                    v2 = sub_140763780(v11, 0, 0.5f, v7);
                    if ((uint8_t)v2 != 0) break;
                    v9 = ((struct s_140143bb0_42 *)(((char *)((void *)v9)) + 4));
                    if ((uint64_t)v9 == v8) goto L_b11;
                }
                a1->f0xc7c_8 = a1->f0xc7c_8 | 4;
            }
        }
    }
L_b11:
    if (a1->f0xbd8_32 == 0) {
        return v2;
    }
    a1->f0xbd8_32 = 0;
    a1->f0xc7d_8 = a1->f0xc7d_8 & 0xef;
    return sub_1413daea0(a1, 0, 0);
}

void class_14619ce68::sub_14097c340()
{
    uint16_t v1;
    void *v2, *v3;
    uint8_t v4, v6;
    uint64_t v5;

    v1 = this->f0x120_16;
    if (v1 == 0) {
        if (*(uint8_t *)&g_14ab7b151 == 1) {
            this->sub_1456e1b90(); return;
        }
        return;
    }
    v2 = (void *)this->f0x118_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    v4 = 0;
    for (;;) {
        v5 = *(uint64_u *)v2 + 3196;
        v6 = *(uint8_t *)v5;
        if ((v6 & 2) == 0) {
            v2 = ((char *)(v2)) + 8;
            if (v2 != v3) continue;
            if ((v4 & 1) == 0) break;
            this->sub_1456e1b90(); return;
        }
        v2 = ((char *)(v2)) + 8;
        *(uint8_t *)v5 = v6 & 0xfd;
        if (v2 == v3) {
            this->sub_1456e1b90(); return;
        }
        v4 = 1;
    }
    if (*(uint8_t *)&g_14ab7b151 == 1) {
        this->sub_1456e1b90(); return;
    }
    return;
}

int32_t class_14619ce68::sub_14097c3b0()
{
    void *v1;
    uint8_t v2, v3;
    uint64_t v4, v5;

    v1 = ((char *)((void *)this)) + 480;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0xf86_8;
    v3 = this->f0xf85_8;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    if (v3 == 0) {
        if ((v2 & 1) == 0 && this->f0xf87_8 != 1) {
            if (__builtin_expect(!!(*(uint32_u *)&g_1474f7468 == 3), 0)) {
                v4 = this->sub_14097c570();
                return (v4 & 0xffffffffffffff00) | 1;
            }
            if (this->f0xf30_32 == 0) {
                if ((uint8_t)this->sub_14097c4a0() == 0) {
                    this->sub_14097c470();
                }
            }
            v5 = this->sub_14097c600();
            this->sub_14097c570();
            return v5;
        }
    }
    sub_14097c6b0(((struct s_1406fbe30_0 *)(((char *)((void *)this)) + 512)), 0);
    this->sub_14097c570();
    sub_144ec8b40();
    v4 = ((uint64_t)(sub_1406faeb0()));
    sub_1422d55e0(((void *)(v4)));
    return (v4 & 0xffffffffffffff00) | 1;
}

void class_14619ce68::sub_14097c470()
{
    sub_14097c500(((void *)(this->f0x140_64)), this->f0x148_32);
    sub_14097c6b0(((struct s_1406fbe30_0 *)(((char *)((void *)this)) + 512)), 0); return;
}

int8_t class_14619ce68::sub_14097c4a0()
{
    struct s_1422d64b0_2 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    if (this->f0xf78_32 != 0) {
        local_1c = 0;
        local_18 = 0;
        this->sub_1422d63a0(&local_1c, &local_18);
        v1 = (struct s_1422d64b0_2 *)local_18;
        if (v1 != NULL) {
            this->sub_1422d6480(v1, local_1c);
            return 1;
        }
    }
    return 0;
}

void sub_14097c500(void *a1, int32_t a2)
{
    int64_t v1, v5;
    uint64_t v2;
    struct s_14097c500_32 *v3;
    int32_t v4;

    if (a2 < 1) {
        return;
    }
    v1 = (uint32_t)a2;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_14097c500_32 *)(*(ptr_u *)(((char *)(a1)) + (v2 << 3))));
        if (v3 != NULL) break;
        v2 = v2 + 1;
        if ((uint64_t)v1 == v2) {
            return;
        }
    }
    do {
        v3->f0x28_32 = 0;
        v3->f0x50_32 = 0;
        v3 = (struct s_14097c500_32 *)v3->f0xa0_64;
        if (v3 != NULL) continue;
        v4 = v2 + 1;
        if (v4 >= a2) continue;
        v5 = (int64_t)v4 + 1;
        for (;;) {
            v3 = ((struct s_14097c500_32 *)(*(ptr_u *)(((char *)(a1)) + (v5 << 3) - 8)));
            if (((v3 == NULL) & (v5 < v1)) != 0) {
                v5 = v5 + 1;
            } else {
                break;
            }
        }
        v2 = v5 - 1;
    } while (v3 != NULL);
    return;
}

int8_t class_14619ce68::sub_14097c570()
{
    int32_t v1, v2, v6;
    uint8_t v3, v4, v11;
    uint64_t v5, v8;
    void *v7;
    struct s_14097c570_32 *v9, *v10;

    v2 = this->f0xf78_32;
    v1 = this->f0xf70_32;
    v3 = v1 != 0;
    if (__builtin_expect(!!(((v2 != 0) & v3) != 1), 0)) {
        v4 = v3;
        this->f0xf78_32 = 0;
        return v4;
    }
    v5 = 0;
    v6 = v2;
    for (;;) {
        v7 = (void *)this->f0xf68_64;
        v8 = v5 << 3;
        v9 = ((struct s_14097c570_32 *)(*(ptr_u *)(((char *)(v7)) + v8)));
        if (v9 != NULL) {
            do {
                v10 = (struct s_14097c570_32 *)v9->f0x120_64;
                sub_1422d65b0(((struct s_1422d65b0_0 *)(v9)));
                v6 = v6 - 1;
                v9 = v10;
            } while (v9 != NULL);
            v7 = (void *)this->f0xf68_64;
        }
        *(uint64_u *)(((char *)(v7)) + v8) = 0;
        v5 = v5 + 1;
        v11 = v5 < v1;
        if ((v11 & (v6 != 0)) == 0) {
            v4 = v11;
            break;
        }
    }
    this->f0xf78_32 = 0;
    return v4;
}

int32_t class_14619ce68::sub_14097c600()
{
    void *v1;
    uint8_t v2;
    uint64_t v3, v5;
    uint32_t v4;

    if (__builtin_expect(!!(this->f0xf30_32 != 0), 0)) {
        v1 = ((char *)((void *)this)) + 480;
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        v2 = this->f0xf86_8 | this->f0xf85_8;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        v3 = sub_1422d60f0(((struct s_1406fbe30_0 *)(((char *)((void *)this)) + 512)), ((struct s_1422d60f0_1 *)(((char *)((void *)this)) + 3888)), this->f0xf80_16, v2 & 1);
        sub_145a74740(((struct s_1422d6560_0 *)(((char *)((void *)this)) + 3888)));
        v4 = v3;
    } else {
        if (__builtin_expect(!!(this->f0xf20_8 == 1), 0)) {
            v5 = sub_14097c6b0(((struct s_1406fbe30_0 *)(((char *)((void *)this)) + 512)), 0);
        } else {
            if (__builtin_expect(!!(this->f0x200_32 == 0), 1)) {
                return 0;
            }
            v5 = sub_1422d5fa0(((struct s_1406fbe30_0 *)(((char *)((void *)this)) + 512)));
        }
        v4 = (v5 & 0xffffffffffffff00) | 1;
    }
    return v4;
}

uint64_t sub_14097c6b0(struct s_14097c6b0_0 *a1, uint8_t a2)
{
    void *v1, *v5;
    struct s_14097c6b0_32 *v2;
    struct s_14097c6b0_33 *v3;
    uint8_t v4;

    if (__builtin_expect(!!(a1->f0x10_32 == 3), 1)) {
        v1 = ((char *)((void *)a1)) + 32;
        sub_140508870(v1, 41, 0);
        sub_144ec8b40();
        v2 = (struct s_14097c6b0_32 *)sub_145ea94e0();
        sub_1427f4f40(((void *)(v2->f0x0_64)), v2->f0x8_32, ((struct s_1427f4f40_2 *)(v1)));
    } else {
        if (a1->f0xd20_8 != 1) {
            a1->f0xd20_16 = 0;
            return sub_14097c940(((struct s_1401afbd0_36 *)(((char *)((void *)a1)) + 32)));
        }
        v3 = (struct s_14097c6b0_33 *)sub_140096510(((char *)((void *)a1)) + 32);
        v4 = v3->f0xf_8;
        if (__builtin_expect(!!((v4 < 0 ? (uint32_t)(uint8_t)v4 & 0x7f : (uint32_t)v3->f0x8_16) == 0), 0)) {
            a1->f0xd20_16 = 0;
            return sub_14097c940(((struct s_1401afbd0_36 *)(((char *)((void *)a1)) + 32)));
        }
        sub_144ec8b40();
        v5 = (void *)sub_1406faeb0();
        if (a2 == 0) {
            sub_1422d55f0(v5);
        } else {
            sub_1422d55e0(v5);
        }
    }
    a1->f0xd20_16 = 0;
    return sub_14097c940(((struct s_1401afbd0_36 *)(((char *)((void *)a1)) + 32)));
}

uint64_t class_14619ce68::sub_14097c770()
{
    void *v1;
    uint8_t v2, v3;
    uint64_t v4;
    uint32_t v5, v7;
    struct s_14097c770_32 *v6;

    v1 = ((char *)((void *)this)) + 480;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0xf86_8;
    v3 = this->f0xf85_8;
    v4 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    if (v3 == 0) {
        if ((v2 & 1) == 0) {
            if (*(uint8_t *)&g_14ab7b0f4 == 1) {
                v5 = *(uint32_u *)&g_14ab7b0f0 & 0x40;
                if (v5 != 0) {
                    v4 = v5;
                    goto L_b7;
                }
            }
            sub_144ec8b40();
            if ((uint8_t)sub_1450bc640(((struct s_1400c69e0_33 *)(sub_144ec8b50())), 8, 1) != 0) {
                sub_144ec8b40();
                v6 = (struct s_14097c770_32 *)sub_144ec8b50();
                v4 = sub_1400e87b0(((struct s_1400262f0_0 *)(v6->f0x20_64)), v6->f0x28_16, 0xa053bda2);
                if ((uint8_t)v4 == 0) goto L_b7;
            }
            v7 = this->f0xdc_32;
            this->f0xe0_32 = this->f0xe4_32;
            this->f0xe4_32 = 0;
            this->f0xd8_32 = v7;
            v4 = v7;
            this->f0xdc_32 = 0;
            return v4;
        }
    }
L_b7:
    this->f0xe0_64 = 0x40000;
    this->f0xd8_32 = 0;
    this->f0xdc_32 = 0;
    return v4;
}

void class_14619ce68::sub_14097c850()
{
    uint16_t v1, v6;
    void *v2, *v8;
    uint64_t v3, v4, v7, v9;
    struct s_14097cc80_1 *v5;

    v1 = this->f0x130_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x128_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_1401afbd0_36 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            this->sub_14097cc80(v5);
            v6 = this->f0x120_16;
            if (__builtin_expect(!!(v6 == this->f0x122_16), 0)) {
                sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)this)) + 280)), (uint64_t)v6 + 16, v6);
                v7 = this->f0x120_16;
            } else {
                v7 = v6;
            }
            v8 = (void *)this->f0x118_64;
            v4 = v4 + 8;
            this->f0x120_16 = v7 + 1;
            *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v7 << 3)) = v5;
            if (v3 == v4) break;
        }
    }
    if (__builtin_expect(!!(this->f0x132_16 > 16), 0)) {
        v9 = this->f0x128_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        this->f0x128_64 = 0;
        this->f0x130_32 = 0;
    } else {
        this->f0x130_16 = 0;
    }
    return;
}

uint64_t sub_14097c940(struct s_14097c940_0 *a1)
{
    uint64_t rax;
    uint8_t v1, v3;
    uint64_t v2, v4;
    float v5, v6;

    v1 = a1->f0xc7c_8;
    if (__builtin_expect(!!((v1 & 0x40) != 0), 0)) {
        v2 = sub_1456e1b50(((struct s_14042cf90_0 *)(((char *)((void *)a1)) + 48)));
        v3 = a1->f0xc7c_8 & 0xbf;
        a1->f0xc7c_8 = v3;
        v4 = (v2 & 0xffffffffffffff00) | v3;
    } else {
        v4 = (rax & 0xffffffffffffff00) | v1;
    }
    if (((uint8_t)v4 & 0x20) == 0) {
        return v4;
    }
    if (__builtin_expect(!!(a1->f0xc54_32 != -1), 0)) {
        if ((uint8_t)sub_1422d4270(a1) != 0) {
            v5 = *(float_u *)(((char *)(sub_144fbd2b0(a1))) + 20);
            if (v5 > 0.0f) {
                v6 = v5 + -1.0f;
                if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6))) {
                    sub_14042cf10(a1, a1->f0xc54_32, 3);
                    a1->f0xc68_32 = 0;
                }
            }
        }
    }
    sub_14068e1e0(((struct s_14042cf90_0 *)(((char *)((void *)a1)) + 48)));
    sub_14068e1f0(((struct s_14068e1f0_0 *)(((char *)((void *)a1)) + 80)));
    a1->f0xc7c_8 = a1->f0xc7c_8 & 0xdf;
    return sub_1413daea0(a1, 0, 1);
}

void sub_14097ca30(struct s_14097ca30_0 *a1, struct s_14097ca30_1 *a2)
{
    struct s_14097ca30_32 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint128_t v4, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v5;
    uint8_t v7;
    uint32_t v8;
    struct s_14097ca30_33 *v19;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[24];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_14097cc60(a1); return;
    }
    v1 = (struct s_14097ca30_32 *)sub_144dd7540(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 0x20) == 0) {
            v3 = NULL;
        } else {
            v3 = (void *)v1->f0x898_64;
        }
        if (v3 != NULL) {
            a1->f0x38_64 = (uint64_t)a2;
            *(uint64_u *)&a1->f0x48_32 = 0xbf800000;
            a1->f0x40_64 = 0;
            a1->f0x50_64 = 0xbf800000bf800000;
            a1->f0x30_8 = 0;
            v4 = *(uint128_t *)(((char *)(v3)) + 112);
            v5 = (uint64_t)local_38;
        } else {
            v6 = (void *)v1->f0x8e8_64;
            a1->f0x38_64 = (uint64_t)a2;
            v7 = (v6 == NULL) | !((v2 >> 11) & 1);
            if (v7 != 0) {
                v8 = 0;
            } else {
                v8 = 0xbf800000;
            }
            a1->f0x48_32 = v8;
            a1->f0x4c_32 = 0xbf800000;
            if (v7 == 1) {
                a1->f0x50_64 = 0xbf800000bf800000;
                goto L_b10;
            }
            a1->f0x40_64 = 0;
            a1->f0x50_64 = 0xbf80000000000000;
            a1->f0x30_8 = 0;
            v4 = *(uint128_t *)(((char *)(v6)) + 112);
            v5 = (uint64_t)local_48;
        }
        *(uint128_t *)v5 = v4;
        sub_144dc3790(((void *)(v5)), &local_68);
        *(uint128_t *)(((char *)((void *)a1)) + 16) = local_68;
        v9 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), 0, 0, 1, 6, 3);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
        return;
    }
    a1->f0x38_64 = (uint64_t)a2;
    a1->f0x50_64 = 0xbf800000bf800000;
    *(uint64_u *)&a1->f0x48_32 = 0xbf80000000000000;
L_b10:
    a1->f0x40_64 = 0;
    a1->f0x30_8 = 0;
    v19 = (struct s_14097ca30_33 *)sub_144e63d10(a2->f0x9c_32);
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_68);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = local_68;
    a1->f0x18_f32 = f32_fma(*(float_u *)(v19->f0x928_64 + 40), -0.6f, a1->f0x18_f32);
    sub_145225c60(((void *)(sub_144fa1020(a2->f0x9c_32))), &local_68, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = local_68;
    a1->f0x30_8 = 1;
    v9 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), 0, 0, 1, 6, 3);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
    return;
}

void sub_14097cc60(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 17) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 56) = v256(0, 0, 0, 0);
    return;
}

void class_14619ce68::sub_14097cc80(struct s_1401afbd0_36 *a2)
{
    uint32_t v1, v2, v4, v7, v17;
    struct s_14097ce50_0 *v3;
    uint8_t v5;
    uint16_t v6, v11;
    uint64_t v8, v12, v13, v14, v16;
    struct s_14097cc80_32 *v9;
    void *v10, *v15;
    uint8_t local_e0[3];
    uint8_t local_dc[20];
    uint8_t local_c8[8];
    uint8_t local_c0[128];

    if (a2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x60fc2879)   != 0), 0)) {
        sub_1422d6620(((struct s_1422d6620_0 *)(a2)));
    }
    *(uint64_u *)local_c8 = 32;
    v1 = a2->f0x40_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = ((struct s_1400f1680_0 *)(((char *)((void *)this)) + 320));
    v4 = v1;
    do {
        sub_1452e2fd0(a2, ((struct s_140d1b0b0_1 *)(local_e0)), v2);
        v5 = *(uint8_t *)&local_e0[2];
        if (v5 == 0) goto continue_b15;
        v6 = *(uint16_u *)local_e0;
        if (v6 == 0) goto continue_b15;
        sub_1452466e0(&g_14ab778d0, v6, v5, ((struct s_140001550_33 *)(local_c8)));
        v7 = *(uint32_u *)&local_c8[4];
        if (v7 != 0) {
            *(ptr_u *)&local_dc[12] = ((char *)((void *)local_c0)) + ((uint64_t)v7 << 2);
            v8 = (uint64_t)local_c0;
            do {
                *(uint32_u *)local_dc = *(uint32_u *)v8;
                v9 = (struct s_14097cc80_32 *)sub_14097ce50(v3, local_dc);
                v10 = (void *)v9->f0x78_64;
                v11 = v9->f0x80_16;
                if (__builtin_expect(!!(v11 != 0), 1)) {
                    v12 = (uint64_t)v11 << 3;
                    v13 = 0;
                    for (;;) {
                        if (*(uint64_u *)(((char *)(v10)) + v13) == (uint64_t)a2) goto continue_b13;
                        v13 = v13 + 8;
                        if (v12 == v13) break;
                    }
                }
                if (__builtin_expect(!!(v11 != v9->f0x82_16), 1)) {
                    v14 = v11;
                    v15 = v10;
                    v16 = v11;
                } else {
                    *(ptr_u *)&local_dc[4] = v3;
                    v15 = (void *)sub_144d9c140(8, ((uint64_t)v11 << 3) + 128);
                    memcpy(v15, v10, (uint32_t)v11 << 3);
                    if (v10 != NULL) {
                        sub_144d9c130(((uint64_t)(v10)));
                    }
                    v9->f0x82_16 = v11 + 16;
                    v9->f0x78_64 = (uint64_t)v15;
                    v14 = v9->f0x80_16;
                    v16 = v14;
                    v3 = ((struct s_1400f1680_0 *)(*(ptr_u *)&local_dc[4]));
                }
                v9->f0x80_16 = (uint32_t)v14 + 1;
                *(ptr_u *)(((char *)(v15)) + (v16 << 3)) = a2;
            continue_b13:
                v8 = v8 + 4;
            } while (v8 != *(uint64_u *)&local_dc[12]);
        }
        *(uint32_u *)&local_c8[4] = 0;
        v4 = a2->f0x40_32;
    continue_b15:
        v17 = v2 + 1;
        v2 = v17;
    } while (v2 < v4);
    return;
}

void *sub_14097ce50(struct s_14097ce50_0 *a1, void *a2)
{
    uint32_t v1, v3, v7;
    uint64_t v2, v4, v8, v10;
    struct s_14097ce50_32 *v5, *v6;
    struct s_1456e1c70_16 *v9;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_145810bd0(a1);
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)a2;
    v4 = v3 % (uint32_t)v2;
    v5 = ((struct s_14097ce50_32 *)(*(ptr_u *)(a1->f0x0_64 + (v4 << 3))));
    v6 = v5;
    while (v6 != NULL) {
        if (v3 == v6->f0x0_32) {
            return ((char *)((void *)v6)) + 8;
        }
        v6 = (struct s_14097ce50_32 *)v6->f0xa0_64;
    }
    v7 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v7;
    if (__builtin_expect(!!(v7 == (uint32_t)v2), 0)) {
        if (a1->f0x17_8 != 0) {
            v8 = sub_1400f6200(v2);
            sub_1422d4460(a1, (uint32_t)v8);
            v4 = *(uint32_u *)a2 % a1->f0x8_32;
            v5 = ((struct s_14097ce50_32 *)(*(ptr_u *)(a1->f0x0_64 + (v4 << 3))));
        }
    }
    v9 = (struct s_1456e1c70_16 *)sub_1456e1c70(*(uint32_u *)a2, v5);
    v10 = v4 << 3;
    *(ptr_u *)(a1->f0x0_64 + v10) = v9;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v10) + 8);
}
