#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b9d60.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e270.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bc450.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/audio/audio_1411a4610.h"
#include "americas/src/sub_story/game/network/network_1414e6180.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144586550.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b36c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3b10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b77a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bb820.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/physics/physics_14518ab40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void *class_146635100::vf64(void *a2, void *a3)
{
    sub_1445baa10(((struct s_1402bcf00_0 *)(((char *)((void *)this)) + 216)), a2, a3);
    return a2;
}

int32_t class_146635100::vf65(struct s_140089a50_32 *a2, uint32_t a3)
{
    struct class_146635100 *self = this;
    uint64_t v1, v2, v3, v4, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21;
    float v5, v6;
    int64_t v7;
    struct s_1445b9d80_32 *v8;
    struct s_1445b9d80_33 *v19;
    uint32_t v22;
    struct class_14663bde0 *v23;
    uint8_t local_f8[184];

    v1 = (uint64_t)local_f8 & 0xffffffffffffffe0;
    if ((self->f0xb9_8 & 8) != 0) {
        return 0;
    }
    v2 = a3;
    if ((self->f0x6a_8 & 1) == 0) {
        v3 = v1 + 96;
        sub_14538eaf0(((struct s_140185980_3 *)(v3)));
        v4 = v1 + 48;
        self->vt->vf63(self, v4, v3);
        v5 = a2->f0x0_f32;
        if (!(*(float_u *)(v1 + 56) >= v5) || !(v5 >= *(float_u *)v4)) {
            return 0;
        }
        v6 = a2->f0x4_f32;
        if (!(*(float_u *)(v1 + 60) >= v6) || !(v6 >= *(float_u *)(v1 + 52))) {
            return 0;
        }
    }
    if (((uint8_t)a3 & 2) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))self->vt->vf60)(self)   == 0) {
            return 0;
        }
    }
    v7 = self->f0xe0_64;
    v8 = (struct s_1445b9d80_32 *)sub_1402bd080(((struct class_14663d2d0 *)(self)));
    if (v8 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 80))(v8)   != 0 && (v8->f0x6a_8 & 0x10) == 0) {
            v9 = v1 + 96;
            sub_14538eaf0(((struct s_140185980_3 *)(v9)));
            v10 = v1 + 48;
            sub_14538eaf0(((struct s_140185980_3 *)(v10)));
            VCALL(v8, 62)(v8, v10);
            sub_140283d50(((struct s_140185980_3 *)(v9)), ((struct s_140283d50_1 *)(v10)));
            sub_14538eaf0(((struct s_140185980_3 *)(v10)));
            self->vt->vf62(self, v10);
            sub_14511e990(((struct s_140185980_3 *)(v9)), ((struct s_14455fc50_35 *)(v10)));
            sub_14538ddc0(((struct s_140004b40_0 *)(v9)), ((struct s_140008a30_3 *)(v10)), a2);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 65))(v8, v10, v2)   == 0) {
                return 0;
            }
        }
    }
    v11 = v1 + 96;
    *(uint128_t *)v11 = 0;
    *(uint64_u *)(v1 + 112) = 0;
    sub_1445ba7e0(self, ((struct s_1401ca7b0_38 *)(v11)), a2);
    v12 = *(uint64_u *)v11;
    v13 = v1 + 48;
    *(uint64_u *)v13 = a2->f0x0_64;
    if (v7 >= 1) {
        v14 = v1 + 88;
        *(ptr_u *)v14 = a2;
        v15 = *(uint64_u *)(v1 + 104);
        v16 = v1 + 80;
        *(ptr_u *)v16 = self;
        v17 = (v7 << 4) - 16;
        v18 = v7 + 1;
        do {
            v19 = ((struct s_1401db080_33 *)(*(ptr_u *)(self->f0xd8_64 + v17)));
            if (((uint8_t)v2 & 2) != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 60))(v19)   == 0) goto continue_b20;
            }
            if (v15 != 0 && (*(uint8_t *)(v12 + v18 - 2) == 0 || v19->f0x68_16 != 0)) goto continue_b20;
            v20 = VCALL(v19, 3)(v19);
            v21 = v1 + 128;
            *(v256_t *)v21 = *(v256_u *)v20;
            sub_1445b22f0(((void *)(v21)), ((struct s_140008a30_3 *)(v13)), ((struct s_140089a50_32 *)(*(uint64_u *)v14)));
            v2 = (uint32_t)v2;
            self = ((struct class_146635100 *)(*(ptr_u *)v16));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 65))(v19, v13, v2)   != 0) {
                v22 = (v15 & 0xffffffffffffff00) | 1;
                goto L_b22;
            }
        continue_b20:
            v18 = v18 - 1;
            v17 = v17 - 16;
        } while (v18 > 1);
    }
    v22 = 0;
L_b22:
    if (v12 == 0) {
        return v22;
    }
    v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v23->vt->vf12__purecall(v23, v12);
    return v22;
}

uint64_t class_146635100::vf66(struct s_140089a50_32 *a2, struct s_1445ba030_2 *a3)
{
    uint64_t v1, v2, v4, v11, v14;
    struct s_1445ba030_33 *v3;
    void *v5, *v7, *v12, *v13;
    v256_t v6, v8, v9;
    uint8_t v10;
    struct class_14663bde0 *v15;
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint8_t local_c8[48];
    uint8_t local_98[64];
    uint8_t local_58[48];

    v1 = this->vt->vf123(this);
    if (__builtin_expect(!!((this->f0xb9_8 & 8) != 0), 1)) {
        a3->f0x0_64 = 0;
        return 2;
    }
    v2 = this->vt->vf60(this);
    if (v1 == 0 && (uint8_t)v2 == 0) {
        a3->f0x0_64 = 0;
        return 2;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf80)(this)   != 0) {
        a3->f0x0_64 = 0;
        return 2;
    }
    if (a3->f0x10_64 == (uint64_t)this) {
        a3->f0x0_64 = 0;
        return 2;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf87)(this, *(uint64_u *)(this->f0x20_64 + 16), a3->f0x20_32)   == 0) {
        a3->f0x0_64 = 0;
        return 2;
    }
    if ((uint8_t)sub_1445b9200(((struct class_1466357b0 *)(this)), ((struct s_140094bc0_1 *)(local_d8)), a2) == 0) {
        return 2;
    }
    v3 = (struct s_1445ba030_33 *)sub_1402bd080(((struct class_14663d2d0 *)(this)));
    if (v3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 80))(v3)   != 0 && (v3->f0x6a_8 & 0x10) == 0) {
            v4 = v3->f0x48_64;
            if (v4 != 0) {
                if ((*(uint8_t *)(((char *)(sub_145159620(((void *)(v4))))) + 11) & 2) != 0) {
                    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                    *(v256_u *)local_58 = v256(0, 0, 0, 0);
                    *(v256_u *)local_98 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_c8[16] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_c8 = 0x3f800000;
                    *(uint32_u *)&local_c8[20] = 0x3f800000;
                    *(uint32_u *)&local_c8[40] = 0x3f800000;
                    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_98 = 0x3f800000;
                    *(uint32_u *)&local_98[20] = 0x3f800000;
                    *(uint32_u *)&local_98[40] = 0x3f800000;
                    *(uint32_u *)&local_98[60] = 0x3f800000;
                    *(v256_u *)&local_58[16] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_58 = 0x3f800000;
                    *(uint32_u *)&local_58[20] = 0x3f800000;
                    *(uint32_u *)&local_58[40] = 0x3f800000;
                    sub_1445b2340(v3, local_58);
                    v5 = *(ptr_u *)(this->f0x20_64 + 16);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 7))(v3, local_98, 0)   != 0) {
                        v6 = *(v256_u *)local_98;
                        *(v256_u *)(((char *)(v5)) + 352) = *(v256_u *)&local_98[32];
                        *(v256_u *)(((char *)(v5)) + 320) = v6;
                    }
                    v7 = ((char *)(v5)) + 304;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 10))(v3, local_c8, 0)   != 0) {
                        v8 = *(v256_u *)local_c8;
                        *(v256_u *)(((char *)(v5)) + 400) = *(v256_u *)&local_c8[16];
                        *(v256_u *)(((char *)(v5)) + 384) = v8;
                    }
                    v9 = *(v256_u *)local_58;
                    *(v256_u *)(((char *)(v5)) + 448) = *(v256_u *)&local_58[16];
                    *(v256_u *)(((char *)(v5)) + 432) = v9;
                    sub_144586550(((struct s_14040bfb0_1 *)(v7)), local_d0);
                    goto L_b18;
                }
            }
            sub_14538eaf0(((struct s_140185980_3 *)(local_98)));
            sub_14538eaf0(((struct s_140185980_3 *)(local_c8)));
            VCALL(v3, 62)(v3, local_c8);
            sub_140283d50(((struct s_140185980_3 *)(local_98)), ((struct s_140283d50_1 *)(local_c8)));
            sub_14538eaf0(((struct s_140185980_3 *)(local_c8)));
            this->vt->vf62(this, local_c8);
            sub_14511e990(((struct s_140185980_3 *)(local_98)), ((struct s_14455fc50_35 *)(local_c8)));
            sub_14538ddc0(((struct s_140004b40_0 *)(local_98)), ((struct s_140008a30_3 *)(local_d0)), ((struct s_140089a50_32 *)(local_d8)));
        L_b18:
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 65))(v3, local_d0, 1)   == 0) {
                a3->f0x0_64 = 0;
                return 2;
            }
        }
    }
    *(uint128_t *)local_98 = 0;
    *(uint64_u *)&local_98[16] = 0;
    sub_1445ba7e0(this, ((struct s_1401ca7b0_38 *)(local_98)), ((struct s_140089a50_32 *)(local_d8)));
    v10 = this->f0x6d_8;
    if (v10 == 0) {
        v11 = 2;
    } else {
        v12 = ((char *)((void *)this)) + ((uint64_t)v10 << 2);
        v13 = (void *)VCALL(v12, 5)(v12);
        v11 = VCALL(v13, 22)(v13, local_d8, a3, local_98);
    }
    v14 = *(uint64_u *)local_98;
    if (v14 == 0) {
        return v11;
    }
    v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v15->vt->vf12__purecall(v15, v14);
    return (uint32_t)v11;
}

uint64_t class_146635100::vf69()
{
    struct s_1445ba350_32 *v1;
    void *v2;

    v1 = (struct s_1445ba350_32 *)this->f0x108_64;
    if (v1 != NULL) {
        return v1->f0x38_64;
    }
    v2 = (void *)this->f0x38_64;
    if (v2 == NULL) {
        return 0;
    }
    return VCALL(v2, 69)(v2);
}

void class_146635100::vf101(struct s_1445b5d80_1 *a2)
{
    uint8_t v1;
    void *v2, *v3;

    this->f0x8_32 = this->f0x8_32 + 1;
    if (a2->f0x0_32 == 8 && *(uint32_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 9176) != 0) {
        sub_1445b6280(((struct class_146634ce0 *)(this)), (uint32_t)(int8_t)a2->f0x11_8);
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf60)(this)   != 0) {
        sub_1445ba770(((struct s_1402bcf00_0 *)(((char *)((void *)this)) + 216)), a2);
        v1 = this->f0x6d_8;
        if (v1 != 0) {
            v2 = ((char *)((void *)this)) + ((uint64_t)v1 << 2);
            v3 = (void *)VCALL(v2, 5)(v2);
            VCALL(v3, 8)(v3, a2);
        }
    }
    sub_145189ef0(((struct class_14663d2d0 *)(this))); return;
}

void class_146635100::vf103(uint64_t a2, uint64_t a3)
{
    this->f0x8_32 = this->f0x8_32 + 1;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf60)(this)   != 0) {
        sub_1445ba6f0(((struct s_1402bcf00_0 *)(((char *)((void *)this)) + 216)), a2, a3);
        this->vt->vf98(this, a2, a3);
    }
    sub_145189ef0(((struct class_14663d2d0 *)(this))); return;
}

void class_146635100::vf107()
{
    uint64_t v1, v3;
    uint32_t v2, v5;
    struct s_1445ba460_32 *v4;

    v1 = this->f0xe0_64;
    if (v1 == 0) {
        return;
    }
    v2 = this->f0xb8_32;
    v3 = 0;
    do {
        v4 = ((struct class_14663d2d0 *)(*(ptr_u *)(this->f0xd8_64 + v3)));
        if (v4 == NULL) goto continue_b6;
        if (((uint32_t)v4->f0x6a_16 & 0x80) == 0) goto continue_b6;
        v4->f0xb8_32 = (v4->f0xb8_32 & 0xfffffffb) | ((this->f0xb8_32 | v2) & 4);
        VCALL(v4, 107)(v4);
        v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 105))(v4, (v4->f0xb8_32 & 0x600000) == 0x200000);
        if (__builtin_expect(!!(v5 == 1), 1)) {
            sub_14518ab40(v4);
        } else if (v5 == -1) {
            v4->f0xba_8 = v4->f0xba_8 | 0x40;
        }
    continue_b6:
        v3 = v3 + 16;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}

void class_146635100::vf108(uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1445ba530_32 *v3;

    this->f0xbe_16 = a2;
    v1 = this->f0xe0_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_1445ba530_32 *)(*(ptr_u *)(this->f0xd8_64 + v2)));
        if (v3 == NULL) goto continue_b5;
        if (((uint32_t)v3->f0x6a_16 & 0x80) != 0) {
            v3->f0xbe_16 = a2;
            VCALL(v3, 108)(v3, a2);
        }
    continue_b5:
        v2 = v2 + 16;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}

int64_t class_146635100::vf119(uint64_t a2)
{
    int64_t v1;

    v1 = sub_1411a4610(((void *)(this->f0xd8_64)), this->f0xe0_64, ((void *)(a2)));
    if (v1 < 0) {
        return v1;
    }
    return sub_1414e6180(((struct s_1402bcf00_0 *)(((char *)((void *)this)) + 216)), ((struct class_14663d2d0 *)(this)), v1);
}

void sub_1445ba5f0(struct s_1445ba5f0_0 *a1, void *a2, struct s_1445ba5f0_2 *a3)
{
    struct s_1445ba5f0_32 *v1, *v2;
    uint32_t v3, v7, v8, v11;
    uint64_t v4;
    struct s_1445ba5f0_34 *v5, *v6;
    void *v9, *v10;
    struct class_14663bde0 *v12;
    uint64_t local_28;

    v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_1445ba5f0_32 *)a1->f0x10_64;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, ((uint64_t)(a2)));
    }
    a1->f0x10_64 = (uint64_t)v1;
    if (a3 == NULL) {
        return;
    }
    if (*(uint8_t *)(a3->f0x20_64 + 32) != 1) {
        return;
    }
    sub_140ebb920(&local_28);
    sub_1445b3830(((struct class_14663d2d0 *)(a3)));
    sub_141725940(((struct s_140343780_0 *)(&local_28)), ((void *)(&g_146789c21)), 0xffffffffffffffff);
    sub_141725940(((struct s_140343780_0 *)(&local_28)), ((void *)(*(uint64_u *)a1->f0x10_64)), 0xffffffffffffffff);
    v4 = local_28 & 0xfffffffffffffffc;
    v5 = (struct s_1445ba5f0_34 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)a2 + 8))), ((void *)(v4 + 12)), *(uint64_u *)v4 & 0x7fffffffffffffff);
    v5->f0x18_32 = v5->f0x18_32 + 2;
    v6 = (struct s_1445ba5f0_34 *)a1->f0x18_64;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_140d0a190(v6, __noarg);
    }
    a1->f0x18_64 = (uint64_t)v5;
    v8 = v5->f0x18_32;
    v5->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(v5, __noarg);
    }
    v9 = (void *)(local_28 & 0xfffffffffffffffc);
    v10 = ((char *)(v9)) + 8;
    v11 = atomic_add32((uint64_t)v10, 0xffffffff);
    if (v11 == 1) {
        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v12->vt->vf12__purecall(v12, v9);
    }
    return;
}

void sub_1445ba6f0(struct s_1445ba6f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    struct s_1445ba6f0_32 *v3;

    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = ((struct class_14663d2d0 *)(*(ptr_u *)(a1->f0x0_64 + v1)));
        if (v3 != NULL) {
            v3->f0x8_32 = v3->f0x8_32 + 1;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 60))(v3)   != 0 && (int8_t)v3->f0x6a_8 <= -1) {
            VCALL(v3, 103)(v3, a2, a3);
        }
        sub_145189ef0(v3);
        v2 = v2 + 1;
        v1 = v1 + 16;
    } while (v2 < a1->f0x8_64);
    return;
}

void sub_1445ba770(struct s_1445ba770_0 *a1, void *a2)
{
    int64_t v1, v3;
    struct s_1445ba770_32 *v2;

    v1 = a1->f0x8_64 - 1;
    if (v1 < 0) {
        return;
    }
    do {
        v2 = ((struct s_1445b8c30_32 *)(*(ptr_u *)(a1->f0x0_64 + (v1 << 4))));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 60))(v2)   == 0) goto continue_b6;
        if ((int8_t)v2->f0x6a_8 <= -1) {
            VCALL(v2, 101)(v2, a2);
        }
        v3 = a1->f0x8_64;
        v1 = v1 >= v3 ? v3 : v1;
    continue_b6:
        v1 = v1 - 1;
    } while (v1 > -1);
    return;
}

void sub_1445ba7e0(struct s_1445ba7e0_0 *a1, struct s_1445ba7e0_1 *a2, struct s_14538ddc0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14;
    struct s_1445ba7e0_32 *v8;
    struct s_1445ba7e0_33 *v15;
    void *v16;
    uint8_t local_b8[120];

    v1 = (uint64_t)local_b8 & 0xffffffffffffffe0;
    v2 = a1->f0xe0_64;
    v3 = v1 + 48;
    *(ptr_u *)v3 = a3;
    if (v2 == 0) {
        return;
    }
    v4 = v2 - 1;
    v5 = v1 + 40;
    *(uint64_u *)v5 = v2;
    v6 = 0;
    do {
        v7 = v6 << 4;
        v8 = ((struct s_1401db080_33 *)(*(ptr_u *)(a1->f0xd8_64 + v7)));
        if (v8->f0x68_16 == 0) goto continue_b13;
        if (a2->f0x8_64 == 0) {
            sub_1445ba920(a2, v2);
            memset(((void *)(a2->f0x0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1, v2);
        }
        v9 = VCALL(v8, 3)(v8);
        v10 = v1 + 56;
        v11 = v1 + 64;
        *(v256_t *)v11 = *(v256_u *)v9;
        sub_1445b22f0(((void *)(v11)), ((struct s_140008a30_3 *)(v10)), ((struct s_140089a50_32 *)(*(uint64_u *)v3)));
        v2 = *(uint64_u *)v5;
        v12 = VCALL(v8, 65)(v8, v10, 1);
        *(uint8_t *)(a2->f0x0_64 + v6) = v12;
        if (v6 + 1 >= v2) {
            v13 = v6;
        } else {
            v14 = v7 + 16;
            v13 = v6;
            for (;;) {
                v15 = ((struct s_140068c00_35 *)(*(ptr_u *)(a1->f0xd8_64 + v14)));
                if (v15 != NULL) {
                    if ((int32_t)v15->f0x2c_32 > v8->f0x68_16) break;
                }
                v16 = (void *)a2->f0x0_64;
                *(uint8_t *)(((char *)(v16)) + v13 + 1) = *(uint8_t *)(((char *)(v16)) + v6);
                v13 = v13 + 1;
                if (v4 == v13) break;
                v14 = v14 + 16;
            }
        }
        v6 = v13;
    continue_b13:
        v6 = v6 + 1;
    } while (v6 < v2);
    return;
}

void sub_1445ba920(struct s_1445ba920_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v9, v10, v11, v13, v14;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v12;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = a1->f0x10_64;
    if (a1->f0x8_64 <= a2) {
        if (v1 >= a2) {
            a1->f0x8_64 = a2;
            return;
        }
        v2 = (a2 >> 2) + a2;
        if (v1 == v2) {
            a1->f0x8_64 = a2;
            return;
        }
        if (v2 == 0) goto L_1445ba9a4;
        v3 = a1->f0x0_64;
        v4 = (v2 + 3) & 0xfffffffffffffffc;
        if (v3 == 0) {
            v5 = (uint64_t)local_1c;
            goto L_b14;
        }
    } else {
        if (v1 >> 1 <= a2) {
            a1->f0x8_64 = a2;
            return;
        }
        if (a2 == 0) goto L_1445ba9a4;
        v3 = a1->f0x0_64;
        v4 = (a2 + 3) & 0xfffffffffffffffc;
        if (v3 == 0) {
            v5 = (uint64_t)local_20;
            goto L_b14;
        }
    }
    v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v7 = v6->vt->vf11__purecall(v6, v3, v4);
    a1->f0x10_64 = v4;
    a1->f0x0_64 = v7;
    a1->f0x8_64 = a2;
    return;
L_b14:
    v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint32_u *)v5 = 2;
    v9 = v8->vt->vf10__purecall(v8, v4, v5);
    a1->f0x0_64 = v9;
    a1->f0x10_64 = v4;
    a1->f0x8_64 = a2;
    return;
L_1445ba9a4:
    v10 = a1->f0x0_64;
    if (v10 == 0) {
        v11 = 0;
        a1->f0x10_64 = v11;
        a1->f0x8_64 = a2;
        return;
    }
    v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v12->vt->vf12__purecall(v12, v10);
    v13 = 0;
    v14 = 0;
    a1->f0x0_64 = v13;
    a1->f0x10_64 = v14;
    a1->f0x8_64 = a2;
    return;
}

void sub_1445baa10(struct s_1445baa10_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3;
    uint128_t v2, v5, v6, v7;
    void *v4;
    uint128_t local_98;
    uint8_t local_88[32];

    v1 = a1->f0x8_64;
    sub_14538eaf0(((struct s_140185980_3 *)(local_88)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + v3);
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                *(v256_u *)local_88 = *(v256_u *)a3;
                sub_14511e990(((struct s_140185980_3 *)(local_88)), ((struct s_14455fc50_35 *)(VCALL(v4, 3)(v4))));
                VCALL(v4, 64)(v4, &local_98, local_88);
                v5 = local_98;
                v6 = v_fcmp_ole32x4(v_shuffle64x2(v5, 0, 1, 3), v5);
                if ((v_shuffle32x4(v6, v6, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                    v7 = v_fcmp_ole32x4(v_shuffle64x2(v2, 0, 1, 3), v2);
                    if ((v_shuffle32x4(v7, v7, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                        v2 = v5;
                        goto continue_b5;
                    }
                    v2 = v_select32x4(v_fcmp_olt32x4(v5, v2), v_shuffle32x4(v2, v5, 4, 5, 2, 3), v_shuffle32x4(v5, v2, 4, 5, 2, 3));
                    goto continue_b5;
                }
            }
        continue_b5:
            v3 = v3 + 16;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    *(uint128_t *)a2 = v2;
    return;
}

int32_t class_146637080::vf65(struct s_140089a50_32 *a2, uint32_t a3)
{
    uint64_t rbp;
    float v1, v2;
    uint64_t v3;
    uint32_t v4;
    struct s_1445bb820_0 *v5;
    uint8_t local_68[16];
    uint8_t local_58[40];

    if ((this->f0xb9_8 & 8) != 0) {
        return 0;
    }
    if ((this->f0x6a_8 & 1) == 0) {
        sub_14538eaf0(((struct s_140185980_3 *)(local_58)));
        this->vt->vf63(this, local_68, local_58);
        v1 = a2->f0x0_f32;
        if (!(*(float_u *)&local_68[8] >= v1) || !(v1 >= *(float_u *)local_68)) {
            return 0;
        }
        v2 = a2->f0x4_f32;
        if (!(*(float_u *)&local_68[12] >= v2) || !(v2 >= *(float_u *)&local_68[4])) {
            return 0;
        }
    }
    if (((uint8_t)a3 & 2) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf60)(this)   == 0) {
            return 0;
        }
    }
    v3 = ((struct class_146635100 *)((struct class_146635100 *)this))->vf65(a2, a3);
    v4 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    v5 = (struct s_1445bb820_0 *)this->f0x120_64;
    if (v5 != NULL) {
        if ((uint8_t)sub_1445bb820(v5, a2, (uint8_t)a3 & 1) != 0) {
            return v4;
        }
    }
    return 0;
}

uint64_t class_146637080::vf66(struct s_140089a50_32 *a2, struct s_1445ba030_2 *a3)
{
    uint64_t v1;
    struct class_146637080 *v2, *v13;
    uint8_t v3, v6, v9;
    void *v4, *v5, *v7, *v8, *v10, *v11;
    struct s_1445bac10_33 *v12, *v14;
    bool v15;

    v1 = ((struct class_146635100 *)((struct class_146635100 *)this))->vf66(a2, a3);
    if ((uint32_t)v1 != 3) {
        return v1;
    }
    if (this->f0x120_64 == 0) {
        return 3;
    }
    v2 = (struct class_146637080 *)this->vt->vf123(this);
    if (*(uint8_t *)(this->f0x20_64 + 32) != 2 || a3->f0x24_8 == 0) {
        v3 = this->f0x6d_8;
        if (v3 != 0) {
            v4 = ((char *)((void *)this)) + ((uint64_t)v3 << 2);
            v5 = (void *)VCALL(v4, 1)(v4);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 12))(v5)   != 0) goto L_b10;
        }
        if (v2 == NULL) {
            return 3;
        }
        if (__builtin_expect(!!(a3->f0x24_8 == 0), 1)) {
            v6 = v2->f0x6d_8;
            if (v6 == 0) {
                return 3;
            }
            v7 = ((char *)((void *)v2)) + ((uint64_t)v6 << 2);
            v8 = (void *)VCALL(v7, 1)(v7);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 12))(v8)   == 0) {
                return 3;
            }
        }
    }
L_b10:
    if ((uint8_t)sub_1445bb820(((struct class_146635a98 *)(this->f0x120_64)), ((struct s_140089a50_32 *)(((char *)((void *)a3)) + 8)), 1) == 0) {
        v1 = 3;
    } else {
        if (v2 != NULL) {
            if (__builtin_expect(!!(a3->f0x24_8 == 0), 1)) {
                v9 = v2->f0x6d_8;
                if (v9 == 0) goto L_b17;
                v10 = ((char *)((void *)v2)) + ((uint64_t)v9 << 2);
                v11 = (void *)VCALL(v10, 1)(v10);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 12))(v11)   == 0) goto L_b17;
            }
            a3->f0x0_64 = (uint64_t)v2;
            a3->f0x18_64 = (uint64_t)this;
            return 1;
        }
    L_b17:
        v12 = (struct s_1445bac10_33 *)this->vt->vf122(this);
        if (*(uint8_t *)(this->f0x20_64 + 32) != 1) {
            if (v12 == NULL) {
                a3->f0x0_64 = (uint64_t)this;
                return 1;
            }
            v13 = (struct class_146637080 *)a3->f0x0_64;
            if (((v13 == this) | (v13 == NULL)) == 0 && (int8_t)v13->f0x6a_8 < 0) {
                return 3;
            }
            if (__builtin_expect(!!((uint64_t)v12 == a3->f0x18_64), 0)) {
                a3->f0x0_64 = (uint64_t)this;
                return 1;
            }
        } else {
            if (v12 == NULL) {
                a3->f0x0_64 = (uint64_t)this;
                return 1;
            }
            v14 = v12;
            do {
                v14 = (struct s_1445bac10_33 *)v14->f0x38_64;
                v15 = v14 == NULL;
            } while (!v15 && (void *)v14 != this);
            if (!v15 && (uint64_t)v12 == a3->f0x18_64) {
                a3->f0x0_64 = (uint64_t)this;
                return 1;
            }
        }
        a3->f0x0_64 = 0;
        v1 = 2;
    }
    return v1;
}
