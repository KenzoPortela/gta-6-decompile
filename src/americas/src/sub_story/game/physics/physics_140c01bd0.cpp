#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/physics/physics_140555560.h"
#include "americas/src/sub_story/game/audio/audio_1405b6780.h"
#include "americas/src/sub_story/game/network/network_140bc59f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cac900.h"
#include "americas/src/sub_story/game/physics/physics_141288090.h"
#include "americas/src/sub_story/game/script/script_141791870.h"
#include "americas/src/sub_story/game/network/network_14180fe30.h"
#include "americas/src/sub_story/game/network/network_141810000.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd6860.h"
#include "americas/src/sub_story/game/scene/scene_1426e7600.h"
#include "americas/src/sub_story/game/network/tunablePool.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/ignoreHeadersByDefault.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba50.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/peds/peds_1450496b0.h"
#include "americas/src/sub_story/game/peds/peds_1450496f0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/network/network_1455caa00.h"
#include "americas/src/sub_story/game/physics/physics_1456aa780.h"
#include "americas/src/sub_story/game/peds/peds_1456f72d0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/script/script_1457fa5e0.h"
#include "americas/src/sub_story/game/audio/audio_1458f1030.h"
#include "americas/src/sub_story/game/system/system_145c8ed90.h"

void sub_140c01bd0(struct class_1463dbf88 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    if (a1->f0x763_8 == 1) {
        sub_14323fe40(a1);
    }
    v1 = a1->f0xa8_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)((void *)a1)) + v3 + 144);
            VCALL(v4, 3)(v4);
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    sub_140c020a0(a1);
    sub_140c01e20(a1);
    sub_140c01d60(((struct s_14003ac60_0 *)(((char *)((void *)a1)) + 176)));
    if (__builtin_expect(!!(a1->f0x760_8 != 0), 0)) {
        sub_140c02310(a1); return;
    }
    return;
}

void class_1463dc660::vf3()
{
    if (__builtin_expect(!!(this->f0x40_32 > 1), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_148018198)));
        if (this->f0x59_8 != 0) {
            this->vt->vf4(this, ((char *)((void *)this)) + 64);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148018198)));
    }
    this->sub_140c01cb0(); return;
}

void class_1463dc660::sub_140c01cb0()
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_140c01cb0_32 *v5;
    struct class_1463dbf88 *v6;
    struct s_140c01cb0_33 *v7;
    uint128_t local_38;

    if (this->f0x58_8 != 1) {
        return;
    }
    v1 = this->f0x10_16;
    if (v1 == 0) {
        this->f0x58_8 = 3;
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_140c01cb0_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 != NULL) {
            if ((v5->f0x38_32 != 0 || v5->f0x3c_32 != 0 || v5->f0x40_32 != 0 || v5->f0x44_32 != 0) && v5->f0x48_8 != 2) {
                return;
            }
        }
        v6 = (struct class_1463dbf88 *)this->f0x50_64;
        if (v6 == NULL) goto continue_b16;
        local_38 = *(uint128_u *)(((char *)((void *)v5)) + 8);
        v7 = (struct s_140c01cb0_33 *)sub_14323e6d0(v6, ((struct s_1400f8e20_33 *)(&local_38)));
        if (v7 == NULL) goto continue_b16;
        if ((v7->f0x0_32 != 0 || v7->f0x4_32 != 0 || v7->f0x8_32 != 0 || v7->f0xc_32 != 0) && v7->f0x10_8 != 2) {
            return;
        }
    continue_b16:
        v4 = v4 + 8;
    } while (v3 != v4);
    this->f0x58_8 = 3;
    return;
}

__regs_t sub_140c01d60(struct s_140c01d60_0 *a1)
{
    uint64_t rax;
    uint128_t xmm0;
    uint64_t v1, v2;

    if (a1->f0x28_8 != 1) {
        return __regs(  rax,   xmm0);
    }
    ((int32_t (*)(FD_ANYARGS))sub_144e4ba50)(a1,   &xmm0);
    rax = sub_145c8ed90();
    if ((uint8_t)rax == 0) {
        return __regs(  rax,   xmm0);
    }
    if ((uint8_t)sub_140555560() != 0) {
        if ((uint8_t)sub_140cac900() == 0) {
            v1 = ((int32_t (*)(FD_ANYARGS))sub_143ecb630)(  &xmm0);
            if ((uint8_t)v1 == 0) {
                if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x24_8) != 0) {
                    return __tailcall(sub_141791870(a1));
                }
                rax = sub_1455caa00(a1->f0x1c_32);
                if ((uint8_t)rax == 0) {
                    return __regs(  rax,   xmm0);
                }
                v2 = sub_143ecb500();
                ((uint64_t (*)(FD_ANYARGS))sub_1441f5840)(a1, 0x124f80,   &xmm0,   &rax);
                if ((uint8_t)v2 == 0) {
                    return __regs(  rax,   xmm0);
                }
                return __tailcall(((struct class_1463a01e0 *)((struct class_1463a01e0 *)a1))->vf30());
            }
        }
    }
    rax = ((int32_t (*)(FD_ANYARGS))sub_140555560)(  &xmm0);
    if ((uint8_t)rax != 0) {
        rax = ((int32_t (*)(FD_ANYARGS))sub_140cac900)(  &xmm0);
        if ((uint8_t)rax != 0) {
            sub_14180fe30(a1, 5000, 8000);
            return __tailcall(((struct class_1463a01e0 *)((struct class_1463a01e0 *)a1))->vf30());
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_140c01e20(struct class_1463dbf88 *a1)
{
    void *v1;
    uint32_t v2, v3, v10, v12;
    int32_t v4;
    uint64_t v5, v6, v13, v14;
    struct s_140c01e20_32 *v7;
    struct s_140c01e20_33 *v8;
    struct s_140c01e20_34 *v9;
    uint16_t v11;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = ((char *)((void *)a1)) + 912;
    sub_140c02020(((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 928)));
    v2 = a1->f0x3a0_32;
    v3 = a1->f0x3ac_32;
    if ((uint8_t)sub_1450496f0(v2, v3) == 0) {
        if ((uint8_t)sub_140c02000(v2, v3) == 0) goto L_b2;
        if ((uint8_t)sub_14323ff70(a1) != 0) goto L_b2;
    }
    sub_141288090(((char *)((void *)a1)) + 928);
    sub_14323eae0(a1, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0x2710);
L_b2:
    if (a1->f0x3b0_8 != 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint128_u *)v1 == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_140c02000(a1->f0x3a0_32, a1->f0x3ac_32) != 0) {
        return;
    }
    if ((uint8_t)sub_14323ff70(a1) != 0) {
        return;
    }
    local_50 = 0;
    v4 = a1->f0xa8_32;
    if (v4 == 0) {
        return;
    }
    v5 = (int64_t)v4 << 3;
    v6 = 0;
    for (;;) {
        v7 = ((struct s_1400682f0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + v6 + 144)));
        v8 = (struct s_140c01e20_33 *)sub_14323ebd0(v7, v1);
        if (v8 != NULL) break;
        v6 = v6 + 8;
        if (v5 == v6) {
            return;
        }
    }
    v9 = (struct s_140c01e20_34 *)sub_14323e6d0(a1, ((struct s_1400f8e20_33 *)(v1)));
    if (v9 == NULL) {
        return;
    }
    if (v9->f0x10_8 != 2) {
        return;
    }
    if ((uint8_t)sub_14323e190(((void *)(v8->f0x28_64)), v8->f0x30_16, &local_4c, &local_50) == 0) {
        return;
    }
    a1->f0x3b0_8 = 1;
    v10 = local_4c;
    v11 = v7->f0x10_16;
    v12 = v10 + 1;
    if (v12 < v11) {
        v13 = sub_14323f5b0(((void *)(v7->f0x8_64)), v11, v12, local_50);
        if (v13 != 0) {
            local_48 = *(uint128_u *)(v13 + 8);
            sub_14323eae0(a1, &local_48, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0x2710);
        }
    }
    if (v10 != 0) {
        v14 = sub_14323f5b0(((void *)(v7->f0x8_64)), v7->f0x10_16, v10 - 1, local_50);
        if (v14 != 0) {
            local_48 = *(uint128_u *)(v14 + 8);
            sub_14323eae0(a1, &local_48, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0x2710);
        }
    }
    return;
}

int8_t sub_140c02000(uint32_t a1, int32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = sub_1450496f0(a1, (uint32_t)a2);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_140c02020(struct s_140c02020_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v4;

    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        v1 = sub_1450496b0(a1);
        if ((uint32_t)v1 >= a1->f0x4_32) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4908)), 5, 239, 0x4efa420b);
            sub_1456aa780(a1, (uint32_t)v1);
        }
    }
    v2 = a1->f0x0_32;
    v3 = sub_1450496f0(v2, a1->f0xc_32);
    if (((v2 == 0) | (uint8_t)v3) == 0) {
        v4 = (uint32_t)sub_144e4ba80() | 1;
        a1->f0x0_32 = v4;
        a1->f0xc_32 = a1->f0xc_32 + (a1->f0x0_32 - v4);
        v3 = v4;
    }
    return v3;
}

uint64_t sub_140c020a0(struct class_1463dbf88 *a1)
{
    int32_t v1, v6, v9, v19, v20, v26, v28;
    uint64_t v2, v3, v15, v23;
    struct s_140c020a0_32 *v4;
    uint16_t v5, v18;
    struct s_140c020a0_33 *v7, *v11;
    int64_t v8, v12;
    uint32_t v10, v16, v22, v27;
    struct s_140c020a0_34 *v13;
    bool v14;
    void *v17, *v21, *v24;
    struct s_14323cf20_0 *v25;
    uint8_t local_49[5];
    uint8_t local_41[1];

    if (a1->f0x762_8 == 0 && a1->f0x761_8 == 1) {
        v1 = a1->f0xa8_32;
        if (v1 == 0) {
            sub_1456f72d0(a1);
        } else {
            v2 = (int64_t)v1 << 3;
            v3 = 0;
            for (;;) {
                v4 = ((struct s_1400df830_33 *)(*(ptr_u *)(((char *)((void *)a1)) + v3 + 144)));
                if (v4 != NULL && v4->f0x40_32 == 1) break;
                v3 = v3 + 8;
                if (v2 == v3) {
                    sub_1456f72d0(a1);
                    break;
                }
            }
        }
    }
    v5 = a1->f0x380_16 | a1->f0x370_16;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return v5;
    }
    v6 = a1->f0x360_32;
    v7 = ((struct s_140c020a0_33 *)(((char *)((void *)a1)) + 224));
    if (__builtin_expect(!!(v6 < 1), 0)) {
        v8 = v5;
        v9 = v6;
        v10 = 0;
    } else {
        v11 = v7;
        v10 = 0;
        v9 = v6;
        v12 = 0;
        do {
            if (v11->f0x0_32 == 0 && v11->f0x4_32 == 0 && v11->f0x8_32 == 0 && v11->f0xc_32 == 0) goto continue_b21;
            if (v11->f0x10_8 != 2) {
                v10 = v10 + 1;
            } else {
                v13 = (struct s_140c020a0_34 *)sub_14323eb60(a1, v11, local_41);
                if (v13 != NULL) {
                    v13->f0x8c_8 = 1;
                }
                sub_14323e280(v7, v11);
                sub_14323c410(v11, 0);
                v9 = a1->f0x360_32;
            }
        continue_b21:
            v12 = v12 + 1;
            v8 = v9;
            v11 = ((struct s_140c020a0_33 *)(((char *)((void *)v11)) + 80));
        } while (v12 < v8);
    }
    if (a1->f0x761_8 == 0) {
        return v8;
    }
    v8 = sub_143ec96b0();
    if ((uint8_t)v8 != 0) {
        return v8;
    }
    v14 = a1->f0x370_16 == 0;
    v8 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)v14;
    if (v9 < 1) {
        return v8;
    }
    if (v10 >= a1->f0x388_32) {
        return v8;
    }
    *(uint32_u *)&local_49[1] = 0;
    v15 = (uint64_t)((uint32_t)v14 << 4) | 0x368;
    v16 = 0;
    do {
        v17 = ((char *)((void *)a1)) + v15;
        v18 = *(uint16_u *)(((char *)(v17)) + 8);
        v19 = v16;
        for (;;) {
            v20 = v19 > v18 ? (uint32_t)v19 : (uint32_t)v18;
            if (v19 >= v18) {
                return v18;
            }
            v21 = ((char *)((void *)v7)) + (uint64_t)*(uint32_u *)&local_49[1] * 80;
            v22 = *(uint32_u *)(((char *)(v21)) + 4) | *(uint32_u *)v21 | *(uint32_u *)(((char *)(v21)) + 8);
            v16 = v19;
            while (v22 == 0) {
                if (*(uint32_u *)(((char *)(v21)) + 12) != 0) {
                    v19 = v16;
                    break;
                }
                v23 = (uint64_t)v16 * 20;
                v24 = (void *)(*(uint64_u *)v17 + v23);
                if (*(uint8_t *)(((char *)(v24)) + 16) == 1) goto continue_140c0225e;
                v25 = (struct s_14323cf20_0 *)sub_14323eb60(a1, v24, local_49);
                if (__builtin_expect(!!(v25 == NULL), 0)) {
                    v8 = sub_14323e280(v7, ((struct s_140c020a0_33 *)(v23 + *(uint64_u *)v17)));
                } else {
                    *(uint8_t *)(*(uint64_u *)v17 + v23 + 16) = 1;
                    v8 = sub_14323ce30(((struct s_140c020a0_33 *)(v21)), 0x22010004, v25, (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)local_49, 1, 5000);
                    if ((uint8_t)v8 == 0) {
                        v8 = sub_14323e280(v7, ((struct s_140c020a0_33 *)(v23 + *(uint64_u *)v17)));
                    } else {
                        v10 = v10 + 1;
                    }
                }
                v26 = a1->f0x360_32;
                if (*(int32_u *)&local_49[1] < v26) goto break_140c022f1;
                return v8;
            continue_140c0225e:
                v27 = v16 + 1;
                if ((uint32_t)v20 == v27) {
                    return v18;
                }
                v16 = v27;
            }
            v28 = *(uint32_u *)&local_49[1] + 1;
            *(uint32_u *)&local_49[1] = v28;
            if (v28 >= v9) {
                return v18;
            }
        }
    break_140c022f1:
        v9 = v26;
    } while (v10 < a1->f0x388_32);
    return v8;
}

void sub_140c02310(struct class_1463dbf88 *a1)
{
    uint64_t v1, v3, v4, v5, v10, v13, v14, v17;
    uint8_t v2, v12;
    uint32_t v6, v7, v8, v9, v15;
    int32_t v11;
    struct s_140c02310_32 *v16;
    struct s_140c02310_33 *v18;
    struct class_1462b0640 *v19;
    struct class_1462b0640 *v20;
    uint8_t local_71;
    uint8_t local_70[8];

    v1 = sub_145268610();
    if (__builtin_expect(!!((uint32_t)v1 >= 4), 1)) {
        return;
    }
    v2 = a1->f0x760_8;
    a1->f0x760_8 = 0;
    v3 = sub_1457fa5e0((uint32_t)v1);
    v4 = sub_140bc5a90((uint8_t)v1);
    v5 = sub_1458f1030();
    v6 = a1->f0x75c_32;
    v7 = (v6 & 4) | ((uint32_t)v5 & 0xfffffffb);
    v8 = (uint8_t)v3 == 0 ? v7 : ((uint8_t)v4 == 0 ? v7 : (uint32_t)v5);
    v9 = (uint8_t)v4 != 0 ? v8 : (v6 & 0x43) | (v8 & 0xffffffbc);
    if (v9 != v6) {
        v10 = sub_1441d76a0(((struct s_141a96320_0 *)(((char *)((void *)a1)) + 1848)));
        v11 = a1->f0xa8_32;
        if (v11 == 0) {
            a1->f0x75c_32 = v9;
            v12 = 1;
        } else {
            v13 = (int64_t)v11 << 3;
            v14 = 0;
            v15 = 0;
            do {
                v16 = ((struct s_140c02310_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v14 + 144)));
                if (v16 == NULL) goto continue_b9;
                if (__builtin_expect(!!(v16->f0x5b_8 != 1), 0)) {
                    v15 = v15 + 1 - (v16->f0x38_64 == 0);
                } else {
                    v16->f0x38_64 = 0;
                }
            continue_b9:
                v14 = v14 + 8;
            } while (v13 != v14);
            local_71 = v10;
            a1->f0x75c_32 = v9;
            v17 = 0;
            do {
                v18 = ((struct s_140c02310_33 *)(*(ptr_u *)(((char *)((void *)a1)) + v17 + 144)));
                if (v18 == NULL) goto continue_b17;
                if (v18->f0x5b_8 != 1 || v18->f0x28_8 != 1) goto continue_b17;
                sub_143da14e0(((char *)((void *)v18)) + 64);
                *(uint8_t *)local_70 = 0;
                v10 = sub_14323e7d0(v18, local_70);
                if ((uint8_t)v10 == 0 && *(uint8_t *)local_70 == 0) {
                    v18->f0x44_32 = 0xffffffff;
                    v18->f0x40_32 = 2;
                    VCALL(v18, 4)(v18, ((char *)((void *)v18)) + 64,   &v10);
                }
            continue_b17:
                v17 = v17 + 8;
            } while (v13 != v17);
            v10 = (v10 & 0xffffffffffffff00) | local_71;
            v12 = v15 == 0;
        }
        if ((uint8_t)v10 != 0) {
            v19 = ((struct class_1462b0640 *)(*(ptr_u *)&g_149df7870));
            if (v19 != NULL) {
                ((struct class_14620e290 *)((struct class_14620e290 *)local_70))->ctor(0x6820de30, 0);
                v19->vt->vf1(v19, local_70, 0);
                *(ptr_u *)local_70 = (void *)&g_146622e80;
                ((struct class_1466c7160 *)((struct class_1466c7160 *)local_70))->dtor();
                if (v12 == 0) {
                    v20 = ((struct class_1462b0640 *)(*(ptr_u *)&g_149df7870));
                    ((struct class_14620e290 *)((struct class_14620e290 *)local_70))->ctor(0xc2027325, 0);
                    v20->vt->vf1(v20, local_70, 0);
                    *(ptr_u *)local_70 = (void *)&g_146622e80;
                    ((struct class_1466c7160 *)((struct class_1466c7160 *)local_70))->dtor();
                }
            }
        }
    }
    if (v2 == 2) {
        sub_141cd6860(a1);
    }
    return;
}
