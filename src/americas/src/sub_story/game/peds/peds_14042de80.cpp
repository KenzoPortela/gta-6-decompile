#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14025c930.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/control/control_14112d640.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b9e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/animation/animation_1418dc140.h"
#include "americas/src/sub_story/game/audio/audio_14242a590.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/task/ai_143245c80.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/network/network_1441cd730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451180d0.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/network/network_145118230.h"
#include "americas/src/sub_story/game/text/text_1452685a0.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/stats/stats_145763fc0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_14042de80(void)
{
    struct s_14042dea0_0 *v1;

    v1 = ((struct s_14042dea0_0 *)(*(ptr_u *)&g_14856c778));
    if (v1 != NULL) {
        sub_14042dea0(((struct class_1463dc000 *)(v1))); return;
    }
    return;
}

void sub_14042dea0(struct class_1463dc000 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    struct class_1463dbfd0 *v6;
    uint32_t v7;

    if ((uint8_t)sub_14042df60() != 0) {
        ((struct class_1463dc080 *)((struct class_1463dc080 *)&g_148018438))->vf3();
        sub_14042dfd0();
        v1 = a1->f0x38_16;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = (void *)a1->f0x30_64;
            v3 = (uint32_t)v1 << 3;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(((char *)(v2)) + v4);
                if (v5 == NULL) {
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadb0)), 1, 700, 0x97427131);
                } else {
                    VCALL(v5, 2)(v5);
                }
                v4 = v4 + 8;
            } while (v3 != v4);
        }
        v6 = ((struct class_1463dbfd0 *)(*(ptr_u *)&g_14856c770));
        if (v6 != NULL) {
            sub_14042df50(v6);
        }
    }
    v7 = a1->f0x48_32;
    if (__builtin_expect(!!(v7 > 1), 0)) {
        if (v7 == 3) {
            sub_14324c470();
        }
        a1->f0x4c_32 = 0;
        (void)(atomic_xchg32((uint64_t)&a1->f0x48_32, 0));
    }
    return;
}

void sub_14042df50(struct class_1463dbfd0 *a1)
{
    sub_14042e0a0(a1); return;
}

int32_t sub_14042df60(void)
{
    uint64_t v1;

    if ((uint8_t)sub_14042df90() == 0) {
        return 0;
    }
    v1 = sub_145268610();
    return sub_14042e020((uint32_t)v1);
}

int32_t sub_14042df90(void)
{
    return sub_1452685a0();
}

void class_1463dc760::vf2()
{
    struct class_1463dc760 *self = this;
    if (self->f0x13974_8 == 1) {
        if (self->f0x28_8 != 0 && self->f0x28_32 != 1) {
            self->sub_143246720();
            self->f0x2c_32 = 0;
            (void)(atomic_xchg32((uint64_t)&self->f0x28_8, 0));
        }
    }
    return;
}

void sub_14042dfd0(void)
{
    uint64_t r8;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_145268610();
    if (__builtin_expect(!!((uint32_t)v1 <= 3 && *(uint8_t *)&g_148018521 == 1 && *(uint32_u *)&g_148018518 != 1), 0)) {
        v2 = *(uint32_u *)(sub_1451181c0((uint32_t)v1, __noarg, r8)   + 640);
        if ((uint8_t)sub_1450903f0(v2) != 0) {
            sub_14324ce30((uint32_t)v1); return;
        }
    }
    return;
}

int8_t sub_14042e020(uint32_t a1)
{
    uint64_t r8;
    uint32_t v1;
    uint8_t v2;
    struct s_14042e020_32 *v3;

    v1 = *(uint32_u *)&g_1498f8530;
    if (v1 == 0) {
        v2 = 1;
    } else {
        if (__builtin_expect(!!(a1 <= 3), 1)) {
            v3 = (struct s_14042e020_32 *)sub_1451181c0(a1, __noarg, r8);
            if ((uint8_t)sub_1450903f0(v3->f0x280_32) == 0) {
                return sub_143da3e30(v1);
            }
            return sub_145118230(v3, v1);
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69b08)), 1, 330, 0x316e370b);
        v2 = 0;
    }
    return v2;
}

void sub_14042e0a0(struct class_1463dbfd0 *a1)
{
    uint64_t v1, v7, v8, v9, v10;
    uint32_t v2, v5, v6, v12, v13;
    struct class_1463dc8e0 *v3, *v11;
    v256_t v4;
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_80;
    uint8_t local_70[40];
    uint8_t local_48[40];

    if (a1->f0x54_8 != 0) {
        return;
    }
    v1 = sub_145268610();
    if ((uint32_t)v1 > 3) {
        return;
    }
    if ((uint8_t)sub_1451180d0((uint32_t)v1) == 0) {
        return;
    }
    v2 = *(uint32_u *)(sub_1451181c0((uint32_t)v1, __noarg, __noarg)   + 640);
    if (__builtin_expect(!!((uint8_t)sub_1450903f0(v2) == 0), 1)) {
        return;
    }
    sub_1428d50a0(((struct s_1412aeda0_0 *)(local_70)), ((uint64_t)(sub_143245c80)), a1);
    v3 = (struct class_1463dc8e0 *)sub_141898770(0, 0x27a0);
    if (v3 != NULL) {
        ((struct class_14654bdc0 *)((struct class_14654bdc0 *)v3))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 7, 0, 0);
        v3->vt = ((struct class_1463dc8e0_vtbl *)((void *)&g_1463dc8e0));
        v3->f0x2138_64 = (uint64_t)"pH";
        sub_144e72fd0(((struct s_14242bfd0_0 *)(((char *)((void *)v3)) + 0x2778)));
        sub_141897a90(((struct class_1465b5bc0 *)(v3)));
        sub_141897a80(((struct s_140201750_32 *)(v3)));
        sub_141897a40(0);
        sub_141897a40(0);
        v4 = *(v256_u *)local_70;
        *(uint64_u *)&local_48[32] = *(uint64_u *)&local_70[32];
        *(v256_u *)local_48 = v4;
        if ((uint8_t)sub_143dd1000(v3, (uint32_t)v1, 0x1c010019, ((struct s_1400095e0_35 *)(local_48))) == 0) {
            v5 = v3->f0x110_32;
            v6 = ((uint32_t (*)(FD_ANYARGS))v3->vt->vf7)(v3);
            v3->vt->vf8(v3,   &v7);
            local_80 = v5;
            local_88 = v6;
            local_90 = 51;
            local_98 = 0xc61dc9c3;
            v8 = 4;
            v9 = 1656;
        } else {
            if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v3)), 0) != 0) {
                *(uint64_u *)local_48 = 0;
                sub_141897a40(0);
                *(ptr_u *)local_48 = v3;
                sub_141897a80(((struct s_140201750_32 *)(v3)));
                v10 = sub_141897aa0(local_48, 0);
                sub_141897a40(((struct s_140201750_32 *)(v3)));
                if ((uint8_t)v10 == 0) {
                    sub_141898a30(((struct class_14654bc50 *)(v3)), ((struct s_14007c4d0_32 *)(v3->f0xf0_64)), __noarg);
                    v11 = NULL;
                    goto L_b16;
                }
                v11 = v3;
                v3 = NULL;
                goto L_b16;
            }
            v12 = v3->f0x110_32;
            v13 = ((uint32_t (*)(FD_ANYARGS))v3->vt->vf7)(v3);
            v3->vt->vf8(v3,   &v7);
            local_80 = v12;
            local_88 = v13;
            local_90 = 51;
            local_98 = 0xcef5b52f;
            v8 = 4;
            v9 = 1657;
        }
        sub_1402675a0(v7, v8, __noarg, v9, local_98, local_90);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v3->vt->vf8(v3))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v3)), ((struct s_14007c4d0_32 *)(v3->f0xf0_64)), __noarg);
        v11 = NULL;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v11 = NULL;
        v3 = NULL;
    }
L_b16:
    sub_141897a40(((struct s_140201750_32 *)(v3)));
    sub_141897a40(((struct s_140201750_32 *)(v11)));
    if (v11 == NULL) {
        sub_1402675a0(((uint64_t)(&g_146cb4b08)), 4, __noarg, 152, 0x6b48a251, 0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadb0)), 1, 152, 0xdefdee54);
    } else {
        a1->f0x54_8 = 1;
    }
    return;
}

void class_1463dc080::vf3()
{
    struct class_1463dc080 *self = this;
    int32_t v1, v6, v7, v8, v24, v28, v30;
    uint64_t v2, v3, v12, v13, v16, v19, v21, v22, v23, v26, v29;
    struct s_14042e350_32 *v4;
    struct s_14042e350_33 *v5, *v18, *v25;
    struct s_14042e350_34 *v9;
    uint16_t v10, v15;
    void *v11, *v14, *v17;
    struct s_1452db2e0_0 *v20;
    struct s_14323a380_0 *v27;
    uint32_t local_c4;
    uint64_t local_c0;
    uint32_t local_b4;
    uint8_t local_b0[12];
    uint8_t local_a0[12];
    uint8_t local_90[56];
    uint8_t local_58[16];

    if (__builtin_expect(!!(self->f0x30_8 != 1), 1)) {
        return;
    }
    v1 = self->f0x80_32;
    if (v1 != 0) {
        local_c0 = (uint64_t)self;
        *(ptr_u *)&local_90[24] = ((char *)((void *)self)) + 64;
        local_c4 = v1 - 1;
        v2 = v1;
        do {
            v3 = local_c4;
            v4 = ((struct s_14042e350_32 *)(*(ptr_u *)(*(uint64_u *)&local_90[24] + (v3 << 3))));
            *(uint64_u *)&local_90[32] = v3;
            if (v4 == NULL) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadb0)), 1, 181, 0x9d11bf91);
            } else {
                v5 = (struct s_14042e350_33 *)v4->f0x0_64;
                if (v5 != NULL) {
                    v6 = v5->f0x40_32;
                    if (v6 == 1) goto continue_b37;
                    if (v6 == 3) {
                        v7 = v5->f0x48_32;
                        local_b4 = v7;
                        if (v7 != 0) {
                            *(ptr_u *)&local_90[40] = ((char *)((void *)v4)) + 16;
                            *(ptr_u *)&local_90[48] = ((char *)((void *)v4)) + 32;
                            v8 = 0;
                            do {
                                *(uint64_u *)local_a0 = 0;
                                *(uint32_u *)&local_a0[8] = 0;
                                *(uint64_u *)local_90 = 0;
                                *(uint32_u *)&local_90[8] = 0;
                                *(uint64_u *)&local_90[16] = 0;
                                *(uint32_u *)&local_b0[8] = 0;
                                *(uint64_u *)local_b0 = 0;
                                if (v4->f0x18_16 != 0) {
                                    sub_14112d640(((struct s_140123730_33 *)(local_b0)), ((struct s_140040120_33 *)(*(uint64_u *)&local_90[40])));
                                }
                                v9 = (struct s_14042e350_34 *)v4->f0x8_64;
                                v10 = v9->f0x10_16;
                                if (v10 != 0) {
                                    v11 = (void *)v9->f0x8_64;
                                    v12 = (uint32_t)v10 << 2;
                                    v13 = 0;
                                    do {
                                        *(uint64_u *)&local_58[8] = 0;
                                        *(uint16_u *)local_58 = 255;
                                        v14 = ((char *)(v11)) + v13;
                                        if ((uint8_t)sub_1441cdf30(((struct s_14042e350_33 *)(v4->f0x0_64)), v8, *(uint32_u *)v14, ((struct s_1407f30f0_0 *)(local_58))) == 0) goto continue_b19;
                                        v15 = *(uint16_u *)&local_a0[8];
                                        if (v15 != *(uint16_u *)&local_a0[10]) {
                                            v16 = v15;
                                        } else {
                                            sub_1418dc140(((struct s_1418dc140_0 *)(local_a0)), (uint64_t)v15 + 16, v15);
                                            v16 = *(uint16_u *)&local_a0[8];
                                        }
                                        v17 = *(ptr_u *)local_a0;
                                        *(uint16_u *)&local_a0[8] = v16 + 1;
                                        *(uint32_u *)(((char *)(v17)) + ((uint64_t)(uint16_t)v16 << 2)) = *(uint32_u *)v14;
                                        sub_14323a1c0(((struct s_140123730_33 *)(local_90)), ((struct s_14323a3c0_1 *)(local_58)));
                                    continue_b19:
                                        v13 = v13 + 4;
                                    } while (v12 != v13);
                                }
                                v18 = (struct s_14042e350_33 *)v4->f0x0_64;
                                v19 = sub_1441ce0f0(((void *)(v18->f0x30_64)), v18->f0x48_32, v8);
                                v20 = ((struct s_14242bfd0_0 *)(*(ptr_u *)&local_90[48]));
                                *(uint64_u *)&local_90[16] = v19;
                                sub_1452db2e0(v20, ((struct class_14655d770 *)(local_b0)));
                                if (*(uint16_u *)&local_90[10] != 0) {
                                    v21 = *(uint64_u *)local_90;
                                    if (v21 != 0) {
                                        sub_144d9c130(v21);
                                    }
                                }
                                if (*(uint16_u *)&local_a0[10] != 0) {
                                    v22 = *(uint64_u *)local_a0;
                                    if (v22 != 0) {
                                        sub_144d9c130(v22);
                                    }
                                }
                                if (*(uint16_u *)&local_b0[10] == 0) goto continue_b29;
                                v23 = *(uint64_u *)local_b0;
                                if (v23 != 0) {
                                    sub_144d9c130(v23);
                                }
                            continue_b29:
                                v24 = v8 + 1;
                                v8 = v24;
                            } while (v8 != local_b4);
                        }
                    }
                    sub_1452db2e0(((struct s_14242bfd0_0 *)(((char *)((void *)v4)) + 72)), 0);
                    v25 = (struct s_14042e350_33 *)v4->f0x0_64;
                    if (v25 != NULL) {
                        sub_1441cd8d0(((struct class_1463dc080 *)(local_c0)), v25);
                        v4->f0x0_64 = 0;
                    }
                }
                if (v4->f0x1a_16 != 0) {
                    v26 = v4->f0x10_64;
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 136);
            }
            v27 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_90[24]));
            sub_14323a370(v27, ((char *)((void *)v27)) + (*(uint64_u *)&local_90[32] << 3));
            v2 = *(uint32_u *)(local_c0 + 128);
        continue_b37:
            v28 = local_c4 - 1;
            local_c4 = v28;
        } while (v28 < (uint32_t)v2);
        if ((uint32_t)v2 == 8) {
            return;
        }
        self = (struct class_1463dc080 *)local_c0;
    } else {
        v2 = 0;
    }
    do {
        if (self->f0x90_16 == 0) {
            return;
        }
        v29 = *(uint64_u *)self->f0x88_64;
        if (__builtin_expect(!!(v29 == 0), 0)) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadb0)), 1, 244, 0x6393c789);
        } else {
            self->f0x80_32 = v2 + 1;
            *(uint64_u *)(((char *)((void *)self)) + ((int64_t)(int32_t)v2 << 3) + 64) = v29;
        }
        sub_14147b9e0(((struct s_14045f0d0_0 *)(((char *)((void *)self)) + 136)), ((void *)(self->f0x88_64)));
        v30 = self->f0x80_32;
        v2 = v30;
    } while (v30 != 8);
    return;
}
