#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "__w/1/s/Source/Services/Matchmaking/matchmaking_service.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402bc230.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bc450.h"
#include "americas/src/sub_story/game/control/control_1402bc540.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/control_1402bf8d0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/animation/animation_142156af0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/physics/physics_14518ab40.h"
#include "americas/src/sub_story/game/physics/physics_14518ae00.h"
#include "americas/src/sub_story/game/physics/physics_14518ae40.h"
#include "americas/src/sub_story/game/physics/physics_14518b140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/system/system_1456f13b0.h"
#include "americas/src/sub_story/game/text/text_145f1a240.h"
#include "americas/src/sub_story/game/text/text_145f1a6e0.h"

void sub_140b57090(uint64_t a1, struct s_140b57090_1 *a2, struct s_140b57090_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140b570b0_1 *v1;

    v1 = (struct s_140b570b0_1 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 != 0), 0)) {
        return;
    }
    sub_140b570b0(((struct s_140b570b0_0 *)(a3->f0x10_64)), v1, ((struct s_140b58a70_3 *)(((char *)((void *)v1)) + 32))); return;
}

uint64_t sub_140b570b0(struct s_140b570b0_0 *a1, struct s_140b570b0_1 *a2, struct s_140b58a70_3 *a3)
{
    struct s_140b570b0_32 *v1;
    uint64_t v2, v10;
    struct s_140b570b0_33 *v3, *v9;
    struct s_140b570b0_34 *v4, *v11;
    struct s_140b570b0_37 *v5;
    uint32_t v6, v7, v8;
    uint8_t v12;
    uint8_t local_34[4];
    uint8_t local_30[16];

    v1 = (struct s_140b570b0_32 *)a1->f0x88_64;
    if (__builtin_expect(!!((a2->f0x0_32 & 0x1f) == 10), 0)) {
        if ((uint8_t)sub_140b58a70(a1, v1, ((struct s_1402bd670_32 *)(a2->f0x10_64)), a3, ((uint64_t)(local_34))) == 0) {
            v2 = VCALL(v1, 109)(v1);
            sub_142156af0(((struct s_140b570b0_32 *)(a1->f0x88_64)), (uint32_t)v2);
            v3 = (struct s_140b570b0_33 *)a1->f0x40_64;
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_30)), 2109, ((struct class_146634c98 *)(*(uint64_u *)(v3->f0x10_64 + 536))));
            v4 = (struct s_140b570b0_34 *)sub_1445daf30(v3, local_30);
            v5 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_30[8]));
            v6 = v5->f0x18_32;
            v5->f0x18_32 = v6 - 1;
            if (v6 != 1) {
                return (uint64_t)v4;
            }
            v4 = (struct s_140b570b0_34 *)sub_140d0a190(v5, __noarg);
            return (uint64_t)v4;
        }
        v7 = *(uint32_u *)local_34;
    } else {
        v4 = (struct s_140b570b0_34 *)sub_140d5fa90(((struct s_140d5fa90_0 *)(a2)), local_34, local_30);
        if (*(uint8_t *)local_34 != 1) {
            return (uint64_t)v4;
        }
        v8 = *(uint32_u *)local_30 - 1;
        *(uint32_u *)local_34 = v8;
        v7 = v8;
    }
    v9 = (struct s_140b570b0_33 *)a1->f0x40_64;
    if (v7 != ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 109))(v1)) {
        sub_140b572d0(((struct s_140b572d0_0 *)(*(uint64_u *)(v9->f0x300_64 + 272))), ((void *)(a1->f0x88_64)));
        VCALL(v1, 112)(v1, *(uint32_u *)local_34);
    }
    VCALL(v1, 116)(v1, 1);
    ((void (*)(FD_ANYARGS))sub_140b57250)(*(uint64_u *)(*(uint64_u *)(v9->f0x300_64 + 408) + 280),   &v10);
    v11 = (struct s_140b570b0_34 *)v9->f0x300_64;
    v12 = v11->f0x920_8;
    if ((v12 & 1) != 0) {
        return (v10 & 0xffffffffffffff00) | v12;
    }
    v11->f0x920_8 = v12 | 1;
    sub_1402bc230(((struct class_14663e450 *)(v11)), 0);
    sub_1402bc230(((struct class_14663e450 *)(v9->f0x300_64)), 1);
    sub_1402bc230(((struct class_14663e450 *)(v9->f0x300_64)), 3);
    v4 = (struct s_140b570b0_34 *)v9->f0x300_64;
    v4->f0x920_8 = v4->f0x920_8 & 0xfe;
    return (uint64_t)v4;
}

int32_t class_146637080__vf109(struct class_146637080 *self)
{
    return self->f0x11c_32;
}

void sub_140b57250(struct s_14518a010_0 *a1)
{
    sub_140b57260(a1); return;
}

void sub_140b57260(struct s_14518a010_0 *a1)
{
    sub_14518a010(a1); return;
}

void class_146637080::vf116(uint32_t a2)
{
    uint32_t v1;

    this->f0x118_32 = a2;
    if (((uint32_t)this->f0x6a_16 & 0x1010) != 0) {
        return;
    }
    if ((int32_t)this->f0x2c_32 < -1) {
        return;
    }
    v1 = (uint32_t)this->vf105((this->f0xb8_32 & 0x600000) == 0x200000);
    if (__builtin_expect(!!(v1 == -1), 0)) {
        this->f0xba_8 = this->f0xba_8 | 0x40;
    } else if (v1 == 1) {
        sub_14518ab40(((struct class_14663d2d0 *)(this))); return;
    }
    return;
}

void sub_140b572d0(struct s_140b572d0_0 *a1, void *a2)
{
    struct s_145189ef0_0 *v1;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    for (;;) {
        v1 = (struct s_145189ef0_0 *)a1->f0x10_64;
        if (v1 == a2) {
            if (a2 != NULL) {
                sub_145189ef0(v1);
            }
            a1->f0x10_64 = 0;
        }
        a1 = (struct s_140b572d0_0 *)a1->f0x0_64;
        if (a1 == NULL) break;
    }
    return;
}

void class_146637080::vf112(int32_t a2)
{
    uint16_t v1;
    uint32_t v2, v4;
    uint32_t v3, v5, v7, v17, v19, v20, v23;
    void *v6, *v15, *v16, *v21, *v22, *v29, *v30;
    struct class_146636ac0 *v8;
    uint64_t v9, v18;
    struct class_14663bde0 *v10;
    struct s_140b57320_33 *v11, *v13;
    struct class_14663bde0 *v12;
    uint8_t v14, v28;
    struct class_14663bde0 *v24;
    struct s_140b57320_32 *v25, *v27;
    struct class_14663bde0 *v26;
    uint8_t local_98[72];
    uint8_t local_50[28];

    v1 = this->f0x6a_16;
    if (!((v1 >> 11) & 1) || (v1 >> 12) & 1) {
        return;
    }
    if ((int32_t)this->f0x2c_32 < -1) {
        return;
    }
    v2 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf113)(this)   - 1;
    v3 = this->f0x11c_32;
    v4 = a2 < v2 ? a2 : v2;
    v5 = ~(v4 >> 31) & v4;
    if (__builtin_expect(!!(v5 < v3), 0)) {
        v6 = ((char *)((void *)this)) + 216;
        v7 = v5 - 1;
        sub_1402bcf00(((struct s_1402bcf00_0 *)(v6)), ((struct class_14663d2d0 *)(this)), v5 == 0 ? 0 : v7);
        if (__builtin_expect(!!(v4 < 1), 0)) {
            this->f0x11c_32 = 0;
        } else {
            v8 = ((struct class_146636ac0 *)(*(ptr_u *)(this->f0x20_64 + 16)));
            v9 = v8->vt->vf47__purecall(v8);
            *(uint128_t *)local_98 = 0;
            *(uint32_u *)&local_98[16] = 50;
            *(uint64_u *)&local_98[24] = 0;
            *(uint64_u *)&local_98[32] = v9;
            *(uint64_u *)&local_98[56] = 0;
            *(uint128_u *)&local_98[40] = 0;
            *(uint64_u *)&local_98[64] = v9;
            *(ptr_u *)local_50 = local_50;
            *(ptr_u *)&local_50[8] = local_50;
            *(ptr_u *)&local_50[16] = this;
            *(uint32_u *)&local_50[24] = 1;
            sub_140b57650(((uint64_t)(local_98)), ((void *)(this->f0x110_64)), 0, v7);
            this->f0x11c_32 = v5;
            sub_140b57bf0(((struct s_140b57bf0_0 *)(local_98)), this);
            sub_140b57620(((struct s_140b57620_0 *)(local_50)), ((struct s_140b57620_1 *)(local_98)));
            v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v10->vt->vf12__purecall(v10, *(uint64_u *)&local_98[40]);
            v11 = ((struct s_1402bea30_33 *)(*(ptr_u *)local_98));
            while (v11 != NULL) {
                v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v13 = (struct s_140b57320_33 *)v11->f0x1770_64;
                v12->vt->vf12__purecall(v12, v11);
                v11 = v13;
            }
        }
        v14 = this->f0x6d_8;
        if (v14 != 0) {
            v15 = ((char *)((void *)this)) + ((uint64_t)v14 << 2);
            v16 = (void *)VCALL(v15, 2)(v15);
            VCALL(v16, 29)(v16, v5);
        }
        sub_14518a910(((struct class_14663d2d0 *)(this)), v5);
        sub_145189f10(((struct s_1402bcf00_0 *)(v6)), ((struct class_14663d2d0 *)(this)));
    } else {
        if (v5 <= v3) {
            this->f0x118_32 = 1;
            return;
        }
        v17 = v3 + 1;
        if (__builtin_expect(!!(((v5 <= v17) | (v4 < 2)) != 0), 0)) {
            this->f0x11c_32 = v5;
        } else {
            v18 = *(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 72);
            *(uint128_t *)local_98 = 0;
            *(uint32_u *)&local_98[16] = 50;
            *(uint64_u *)&local_98[24] = 0;
            *(uint64_u *)&local_98[32] = v18;
            *(uint64_u *)&local_98[56] = 0;
            *(uint128_u *)&local_98[40] = 0;
            *(uint64_u *)&local_98[64] = v18;
            *(ptr_u *)local_50 = local_50;
            *(ptr_u *)&local_50[8] = local_50;
            *(ptr_u *)&local_50[16] = this;
            *(uint32_u *)&local_50[24] = 0;
            sub_140b57650(((uint64_t)(local_98)), ((void *)(this->f0x110_64)), v17, v5 - 1);
            if (this->f0x6d_8 != 0) {
                v19 = this->f0x11c_32 + 1;
                if (v19 < v5) {
                    v20 = v19;
                    do {
                        v21 = ((char *)((void *)this)) + ((uint64_t)this->f0x6d_8 << 2);
                        v22 = (void *)VCALL(v21, 2)(v21);
                        VCALL(v22, 29)(v22, v20);
                        v23 = v20 + 1;
                        v20 = v23;
                    } while (v5 != v20);
                }
            }
            this->f0x11c_32 = v5;
            sub_140b57bf0(((struct s_140b57bf0_0 *)(local_98)), this);
            sub_140b57620(((struct s_140b57620_0 *)(local_50)), ((struct s_140b57620_1 *)(local_98)));
            v24 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v24->vt->vf12__purecall(v24, *(uint64_u *)&local_98[40]);
            v25 = ((struct s_1402bea30_32 *)(*(ptr_u *)local_98));
            while (v25 != NULL) {
                v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v27 = (struct s_140b57320_32 *)v25->f0x1770_64;
                v26->vt->vf12__purecall(v26, v25);
                v25 = v27;
            }
        }
        v28 = this->f0x6d_8;
        if (v28 != 0) {
            v29 = ((char *)((void *)this)) + ((uint64_t)v28 << 2);
            v30 = (void *)VCALL(v29, 2)(v29);
            VCALL(v30, 29)(v30, v5);
        }
        sub_14518a910(((struct class_14663d2d0 *)(this)), v5);
    }
    this->f0x118_32 = 1;
    return;
}

void sub_140b57610(void *a1, uint32_t a2)
{
    class_14663d940__vf27((struct class_14663d940 *)((uint64_t)a1 - 80), a2); return;
}

void sub_140b57620(struct s_140b57620_0 *a1, struct s_140b57620_1 *a2)
{
    struct s_140b57620_0 *v1, *v2, *v3;

    v1 = (struct s_140b57620_0 *)a1->f0x8_64;
    v2 = (struct s_140b57620_0 *)a2->f0x18_64;
    while (v1 != a1) {
        v1->f0x0_64 = (uint64_t)v2;
        a2->f0x18_64 = (uint64_t)v1;
        v3 = (struct s_140b57620_0 *)v1->f0x8_64;
        v2 = v1;
        v1 = v3;
    }
    a1->f0x0_64 = (uint64_t)a1;
    a1->f0x8_64 = (uint64_t)a1;
    return;
}

void sub_140b57650(uint64_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v5;
    uint64_t v2, v3;
    void *v4;
    uint8_t local_40[12];

    if (a3 > a4) {
        return;
    }
    v1 = a3;
    do {
        v2 = v1;
        VCALL(a2, 11)(a2, local_40, v2);
        if (*(uint32_u *)&local_40[8] == 0) goto continue_b5;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)local_40 + (v3 << 3));
            VCALL(v4, 6)(v4, a1, v2);
            v3 = v3 + 1;
        } while (v3 < *(uint32_u *)&local_40[8]);
    continue_b5:
        v5 = v1 + 1;
        v1 = v5;
    } while (v1 <= a4);
    return;
}

struct s_140b576d0_1 *class_1466374b0__vf11(struct class_1466374b0 *self, struct s_140b576d0_1 *a2, int32_t a3)
{
    uint64_t v1;

    v1 = self->f0x38_64 + ((int64_t)a3 << 4);
    a2->f0x0_64 = *(uint64_u *)v1;
    a2->f0x8_32 = *(uint32_u *)(v1 + 8);
    return a2;
}

uint64_t class_146638e30::vf6(struct s_140b576f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;
    struct s_140b576f0_33 *v4;
    struct s_140b576f0_32 *v5;
    uint16_t v6, v8;
    v256_t v7, v9;
    uint16_t local_34;
    uint16_t local_32;

    this->vt->vf7(this, &g_14678d164);
    v1 = this->sub_140b57960();
    v2 = sub_140b57970(this->f0x8_8);
    v3 = (void *)a2->f0x28_64;
    v4 = (struct s_140b576f0_33 *)sub_140b57940(v3, a2->f0x30_64, (uint16_t)v1);
    if (v4 != NULL) {
        v5 = ((struct s_140b576f0_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v4 << 3) - 8)));
        if (v5->f0x14_32 == (uint16_t)v1) {
            if ((v5->f0x71_8 & 2) == 0) {
                if (__builtin_expect(!!((uint32_t)v2 == 1), 1)) {
                    this->vt->vf10(this, &local_34);
                    v6 = local_34;
                    if (__builtin_expect(!!(((uint8_t)v6 & 4) != 0), 0)) {
                        v5->f0x20_64 = (uint64_t)this;
                    }
                    if (((uint8_t)v6 & 8) != 0) {
                        v5->f0x28_64 = (uint64_t)this;
                    }
                    if (((uint8_t)v6 & 0x20) != 0) {
                        v5->f0x30_64 = (uint64_t)this;
                    }
                    if ((int8_t)v6 < 0) {
                        v5->f0x38_64 = (uint64_t)this;
                    }
                    if (((uint8_t)v6 & 1) != 0) {
                        v5->f0x40_64 = (uint64_t)this;
                    }
                    if (((uint8_t)v6 & 0x40) != 0) {
                        v5->f0x48_64 = (uint64_t)this;
                    }
                    if (((uint8_t)v6 & 0x10) != 0) {
                        v5->f0x50_64 = (uint64_t)this;
                    }
                    if (((uint8_t)v6 & 2) != 0) {
                        v5->f0x58_64 = (uint64_t)this;
                    }
                    if ((v6 >> 8) & 1) {
                        v5->f0x60_64 = (uint64_t)this;
                    }
                    if ((v6 >> 9) & 1) {
                        v5->f0x68_64 = (uint64_t)this;
                        v4 = (struct s_140b576f0_33 *)(uint64_t)v6;
                    } else {
                        v4 = (struct s_140b576f0_33 *)(uint64_t)v6;
                    }
                    return (uint64_t)v4;
                }
                if (__builtin_expect(!!((uint32_t)v2 != 2), 0)) {
                    v5->f0x68_64 = (uint64_t)this;
                    v5->f0x60_64 = (uint64_t)this;
                    v5->f0x58_64 = (uint64_t)this;
                    v7 = v_shuffle64x4(zext256_64((uint64_t)this), zext256_64((uint64_t)this), 0, 0, 0, 0);
                    *(v256_u *)&v5->f0x38_64 = v7;
                    *(v256_u *)(((char *)((void *)v5)) + 24) = v7;
                } else {
                    if (v5->f0x70_8 != 0) {
                        v5->f0x70_8 = 2;
                    }
                    this->vt->vf10(this, &local_32);
                    v8 = local_32;
                    if (__builtin_expect(!!(((uint8_t)v8 & 4) != 0), 0)) {
                        v5->f0x20_64 = (uint64_t)this;
                    }
                    if (((uint8_t)v8 & 8) != 0) {
                        v5->f0x28_64 = (uint64_t)this;
                    }
                    if (__builtin_expect(!!(((uint8_t)v8 & 0x20) != 0), 0)) {
                        v5->f0x30_64 = (uint64_t)this;
                    }
                    if (__builtin_expect(!!((int8_t)v8 < 0), 0)) {
                        v5->f0x38_64 = (uint64_t)this;
                    }
                    if (((uint8_t)v8 & 1) != 0) {
                        v5->f0x40_64 = (uint64_t)this;
                    }
                    if (__builtin_expect(!!(((uint8_t)v8 & 0x40) != 0), 0)) {
                        v5->f0x48_64 = (uint64_t)this;
                    }
                    if (((uint8_t)v8 & 0x10) != 0) {
                        v5->f0x50_64 = (uint64_t)this;
                    }
                    if (((uint8_t)v8 & 2) != 0) {
                        v5->f0x58_64 = (uint64_t)this;
                    }
                    if (__builtin_expect(!!((v8 >> 8) & 1), 0)) {
                        v5->f0x60_64 = (uint64_t)this;
                    }
                    if (__builtin_expect(!!((v8 >> 9) & 1), 0)) {
                        v5->f0x68_64 = (uint64_t)this;
                        v4 = (struct s_140b576f0_33 *)(uint64_t)v8;
                    } else {
                        v4 = (struct s_140b576f0_33 *)(uint64_t)v8;
                    }
                }
                v5->f0x10_32 = a3;
                return (uint64_t)v4;
            }
        }
    }
    v4 = (struct s_140b576f0_33 *)sub_140b579c0(a2, (uint16_t)v1);
    v4->f0x70_8 = v2;
    v4->f0x68_64 = (uint64_t)this;
    v4->f0x60_64 = (uint64_t)this;
    v4->f0x58_64 = (uint64_t)this;
    v9 = v_shuffle64x4(zext256_64((uint64_t)this), zext256_64((uint64_t)this), 0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v4)) + 56) = v9;
    *(v256_u *)(((char *)((void *)v4)) + 24) = v9;
    v4->f0x10_32 = a3;
    return (uint64_t)v4;
}

uint64_t sub_140b57940(void *a1, uint64_t a2, int32_t a3)
{
    return sub_140b57990(a1, a2, (uint32_t)a3);
}

void *class_146638e30::vf10(void *a2)
{
    *(uint16_u *)a2 = (uint32_t)this->f0x8_8 & 0x5f;
    return a2;
}

int16_t class_146638e30::sub_140b57960()
{
    return *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)(this->f0x8_8 >> 7) << 3) + 9);
}

int32_t sub_140b57970(uint8_t a1)
{
    uint8_t v1;

    v1 = a1 & 3;
    return v1 != 3 ? (uint32_t)(v1 == 1) : 2;
}

uint64_t sub_140b57990(void *a1, uint64_t a2, int32_t a3)
{
    uint64_t v1, v3;
    int64_t v2;

    if ((int64_t)a2 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = a2;
    do {
        a2 = a2 >> 1;
        v3 = v1 + a2;
        if (*(int32_u *)(*(uint64_u *)(((char *)(a1)) + (v3 << 3)) + 20) <= a3) {
            a2 = ~a2 + v2;
            v1 = v3 + 1;
        }
        v2 = a2;
    } while (v2 > 0);
    return v1;
}

void *sub_140b579c0(struct s_140b579c0_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    struct s_140b579c0_32 *v1, *v4, *v6;
    uint32_t v2;
    void *v3, *v7, *v11, *v19;
    struct s_140b579c0_0 *v5;
    uint64_t v8, v9, v10, v12, v13, v14, v16, v18;
    struct class_14663bde0 *v15;
    struct class_14663bde0 *v17;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_140b579c0_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        a1->f0x18_64 = v1->f0x0_64;
    } else {
        v2 = a1->f0x10_32;
        if (__builtin_expect(!!(v2 > 49), 0)) {
            v3 = (void *)a1->f0x20_64;
            local_48 = 2;
            v1 = (struct s_140b579c0_32 *)VCALL(v3, 10)(v3, 6008, &local_48,   &xmm0);
            v1->f0x1770_64 = 0;
            v4 = (struct s_140b579c0_32 *)a1->f0x8_64;
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                v5 = ((struct s_140b576f0_1 *)(((char *)((void *)v4)) + 6000));
            } else {
                v5 = a1;
            }
            v5->f0x0_64 = (uint64_t)v1;
            a1->f0x8_64 = (uint64_t)v1;
            a1->f0x10_32 = 1;
        } else {
            v6 = (struct s_140b579c0_32 *)a1->f0x8_64;
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                return NULL;
            }
            a1->f0x10_32 = v2 + 1;
            v1 = ((struct s_140b579c0_32 *)(((char *)((void *)v6)) + (uint64_t)v2 * 120));
        }
    }
    v1->f0x10_32 = 0xffffffff;
    *(uint128_u *)v1 = v_eq32x4(xmm0, xmm0);
    *(v256_u *)(((char *)((void *)v1)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 80) = v256(0, 0, 0, 0);
    v1->f0x70_16 = 255;
    v1->f0x0_64 = a1->f0x48_64;
    v1->f0x8_64 = (uint64_t)&a1->f0x48_64;
    *(ptr_u *)(a1->f0x48_64 + 8) = v1;
    a1->f0x48_64 = (uint64_t)v1;
    v1->f0x14_32 = a2;
    v7 = (void *)a1->f0x28_64;
    v8 = a1->f0x30_64;
    v9 = sub_140b57940(v7, v8, a2);
    v10 = a1->f0x38_64;
    v11 = (void *)a1->f0x40_64;
    v12 = v8 + 1;
    if (__builtin_expect(!!(v8 == -1), 1)) {
        if (__builtin_expect(!!(v10 >> 1 > v12), 0)) {
            sub_145f1a240(((struct s_140064f50_2 *)(((char *)((void *)a1)) + 40)), v11, v12);
            v7 = (void *)a1->f0x28_64;
        }
    } else if (v10 < v12) {
        v13 = (v12 >> 2) + v12;
        if (v10 != v13) {
            if (v13 == 0) {
                if (v7 == NULL) {
                    v14 = 0;
                    v7 = NULL;
                    goto L_b12;
                }
                v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v15->vt->vf12__purecall(v15, v7, a2);
                v7 = NULL;
                v14 = 0;
            } else {
                v14 = (v13 + 3) & 0xfffffffffffffffc;
                v16 = v14 << 3;
                if (__builtin_expect(!!(v7 != NULL), 0)) {
                    v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v7 = (void *)v17->vt->vf11__purecall(v17, v7, v16);
                } else {
                    local_44 = 2;
                    v7 = (void *)VCALL(v11, 10)(v11, v16, &local_44);
                }
            }
            a1->f0x28_64 = (uint64_t)v7;
        L_b12:
            a1->f0x38_64 = v14;
        }
    }
    v18 = v8 - v9;
    a1->f0x30_64 = v12;
    if (v8 > v9) {
        v19 = ((char *)(v7)) + (v9 << 3);
        memmove(((char *)(v19)) + 8, v19, v18 << 3);
        v7 = (void *)a1->f0x28_64;
    }
    *(ptr_u *)(((char *)(v7)) + (v9 << 3)) = v1;
    return (void *)v1;
}

void sub_140b57bf0(struct s_140b57bf0_0 *a1, struct class_146637080 *a2)
{
    struct s_140b57bf0_32 *v1;
    uint8_t v2;
    struct s_140ea9560_0 *v3;
    void *v4, *v5, *v6, *v10, *v12, *v13, *v14;
    uint32_t v7, v8, v16;
    uint64_t v9;
    struct s_140ea9560_0 *v11;
    struct s_140b57bf0_33 *v15;
    struct s_14503e5c0_0 *v17;
    uint128_t local_110;
    uint64_t local_100;
    uint8_t local_f8[32];
    uint8_t local_d8[96];
    uint8_t local_60[8];

    v1 = (struct s_140b57bf0_32 *)a1->f0x50_64;
    if ((void *)v1 == &a1->f0x48_64) {
        return;
    }
    for (;;) {
        v2 = v1->f0x70_8;
        if (__builtin_expect(!!(v2 <= 3), 0)) {
            switch ((uint64_t)v2) {
            case 0:
                sub_14518ae00(local_f8);
                sub_14538eaf0(((struct s_140185980_3 *)(local_d8)));
                *(uint128_t *)&local_d8[32] = 0;
                *(uint32_u *)&local_d8[48] = 0x40000;
                *(uint64_u *)&local_d8[61] = 0;
                *(uint64_u *)&local_d8[56] = 0;
                *(uint8_t *)&local_d8[69] = 1;
                sub_140b57e80(((struct s_140b57e80_0 *)(((char *)((void *)v1)) + 24)), ((struct s_140b57e80_1 *)(local_f8)));
                v3 = (struct s_140ea9560_0 *)sub_1402bc540(((void *)(*(uint64_u *)(*(uint64_u *)(a2->f0x20_64 + 16) + 24))));
                v4 = *(ptr_u *)&local_d8[88];
                if (__builtin_expect(!!(v4 != NULL), 0)) {
                    v5 = (void *)sub_140ea9360(v3, v4);
                    v6 = ((char *)(v5)) + 24;
                } else {
                    v6 = ((char *)((void *)v3)) + 96;
                    v5 = ((char *)((void *)v3)) + 72;
                }
                *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
                local_100 = (uint64_t)v5;
                v7 = v1->f0x71_8;
                v8 = v1->f0x10_32;
                v9 = *(uint64_u *)&local_d8[80];
                v10 = (void *)(uint64_t)a2->vt;
                local_110 = 0;
                ((struct class_146637080_vtbl *)v10)->vf120(a2, local_f8, &local_100, v9, 0, v8, (v7 & 2) | 4);
                break;
            case 1:
                sub_14518ae00(local_f8);
                sub_14538eaf0(((struct s_140185980_3 *)(local_d8)));
                *(uint128_t *)&local_d8[32] = 0;
                *(uint32_u *)&local_d8[48] = 0x40000;
                *(uint64_u *)&local_d8[61] = 0;
                *(uint64_u *)&local_d8[56] = 0;
                *(uint8_t *)&local_d8[69] = 1;
                sub_140b57e80(((struct s_140b57e80_0 *)(((char *)((void *)v1)) + 24)), ((struct s_140b57e80_1 *)(local_f8)));
                sub_14518ae40(((struct class_14663d2d0 *)(a2)), ((struct s_14518ae60_2 *)(local_f8)));
                goto L_b5;
            case 2:
                sub_14518ae00(local_f8);
                sub_14538eaf0(((struct s_140185980_3 *)(local_d8)));
                *(uint128_t *)&local_d8[32] = 0;
                *(uint32_u *)&local_d8[48] = 0x40000;
                *(uint64_u *)&local_d8[56] = 0;
                *(uint64_u *)&local_d8[61] = 0;
                *(uint8_t *)&local_d8[69] = 1;
                sub_140b57e80(((struct s_140b57e80_0 *)(((char *)((void *)v1)) + 24)), ((struct s_140b57e80_1 *)(local_f8)));
                v11 = (struct s_140ea9560_0 *)sub_1402bc540(((void *)(*(uint64_u *)(*(uint64_u *)(a2->f0x20_64 + 16) + 24))));
                v12 = *(ptr_u *)&local_d8[88];
                if (__builtin_expect(!!(v12 != NULL), 0)) {
                    v13 = (void *)sub_140ea9360(v11, v12);
                    v14 = ((char *)(v13)) + 24;
                } else {
                    v14 = ((char *)((void *)v11)) + 96;
                    v13 = ((char *)((void *)v11)) + 72;
                }
                *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
                local_100 = (uint64_t)v13;
                a2->vt->vf125(a2, local_f8, &local_100, local_60);
                break;
            case 3:
                sub_1402bd360(((struct class_14663d2d0 *)(a2)), v1->f0x14_32, 0x40000);
                goto L_b6;
            default:
                __unreachable();
            }
            v15 = (struct s_140b57bf0_33 *)local_100;
            v16 = v15->f0x18_32;
            v15->f0x18_32 = v16 - 1;
            if (v16 == 1) {
                sub_140d0a190(v15, __noarg);
            }
        L_b5:
            v17 = ((struct class_146568df0 *)(*(ptr_u *)&local_d8[32]));
            if (v17 != NULL) {
                sub_14503e5c0(v17);
            }
        }
    L_b6:
        if (a1->f0x48_64 == (uint64_t)v1) break;
        v1 = (struct s_140b57bf0_32 *)v1->f0x8_64;
    }
    return;
}

void sub_140b57e80(struct s_140b57e80_0 *a1, struct s_140b57e80_1 *a2)
{
    void *v1, *v2, *v3, *v4;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22;
    struct s_14503e5b0_0 *v19;
    struct s_14503e5c0_0 *v20;
    struct s_14503e5c0_0 *v23;
    struct s_14503e5c0_0 *v24;
    struct s_14503e5c0_0 *v25;
    struct s_14503e5c0_0 *v26;
    struct s_14503e5c0_0 *v27;
    struct s_14503e5c0_0 *v28;
    struct s_14503e5c0_0 *v29;
    struct s_14503e5c0_0 *v30;
    struct s_14503e5c0_0 *v31;
    struct s_14503e5c0_0 *v32;
    uint64_t local_600;
    uint8_t local_5f8[32];
    uint8_t local_5d8[32];
    uint8_t local_5b8[16];
    uint32_t local_5a8;
    uint8_t local_5a0[13];
    uint8_t local_593;
    uint8_t local_568[32];
    uint8_t local_548[32];
    uint8_t local_528[16];
    uint32_t local_518;
    uint8_t local_510[13];
    uint8_t local_503;
    uint8_t local_4d8[32];
    uint8_t local_4b8[32];
    uint8_t local_498[20];
    uint8_t local_480[13];
    uint8_t local_473;
    uint8_t local_448[32];
    uint8_t local_428[32];
    uint8_t local_408[20];
    uint8_t local_3f0[13];
    uint8_t local_3e3;
    uint8_t local_3b8[32];
    uint8_t local_398[32];
    uint8_t local_378[37];
    uint8_t local_353;
    uint8_t local_328[32];
    uint8_t local_308[32];
    uint8_t local_2e8[37];
    uint8_t local_2c3;
    uint8_t local_298[32];
    uint8_t local_278[32];
    uint8_t local_258[37];
    uint8_t local_233;
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[37];
    uint8_t local_1a3;
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint8_t local_138[37];
    uint8_t local_113;
    uint8_t local_e8[32];
    uint8_t local_c8[69];
    uint8_t local_83;

    v1 = (void *)a1->f0x0_64;
    VCALL(v1, 8)(v1);
    sub_14518ae00(local_5f8);
    sub_14538eaf0(((struct s_140185980_3 *)(local_5d8)));
    local_600 = (uint64_t)local_5f8;
    *(uint128_t *)local_5b8 = 0;
    local_5a8 = 0x40000;
    *(uint64_u *)local_5a0 = 0;
    *(uint64_u *)&local_5a0[5] = 0;
    local_593 = 1;
    sub_14518ae00(local_568);
    sub_14538eaf0(((struct s_140185980_3 *)(local_548)));
    *(uint128_t *)local_528 = 0;
    local_518 = 0x40000;
    *(uint64_u *)local_510 = 0;
    *(uint64_u *)&local_510[5] = 0;
    local_503 = 1;
    sub_14518ae00(local_4d8);
    sub_14538eaf0(((struct s_140185980_3 *)(local_4b8)));
    *(uint128_t *)local_498 = 0;
    *(uint32_u *)&local_498[16] = 0x40000;
    *(uint64_u *)local_480 = 0;
    *(uint64_u *)&local_480[5] = 0;
    local_473 = 1;
    sub_14518ae00(local_448);
    sub_14538eaf0(((struct s_140185980_3 *)(local_428)));
    *(uint128_t *)local_408 = 0;
    *(uint32_u *)&local_408[16] = 0x40000;
    *(uint64_u *)local_3f0 = 0;
    *(uint64_u *)&local_3f0[5] = 0;
    local_3e3 = 1;
    sub_14518ae00(local_3b8);
    sub_14538eaf0(((struct s_140185980_3 *)(local_398)));
    *(uint128_t *)local_378 = 0;
    *(uint32_u *)&local_378[16] = 0x40000;
    *(uint64_u *)&local_378[24] = 0;
    *(uint64_u *)&local_378[29] = 0;
    local_353 = 1;
    sub_14518ae00(local_328);
    sub_14538eaf0(((struct s_140185980_3 *)(local_308)));
    *(uint128_t *)local_2e8 = 0;
    *(uint32_u *)&local_2e8[16] = 0x40000;
    *(uint64_u *)&local_2e8[24] = 0;
    *(uint64_u *)&local_2e8[29] = 0;
    local_2c3 = 1;
    sub_14518ae00(local_298);
    sub_14538eaf0(((struct s_140185980_3 *)(local_278)));
    *(uint128_t *)local_258 = 0;
    *(uint32_u *)&local_258[16] = 0x40000;
    *(uint64_u *)&local_258[24] = 0;
    *(uint64_u *)&local_258[29] = 0;
    local_233 = 1;
    sub_14518ae00(local_208);
    sub_14538eaf0(((struct s_140185980_3 *)(local_1e8)));
    *(uint128_t *)local_1c8 = 0;
    *(uint32_u *)&local_1c8[16] = 0x40000;
    *(uint64_u *)&local_1c8[24] = 0;
    *(uint64_u *)&local_1c8[29] = 0;
    local_1a3 = 1;
    sub_14518ae00(local_178);
    sub_14538eaf0(((struct s_140185980_3 *)(local_158)));
    *(uint128_t *)local_138 = 0;
    *(uint32_u *)&local_138[16] = 0x40000;
    *(uint64_u *)&local_138[24] = 0;
    *(uint64_u *)&local_138[29] = 0;
    local_113 = 1;
    sub_14518ae00(local_e8);
    sub_14538eaf0(((struct s_140185980_3 *)(local_c8)));
    *(uint128_t *)&local_c8[32] = 0;
    *(uint32_u *)&local_c8[48] = 0x40000;
    *(uint64_u *)&local_c8[56] = 0;
    *(uint64_u *)&local_c8[61] = 0;
    local_83 = 1;
    v3 = (void *)a1->f0x28_64;
    v2 = (void *)a1->f0x0_64;
    if (v3 != v2) {
        VCALL(v3, 8)(v3, local_5f8);
        a2->f0x4c_32 = *(uint32_u *)&local_5b8[12];
        a2->f0x62_8 = a2->f0x62_8 | 1;
        v3 = (void *)a1->f0x0_64;
        v2 = v3;
    }
    v4 = (void *)a1->f0x40_64;
    if (v4 != v3) {
        if (a1->f0x28_64 != (uint64_t)v4) {
            VCALL(v4, 8)(v4, local_568);
            v5 = (uint64_t)&local_518;
            v2 = (void *)a1->f0x0_64;
        } else {
            v5 = (uint64_t)&local_5a8;
        }
        a2->f0x50_32 = *(uint32_u *)v5;
        a2->f0x62_8 = a2->f0x62_8 | 2;
        v3 = v2;
    }
    v6 = a1->f0x8_64;
    if (v6 != (uint64_t)v3) {
        if (a1->f0x28_64 != v6) {
            if (__builtin_expect(!!(a1->f0x40_64 == v6), 0)) {
                v7 = (uint64_t)local_548;
            } else {
                VCALL(v6, 8)(v6, local_4d8);
                v7 = (uint64_t)local_4b8;
                v2 = (void *)a1->f0x0_64;
            }
        } else {
            v7 = (uint64_t)local_5d8;
        }
        *(v256_u *)(((char *)((void *)a2)) + 32) = *(v256_u *)v7;
        a2->f0x62_8 = a2->f0x62_8 | 4;
        v3 = v2;
    }
    v8 = a1->f0x48_64;
    if (v8 != (uint64_t)v3) {
        if (a1->f0x28_64 == v8) {
            v9 = (uint64_t)local_5a0;
        } else if (a1->f0x40_64 == v8) {
            v9 = (uint64_t)local_510;
        } else if (a1->f0x8_64 == v8) {
            v9 = (uint64_t)local_480;
        } else {
            VCALL(v8, 8)(v8, local_448);
            v9 = (uint64_t)local_3f0;
            v2 = (void *)a1->f0x0_64;
        }
        a2->f0x58_64 = *(uint64_u *)v9;
        a2->f0x63_8 = a2->f0x63_8 | 1;
        v3 = v2;
    }
    v10 = a1->f0x10_64;
    if (__builtin_expect(!!(v10 != (uint64_t)v3), 1)) {
        if (__builtin_expect(!!(a1->f0x28_64 != v10), 1)) {
            local_600 = (uint64_t)local_568;
            if (a1->f0x40_64 != v10) {
                local_600 = (uint64_t)local_4d8;
                if (a1->f0x8_64 != v10) {
                    local_600 = (uint64_t)local_448;
                    if (a1->f0x48_64 != v10) {
                        VCALL(v10, 8)(v10, local_3b8);
                        local_600 = (uint64_t)local_3b8;
                    }
                }
            }
        }
        *(v256_u *)a2 = *(v256_u *)local_600;
        a2->f0x62_8 = a2->f0x62_8 | 8;
        v3 = (void *)a1->f0x0_64;
        v2 = v3;
    }
    v11 = a1->f0x20_64;
    if (v11 != (uint64_t)v3) {
        if (a1->f0x28_64 == v11) {
            v12 = (uint64_t)&local_5a0[12];
        } else if (a1->f0x40_64 == v11) {
            v12 = (uint64_t)&local_510[12];
        } else if (a1->f0x8_64 == v11) {
            v12 = (uint64_t)&local_480[12];
        } else if (a1->f0x48_64 == v11) {
            v12 = (uint64_t)&local_3f0[12];
        } else if (a1->f0x10_64 == v11) {
            v12 = (uint64_t)&local_378[36];
        } else {
            VCALL(v11, 8)(v11, local_328);
            v12 = (uint64_t)&local_2e8[36];
            v2 = (void *)a1->f0x0_64;
        }
        a2->f0x64_8 = *(uint8_t *)v12;
        a2->f0x62_8 = a2->f0x62_8 | 0x80;
        v3 = v2;
    }
    v13 = a1->f0x30_64;
    if (v13 != (uint64_t)v3) {
        if (__builtin_expect(!!(a1->f0x28_64 == v13), 0)) {
            v14 = (uint64_t)&local_5a0[8];
        } else if (a1->f0x40_64 == v13) {
            v14 = (uint64_t)&local_510[8];
        } else if (a1->f0x8_64 == v13) {
            v14 = (uint64_t)&local_480[8];
        } else if (a1->f0x48_64 == v13) {
            v14 = (uint64_t)&local_3f0[8];
        } else if (a1->f0x10_64 == v13) {
            v14 = (uint64_t)&local_378[32];
        } else if (a1->f0x20_64 == v13) {
            v14 = (uint64_t)&local_2e8[32];
        } else {
            VCALL(v13, 8)(v13, local_298);
            v14 = (uint64_t)&local_258[32];
            v2 = (void *)a1->f0x0_64;
        }
        a2->f0x60_16 = *(uint16_u *)v14;
        a2->f0x62_8 = a2->f0x62_8 | 0x40;
        v3 = v2;
    }
    v15 = a1->f0x38_64;
    if (v15 != (uint64_t)v3) {
        if (a1->f0x28_64 == v15) {
            v16 = (uint64_t)&local_5b8[8];
        } else if (a1->f0x40_64 == v15) {
            v16 = (uint64_t)&local_528[8];
        } else if (a1->f0x8_64 == v15) {
            v16 = (uint64_t)&local_498[8];
        } else if (a1->f0x48_64 == v15) {
            v16 = (uint64_t)&local_408[8];
        } else if (a1->f0x10_64 == v15) {
            v16 = (uint64_t)&local_378[8];
        } else if (a1->f0x20_64 == v15) {
            v16 = (uint64_t)&local_2e8[8];
        } else if (a1->f0x30_64 == v15) {
            v16 = (uint64_t)&local_258[8];
        } else {
            VCALL(v15, 8)(v15, local_208);
            v16 = (uint64_t)&local_1c8[8];
            v2 = (void *)a1->f0x0_64;
        }
        a2->f0x48_32 = *(uint32_u *)v16;
        a2->f0x62_8 = a2->f0x62_8 | 0x10;
        v3 = v2;
    }
    v17 = a1->f0x18_64;
    if (__builtin_expect(!!(v17 != (uint64_t)v3), 0)) {
        if (a1->f0x28_64 == v17) {
            v18 = (uint64_t)local_5b8;
        } else if (a1->f0x40_64 == v17) {
            v18 = (uint64_t)local_528;
        } else if (a1->f0x8_64 == v17) {
            v18 = (uint64_t)local_498;
        } else if (a1->f0x48_64 == v17) {
            v18 = (uint64_t)local_408;
        } else if (a1->f0x10_64 == v17) {
            v18 = (uint64_t)local_378;
        } else if (a1->f0x20_64 == v17) {
            v18 = (uint64_t)local_2e8;
        } else if (a1->f0x30_64 == v17) {
            v18 = (uint64_t)local_258;
        } else if (a1->f0x38_64 == v17) {
            v18 = (uint64_t)local_1c8;
        } else {
            VCALL(v17, 8)(v17, local_178);
            v18 = (uint64_t)local_138;
        }
        v19 = ((struct class_146568df0 *)(*(ptr_u *)v18));
        if (v19 != NULL) {
            sub_14503e5b0(v19);
        }
        v20 = (struct s_14503e5c0_0 *)a2->f0x40_64;
        if (v20 != NULL) {
            sub_14503e5c0(v20);
        }
        a2->f0x40_64 = *(uint64_u *)v18;
        a2->f0x62_8 = a2->f0x62_8 | 0x20;
        v3 = (void *)a1->f0x0_64;
    }
    v21 = a1->f0x50_64;
    if (v21 != (uint64_t)v3) {
        if (a1->f0x28_64 == v21) {
            v22 = (uint64_t)&local_593;
        } else if (a1->f0x40_64 == v21) {
            v22 = (uint64_t)&local_503;
        } else if (a1->f0x8_64 == v21) {
            v22 = (uint64_t)&local_473;
        } else if (a1->f0x48_64 == v21) {
            v22 = (uint64_t)&local_3e3;
        } else if (a1->f0x10_64 == v21) {
            v22 = (uint64_t)&local_353;
        } else if (a1->f0x20_64 == v21) {
            v22 = (uint64_t)&local_2c3;
        } else if (a1->f0x30_64 == v21) {
            v22 = (uint64_t)&local_233;
        } else if (a1->f0x38_64 == v21) {
            v22 = (uint64_t)&local_1a3;
        } else if (a1->f0x18_64 == v21) {
            v22 = (uint64_t)&local_113;
        } else {
            VCALL(v21, 8)(v21, local_e8);
            v22 = (uint64_t)&local_83;
        }
        a2->f0x65_8 = *(uint8_t *)v22;
        a2->f0x63_8 = a2->f0x63_8 | 2;
    }
    v23 = ((struct class_146568df0 *)(*(ptr_u *)&local_c8[32]));
    if (v23 != NULL) {
        sub_14503e5c0(v23);
    }
    v24 = ((struct class_146568df0 *)(*(ptr_u *)local_138));
    if (v24 != NULL) {
        sub_14503e5c0(v24);
    }
    v25 = ((struct class_146568df0 *)(*(ptr_u *)local_1c8));
    if (v25 != NULL) {
        sub_14503e5c0(v25);
    }
    v26 = ((struct class_146568df0 *)(*(ptr_u *)local_258));
    if (v26 != NULL) {
        sub_14503e5c0(v26);
    }
    v27 = ((struct class_146568df0 *)(*(ptr_u *)local_2e8));
    if (v27 != NULL) {
        sub_14503e5c0(v27);
    }
    v28 = ((struct class_146568df0 *)(*(ptr_u *)local_378));
    if (v28 != NULL) {
        sub_14503e5c0(v28);
    }
    v29 = ((struct class_146568df0 *)(*(ptr_u *)local_408));
    if (v29 != NULL) {
        sub_14503e5c0(v29);
    }
    v30 = ((struct class_146568df0 *)(*(ptr_u *)local_498));
    if (__builtin_expect(!!(v30 != NULL), 0)) {
        sub_14503e5c0(v30);
    }
    v31 = ((struct class_146568df0 *)(*(ptr_u *)local_528));
    if (__builtin_expect(!!(v31 != NULL), 0)) {
        sub_14503e5c0(v31);
    }
    v32 = ((struct class_146568df0 *)(*(ptr_u *)local_5b8));
    if (v32 != NULL) {
        sub_14503e5c0(v32);
    }
    return;
}

uint64_t class_146638e30::vf8(struct s_14518b140_1 *a2)
{
    return sub_14518b140(this, a2, 6);
}

uint64_t sub_140b58880(struct s_140b58880_0 *a1, struct s_140b58880_1 *a2)
{
    uint128_t v1;
    uint16_t v2;
    void *v3, *v8, *v12, *v14;
    struct s_140b58880_35 *v4;
    uint64_t v5, v7, v9, v10, v13;
    struct s_140b58880_32 *v6;
    struct s_140b58880_33 *v11;
    uint64_t local_38;

    v1 = VCALL(a1, 7)(a1, &g_14678d164);
    v2 = a1->f0x8_16;
    v3 = (void *)a2->f0x28_64;
    v4 = (struct s_140b58880_35 *)sub_140b57940(v3, a2->f0x30_64, v2);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        local_38 = 0;
    } else {
        v5 = (uint64_t)v4 << 3;
        v6 = ((struct s_140b58880_32 *)(*(ptr_u *)(((char *)(v3)) + v5 - 8)));
        if (__builtin_expect(!!(v6->f0x14_32 != v2), 0)) {
            local_38 = 0;
            v4 = (struct s_140b58880_35 *)v6;
        } else {
            local_38 = (uint64_t)v6;
            v7 = (uint64_t)v4 - 1;
            if (__builtin_expect(!!(v6->f0x70_8 != 0), 0)) {
                v4 = (struct s_140b58880_35 *)sub_1456f13b0(a2, v7);
                local_38 = 0;
            } else {
                v8 = (void *)v6->f0x18_64;
                if (v8 != NULL && a2->f0x60_32 == 0) {
                    v9 = VCALL(v8, 9)(v8, __noarg, v2,   &v1);
                    if (__builtin_expect(!!(v9 != 0), 0)) {
                        v10 = VCALL(a1, 9)(a1, &local_38, v9,   &v1);
                        if (local_38 == 0) {
                            v4 = (struct s_140b58880_35 *)v10;
                            goto L_b12;
                        }
                    }
                }
                v11 = ((struct s_140b579c0_32 *)(*(ptr_u *)(a2->f0x28_64 + v5 - 8)));
                v12 = (void *)v11->f0x8_64;
                *(ptr_u *)(v11->f0x0_64 + 8) = v12;
                *(uint64_u *)v12 = v11->f0x0_64;
                *(uint128_u *)v11 = v_eq32x4(v1, v1);
                v13 = a2->f0x30_64;
                if (v13 == 1) {
                    sub_145f1a6e0(((struct s_140064f50_2 *)(((char *)((void *)a2)) + 40)));
                } else {
                    v14 = (void *)(a2->f0x28_64 + (v7 << 3));
                    memmove(v14, ((char *)(v14)) + 8, (v13 - (uint64_t)v4) << 3);
                    a2->f0x30_64 = a2->f0x30_64 - 1;
                }
                v4 = (struct s_140b58880_35 *)a2->f0x18_64;
                v11->f0x0_64 = (uint64_t)v4;
                a2->f0x18_64 = (uint64_t)v11;
                if (__builtin_expect(!!(local_38 != 0), 1)) {
                    return (uint64_t)v4;
                }
            }
        }
    }
L_b12:
    if (__builtin_expect(!!(a2->f0x60_32 != 0), 1)) {
        return (uint64_t)v4;
    }
    v4 = (struct s_140b58880_35 *)sub_140b579c0(a2, a1->f0x8_16);
    v4->f0x14_32 = a1->f0x8_16;
    v4->f0x70_8 = 3;
    v4->f0x71_8 = v4->f0x71_8 | 2;
    return (uint64_t)v4;
}

uint64_t class_146638e30::vf9()
{
    uint64_t v1;
    struct s_14503e5c0_0 *v2;
    uint8_t local_a8[32];
    uint8_t local_88[88];

    if (__builtin_expect(!!((int8_t)this->f0x8_8 < 0), 0)) {
        v1 = this->f0x9_64;
        if (v1 == 0) {
            sub_14518ae00(local_a8);
            sub_14538eaf0(((struct s_140185980_3 *)(local_88)));
            *(uint128_t *)&local_88[32] = 0;
            *(uint32_u *)&local_88[48] = 0x40000;
            *(uint64_u *)&local_88[56] = 0;
            *(uint64_u *)&local_88[61] = 0;
            *(uint8_t *)&local_88[69] = 1;
            this->vt->vf8(this, local_a8);
            v2 = ((struct class_146568df0 *)(*(ptr_u *)&local_88[32]));
            v1 = *(uint64_u *)&local_88[80];
            if (v2 != NULL) {
                sub_14503e5c0(v2);
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_140b58a70(struct s_140b58a70_0 *a1, void *a2, struct s_140b58a70_2 *a3, struct s_140b58a70_3 *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v3, v12, v14, v19;
    struct s_140b58a70_36 *v4;
    struct s_140b58a70_34 *v5;
    uint64_t v6, v8, v9, v15, v16;
    struct s_140b58a70_32 *v7, *v17;
    uint8_t v10;
    struct s_140b58a70_37 *v11;
    struct s_140b58a70_38 *v13;
    struct s_140b58a70_35 *v18;
    uint8_t local_40[16];
    uint64_t local_30;

    a3->f0x18_32 = a3->f0x18_32 + 1;
    v1 = (void *)a5;
    VCALL(a2, 110)(a2, a3->f0x0_64, v1, 1);
    v2 = a3->f0x18_32;
    a3->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(a3, __noarg);
    }
    v3 = a4->f0x0_32 & 0x1f;
    if (v3 != 0) {
        if (__builtin_expect(!!(v3 == 10), 0)) {
            v4 = (struct s_140b58a70_36 *)a4->f0x10_64;
            if (v4->f0x8_64 + 128 == (uint64_t)v4) goto L_140b58ada;
        } else if (v3 == 12 && a4->f0x10_64 == 0) goto L_140b58ada;
        v5 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x40_64 + 16) + 536)));
        local_30 = (uint64_t)v5 + 72;
        v5->f0x60_32 = v5->f0x60_32 + 1;
        sub_141126550(((struct s_140aa0d40_1 *)(a4)), local_40, &local_30);
        v6 = sub_144d77b70(((struct s_140b570b0_32 *)(a1->f0x88_64)), &local_30);
        if (v6 == 0) {
            v7 = (struct s_140b58a70_32 *)a1->f0x40_64;
            v8 = 2108;
        } else {
            v9 = sub_142156af0(((struct s_140b570b0_32 *)(a1->f0x88_64)), *(uint32_u *)v1);
            if (__builtin_expect(!!(v6 == v9), 0)) {
                v10 = 1;
                goto L_b19;
            }
            v7 = (struct s_140b58a70_32 *)a1->f0x40_64;
            v8 = 2109;
        }
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_40)), v8, ((struct class_146634c98 *)(*(uint64_u *)(v7->f0x10_64 + 536))));
        ((uint64_t (*)(FD_ANYARGS))sub_1445daf30)(v7, local_40,   &v9);
        v11 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_40[8]));
        v12 = v11->f0x18_32;
        v11->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            ((struct s_140d0a190_0 * (*)(FD_ANYARGS))sub_140d0a190)(v11, __noarg,   &v9);
        }
        v10 = 0;
    L_b19:
        v13 = (struct s_140b58a70_38 *)local_30;
        v14 = v13->f0x18_32;
        v13->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            ((struct s_140d0a190_0 * (*)(FD_ANYARGS))sub_140d0a190)(v13, __noarg,   &v9);
        }
        if (v10 == 0) {
            return 0;
        }
        return 1;
    }
L_140b58ada:
    v15 = VCALL(a2, 109)(a2);
    v9 = sub_142156af0(((struct s_140b570b0_32 *)(a1->f0x88_64)), (uint32_t)v15);
    if (v9 == 0) {
        return 1;
    }
    v16 = sub_142156af0(((struct s_140b570b0_32 *)(a1->f0x88_64)), *(uint32_u *)v1);
    if (v9 == v16) {
        v9 = v16;
        return 1;
    }
    v17 = (struct s_140b58a70_32 *)a1->f0x40_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_40)), 2109, ((struct class_146634c98 *)(*(uint64_u *)(v17->f0x10_64 + 536))));
    sub_1445daf30(v17, local_40);
    v18 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_40[8]));
    v19 = v18->f0x18_32;
    v18->f0x18_32 = v19 - 1;
    if (v19 != 1) {
        return 0;
    }
    sub_140d0a190(v18, __noarg);
    return 0;
}
