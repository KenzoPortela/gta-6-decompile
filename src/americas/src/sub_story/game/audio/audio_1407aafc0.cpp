#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/audio/audio_140198950.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/audio/audio_140209ae0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/physics/physics_140300540.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_140462220.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_140537360.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/frontend/InstanceLimitedGroup.h"
#include "americas/src/sub_story/game/script/script_14074ccf0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/audio/audio_1407aebe0.h"
#include "americas/src/sub_story/game/audio/audio_1407aec00.h"
#include "americas/src/sub_story/game/audio/audio_1407aec50.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/system/system_140f31ae0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/audio/audio_1417b5120.h"
#include "americas/src/sub_story/game/text/text_14195f6c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f684e0.h"
#include "americas/src/sub_story/game/audio/audio_14211f070.h"
#include "americas/src/sub_story/game/audio/audio_14259fb50.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/audio/audio_1425ad4b0.h"
#include "americas/src/sub_story/game/audio/audio_1425ad500.h"
#include "americas/src/sub_story/game/audio/audio_144853cc0.h"
#include "americas/src/sub_story/game/audio/audio_144856b30.h"
#include "americas/src/sub_story/game/audio/audio_144856c90.h"
#include "americas/src/sub_story/game/script/script_14486fd90.h"
#include "americas/src/sub_story/game/script/script_144875970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144e24ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8360.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/peds/peds_144f656d0.h"
#include "americas/src/sub_story/game/audio/audio_144f878f0.h"
#include "americas/src/sub_story/game/audio/audio_144f87a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/network/network_1450865c0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/scene/scene_1451fd630.h"
#include "americas/src/sub_story/game/audio/audio_1453ce4e0.h"
#include "americas/src/sub_story/game/audio/audio_1453ce670.h"
#include "americas/src/sub_story/game/audio/audio_1453ceaa0.h"
#include "americas/src/sub_story/game/audio/audio_1453cebd0.h"
#include "americas/src/sub_story/game/audio/audio_1453cef70.h"
#include "americas/src/sub_story/game/audio/audio_1453cf180.h"
#include "americas/src/sub_story/game/audio/audio_1453cf6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d9020.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4cca0.h"
#include "americas/src/sub_story/game/audio/audio_145bb66e0.h"

int8_t sub_1407aafc0(void)
{
    sub_1407aafd0();
    return 1;
}

void sub_1407aafd0(void)
{
    uint8_t local_9;

    if (*(uint8_t *)&g_14aa31c54 == 1) {
        sub_144e52970(&local_9, 0);
        sub_1407ab000();
        sub_144e52950(local_9);
    }
    return;
}

void sub_1407ab000(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e68a20)));
    if (*(uint8_t *)&g_14ab7f578 == 1) {
        sub_1453cef70();
        sub_1453ce4e0(__noarg, __noarg, __noarg, __noarg);
        sub_1453cf180();
        sub_1453cebd0();
        sub_1407ae500();
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e68a20))); return;
}

void sub_1407ab050(struct class_146682670 *a1)
{
    uint64_t rdx;
    uint128_t xmm2;

    ((struct class_146682670 *)(a1))->vf10((uint64_t)(rdx), (uint64_t)(xmm2)); return;
}

void class_1461de510__vf10(struct class_1461de510 *self)
{
    uint64_t rdx;
    uint128_t xmm2;

    ((struct class_146682670 *)((struct class_146682670 *)self))->vf10((uint64_t)(rdx), (uint64_t)(xmm2));
    if (__builtin_expect(!!((*(uint32_u *)(self->f0xe0_64 + 1) & 0x30) != 16), 0)) {
        return;
    }
    if (!(as_f32((uint32_t)sub_1407aebe0(((struct s_1407aebe0_0 *)(self)))) > 0.0f)) {
        sub_145bb6770(self); return;
    }
    sub_145a4cca0(self); return;
}

void sub_1407ab0b0(void)
{
    sub_1407ae870();
    sub_1407ab4b0();
    sub_1407ab380();
    sub_1407ab1e0(((struct s_14046d820_33 *)(&g_149e58540)), 1);
    sub_1407ab1e0(((struct s_14046d820_33 *)(&g_149e58558)), 0); return;
}

int32_t class_1461de490__vf15(struct class_1461de490 *self)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v7;
    void *v6;
    struct s_1407ab0f0_32 *v8;

    v1 = self->f0x18_32;
    if (v1 == 0 || v1 == 3) {
        return v1;
    }
    if (__builtin_expect(!!(!(self->f0x1c_f32 >= 1.0f)), 1)) {
        return v1;
    }
    v2 = sub_1407b13f0(self);
    v3 = self->f0xe4_32;
    if (v3 != 0) {
        v5 = -((uint64_t)v3 << 3);
        v4 = (uint64_t)v3 + 28;
        do {
            v6 = ((char *)((void *)self)) + (v4 << 3);
            v7 = sub_1407aec00(self, ((struct s_140005030_32 *)(*(uint64_u *)v6)));
            v8 = (struct s_1407ab0f0_32 *)sub_1407aec50((uint32_t)v7, self->f0x17c_32, self->f0x178_32, (uint32_t)v2);
            if (__builtin_expect(!!(v8 != NULL && v8->f0x10_64 == 0), 0)) {
                sub_1407b1470(self, ((struct s_140005030_32 *)(*(uint64_u *)v6)), (uint32_t)v2);
                memmove(v6, ((char *)(v6)) + 8, v5 + ((uint64_t)self->f0xe4_32 << 3));
                self->f0xe4_32 = self->f0xe4_32 - 1;
            }
            v4 = v4 - 1;
            v5 = v5 + 8;
        } while (v4 != 28);
    }
    self->f0x18_32 = 0;
    self->f0x24_32 = 0;
    self->f0x170_64 = 0;
    self->f0x2c_32 = 0;
    return 0;
}

void sub_1407ab1e0(struct s_1407ab1e0_0 *a1, uint64_t a2)
{
    uint32_t v1, v6, v7;
    void *v2, *v9, *v18;
    uint64_t v3, v5, v15, v19;
    struct s_1407ab1e0_32 *v4;
    uint32_t v8, v12;
    int64_t v10, v16, v17, v20;
    struct s_1407ab1e0_33 *v11;
    uint128_t v13;
    struct s_1407ab1e0_34 *v14;
    uint8_t local_58[8];
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a1->f0x8_32;
    if (v1 <= 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    *(uint64_u *)local_58 = 0;
    for (;;) {
        *(ptr_u *)&local_4c[4] = a1;
        v3 = *(uint64_u *)local_58;
        local_50 = a2;
        v4 = ((struct s_1407ab1e0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        a1 = ((struct s_14046d820_33 *)(*(ptr_u *)&local_4c[4]));
        v5 = *(uint64_u *)local_58 + 1;
        *(uint64_u *)local_58 = v5;
        a2 = local_50;
        if ((uint32_t)v1 == v5) {
            return;
        }
    }
    v6 = v1;
    for (;;) {
        v7 = v4->f0x10_32;
        if (v7 >= 1) {
            v8 = v4->f0x0_32;
            v9 = (void *)v4->f0x8_64;
            v10 = 0;
            for (;;) {
                v11 = ((struct s_1407ab1e0_33 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3))));
                if (v11 != NULL) break;
                v10 = v10 + 1;
                if (v7 == v10) goto L_b22;
            }
            for (;;) {
                v12 = v11->f0x0_32;
                v13 = sub_1407ab640(((struct s_1407ab640_0 *)(((char *)((void *)v11)) + 8)));
                *(uint32_u *)local_4c = v13;
                if (v11->f0xc_32 != 0) {
                    v14 = ((struct s_1407ab1e0_34 *)(((char *)((void *)v11)) + 16));
                    v15 = 0;
                    do {
                        sub_1407ab680(((struct s_1407ab680_0 *)(v14)), local_4c, v14->f0x9_32);
                        v15 = v15 + 1;
                        v14 = ((struct s_1407ab1e0_34 *)(((char *)((void *)v14)) + 40));
                    } while (v15 < v11->f0xc_32);
                    v13 = *(uint32_u *)local_4c;
                }
                sub_1425a3a70(local_50, v8, v12, v13);
                v11 = (struct s_1407ab1e0_33 *)v11->f0x510_64;
                if (v11 != NULL) continue;
                v16 = (int32_t)v4->f0x10_32;
                v17 = (int32_t)v10;
                do {
                    v10 = v17 + 1;
                    if (v10 >= v16) {
                        v6 = *(uint32_u *)(*(uint64_u *)&local_4c[4] + 8);
                        goto L_b22;
                    }
                    v11 = ((struct s_1407ab1e0_33 *)(*(ptr_u *)(v4->f0x8_64 + (v17 << 3) + 8)));
                    v17 = v10;
                } while (v11 == NULL);
            }
        }
    L_b22:
        v4 = (struct s_1407ab1e0_32 *)v4->f0x20_64;
        if (v4 != NULL) continue;
        v18 = *(ptr_u *)*(uint64_u *)&local_4c[4];
        v19 = *(int32_u *)local_58;
        do {
            v20 = v19 + 1;
            *(uint64_u *)local_58 = v20;
            if (v20 >= v6) {
                return;
            }
            v4 = ((struct s_1407ab1e0_32 *)(*(ptr_u *)(((char *)(v18)) + (v19 << 3) + 8)));
            v19 = *(uint64_u *)local_58;
        } while (v4 == NULL);
    }
}

int8_t sub_1407ab350(struct s_1407ab350_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a1->f0x11_32;
        if (v1 != 0) {
            v2 = (uint32_t)sub_144f87a90(((struct s_1407abf50_32 *)(a1))) - a2;
            return v2 < v1;
        }
    }
    return 0;
}

void sub_1407ab380(void)
{
    uint32_t v1, v2, v4, v9, v10, v12;
    uint64_t v3, v6, v11, v14;
    void *v5, *v13;
    struct s_1407ab380_32 *v7, *v8;
    struct s_1407ab380_33 *v15, *v16;

    v1 = *(uint32_u *)&g_14aa28378;
    v2 = *(uint32_u *)&g_14aa28380;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = *(ptr_u *)&g_14aa28370;
            v6 = v3 << 3;
            v7 = ((struct s_1407ab380_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 != NULL) {
                do {
                    v8 = (struct s_1407ab380_32 *)v7->f0x20_64;
                    sub_141f684e0(((struct s_14046d820_33 *)(((char *)((void *)v7)) + 8)));
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 40);
                    v4 = v4 - 1;
                    v7 = v8;
                } while (v7 != NULL);
                v5 = *(ptr_u *)&g_14aa28370;
            }
            *(uint64_u *)(((char *)(v5)) + v6) = 0;
            v3 = v3 + 1;
            if (((v3 < v1) & (v4 != 0)) == 0) break;
        }
    }
    *(uint32_u *)&g_14aa28380 = 0;
    v9 = *(uint32_u *)&g_14aa28390;
    v10 = *(uint32_u *)&g_14aa28398;
    if (__builtin_expect(!!(((v10 != 0) & (v9 != 0)) != 1), 0)) {
        *(uint32_u *)&g_14aa28398 = 0;
        return;
    }
    v11 = 0;
    v12 = v10;
    for (;;) {
        v13 = *(ptr_u *)&g_14aa28388;
        v14 = v11 << 3;
        v15 = ((struct s_1407ab380_33 *)(*(ptr_u *)(((char *)(v13)) + v14)));
        if (v15 != NULL) {
            do {
                v16 = (struct s_1407ab380_33 *)v15->f0x20_64;
                sub_141f684e0(((struct s_14046d820_33 *)(((char *)((void *)v15)) + 8)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 40);
                v12 = v12 - 1;
                v15 = v16;
            } while (v15 != NULL);
            v13 = *(ptr_u *)&g_14aa28388;
        }
        *(uint64_u *)(((char *)(v13)) + v14) = 0;
        v11 = v11 + 1;
        if (((v11 < v9) & (v12 != 0)) == 0) break;
    }
    *(uint32_u *)&g_14aa28398 = 0;
    return;
}

uint64_t sub_1407ab4b0(void)
{
    int32_t v1, v15, v16;
    void *v2, *v5, *v17;
    uint64_t v3, v6, v10, v14;
    struct s_1407ab4b0_32 *v4;
    uint128_t v7, v12;
    struct s_1407ab4b0_33 *v8;
    struct s_1407ab4b0_34 *v9;
    int32_t v11;
    struct s_1407ab680_0 *v13;
    int64_t v18;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = *(uint32_u *)&g_149e58530;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return v1;
    }
    v2 = *(ptr_u *)&g_149e58528;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1407ab4b0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return v1;
        }
    }
    do {
        v5 = ((char *)((void *)v4)) + 8;
        v6 = ((uint64_t)(sub_144f22cb0(v4->f0x0_32)));
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v7 = ((uint128_t (*)(FD_ANYARGS))sub_1407ab640)(v5,   &v8);
            local_3c = v7;
            if (v4->f0xc_32 != 0) {
                v9 = ((struct s_1407ab1e0_34 *)(((char *)((void *)v4)) + 16));
                v10 = 0;
                do {
                    sub_1407ab680(((struct s_1407ab680_0 *)(v9)), &local_3c, v9->f0x9_32);
                    v8 = (struct s_1407ab4b0_33 *)(uint64_t)v4->f0xc_32;
                    v10 = v10 + 1;
                    v9 = ((struct s_1407ab1e0_34 *)(((char *)((void *)v9)) + 40));
                } while (v10 < (uint64_t)v8);
                v7 = local_3c;
            }
            *(uint32_u *)v6 = v7;
        } else {
            v11 = v4->f0x0_32;
            v8 = (struct s_1407ab4b0_33 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(5))), v11, 2);
            if (v8 != NULL) {
                v12 = sub_1407ab640(((struct s_1407ab640_0 *)(v5)));
                local_40 = v12;
                if (__builtin_expect(!!(v4->f0xc_32 != 0), 0)) {
                    v13 = ((struct s_1407ab680_0 *)(((char *)((void *)v4)) + 16));
                    v14 = 0;
                    do {
                        sub_1407ab680(v13, &local_40, v8->f0x8_32);
                        v14 = v14 + 1;
                        v13 = ((struct s_1407ab680_0 *)(((char *)((void *)v13)) + 40));
                    } while (v14 < v4->f0xc_32);
                    v12 = local_40;
                }
                v8 = (struct s_1407ab4b0_33 *)sub_1453ceaa0(v4->f0x0_32, v12);
            }
        }
        v4 = (struct s_1407ab4b0_32 *)v4->f0x510_64;
        if (v4 != NULL) continue;
        v15 = *(uint32_u *)&g_149e58530;
        v16 = v3 + 1;
        if (v16 >= v15) {
            v8 = (struct s_1407ab4b0_33 *)(uint64_t)(uint32_t)v15;
            continue;
        }
        v17 = *(ptr_u *)&g_149e58528;
        v18 = (int64_t)v16 + 1;
        for (;;) {
            v4 = ((struct s_1407ab4b0_32 *)(*(ptr_u *)(((char *)(v17)) + (v18 << 3) - 8)));
            if (((v4 == NULL) & (v18 < v15)) != 0) {
                v18 = v18 + 1;
            } else {
                break;
            }
        }
        v3 = v18 - 1;
        v8 = (struct s_1407ab4b0_33 *)(uint64_t)v15;
    } while (v4 != NULL);
    return (uint64_t)v8;
}

uint128_t sub_1407ab640(struct s_1407ab640_0 *a1)
{
    if (a1->f0x4_32 == 0) {
        return 0;
    }
    return sub_1407ab660(__noarg, a1->f0x10_8);
}

uint32_t sub_1407ab660(uint64_t a1, uint64_t a2)
{
    return a2 - 1;
}

void sub_1407ab680(struct s_1407ab680_0 *a1, void *a2, float a3)
{
    struct s_1407ab750_3 *v1;
    uint8_t v2;
    float v3;
    uint8_t local_35[13];

    v1 = (struct s_1407ab750_3 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    sub_1407ab750(((struct s_1407ab750_0 *)(local_35)), a1->f0x1c_32, a1, v1);
    v2 = a1->f0x8_8;
    if (__builtin_expect(!!(v2 > 4), 1)) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = f32_fma(a1->f0x18_f32, *(float_u *)&local_35[9] + -1.0f, 1.0f) * *(float_u *)a2;
        break;
    case 1:
        v3 = f32_fma(a1->f0x18_f32, *(float_u *)&local_35[9], *(float_u *)a2);
        break;
    case 2:
        v3 = f32_min_x86(f32_fma(*(float_u *)&local_35[9] - a3, a1->f0x18_f32, a3), *(float_u *)a2);
        break;
    case 3:
        v3 = f32_max_x86(f32_fma(*(float_u *)&local_35[9] - a3, a1->f0x18_f32, a3), *(float_u *)a2);
        break;
    case 4:
        v3 = f32_fma(*(float_u *)&local_35[9] - a3, a1->f0x18_f32, a3);
        break;
    default:
        __unreachable();
    }
    *(float_u *)a2 = v3;
    return;
}

void sub_1407ab750(struct s_1407ab750_0 *a1, float a2, struct s_1407ab750_2 *a3, struct s_1407ab750_3 *a4)
{
    uint8_t v1, v3;
    float v2;
    uint64_t v4;
    uint8_t local_38[13];

    *(uint32_u *)&local_38[9] = 0;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x8_8 = 0;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        if (a4 == NULL) {
            sub_1417b52c0(a1, 4);
            v1 = 4;
            sub_1417b52c0(((struct s_1407ab750_0 *)(local_38)), v1);
            v2 = a3->f0x9_f32;
            a1->f0x9_f32 = f32_fma(*(float_u *)&local_38[9] - v2, a2, v2);
            return;
        }
        sub_1417b52c0(a1, a4->f0x8_8);
    } else {
        a1->f0x8_8 = a3->f0x8_8;
        a1->f0x0_64 = a3->f0x0_64;
        if (a4 == NULL) {
            v3 = a3->f0x8_8;
            sub_1417b52c0(((struct s_1407ab750_0 *)(local_38)), v3);
            v2 = a3->f0x9_f32;
            a1->f0x9_f32 = f32_fma(*(float_u *)&local_38[9] - v2, a2, v2);
            return;
        }
    }
    v4 = a4->f0x0_64;
    *(uint64_u *)&local_38[5] = a4->f0x5_64;
    *(uint64_u *)local_38 = v4;
    v2 = a3->f0x9_f32;
    a1->f0x9_f32 = f32_fma(*(float_u *)&local_38[9] - v2, a2, v2);
    return;
}

void sub_1407ab840(struct s_1407ab840_0 *a1, float a2)
{
    uint32_t v1;

    *(float_u *)(((char *)((void *)a1)) + ((uint64_t)(~(uint32_t)a1->f0xc_8 & 1) << 2)) = a2;
    a1->f0xd_16 = 257;
    v1 = atomic_add32((uint64_t)&g_14764b4d0, 1);
    return;
}

void class_1466826f0::vf10()
{
    uint64_t rdx;
    uint128_t xmm2;
    uint128_t v1;
    uint32_t v2, v4, v9, v13;
    void *v3, *v7, *v8, *v12;
    uint64_t v5, v6, v10, v11, v14, v15;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint64_t local_90;
    uint8_t local_88[48];
    uint8_t local_58[16];

    ((struct class_146682670 *)((struct class_146682670 *)this))->vf10((uint64_t)(rdx), (uint64_t)(xmm2));
    v1 = sub_1407aebe0(((struct s_1407aebe0_0 *)(this)));
    sub_1407aba20(((struct s_1407aba20_0 *)(this->f0xe0_64)), v1);
    sub_1407abb80(((struct s_1407abb80_0 *)(local_88)), ((struct s_1407aba20_0 *)(this->f0xe0_64)));
    v2 = this->f0xe8_32;
    *(uint128_t *)local_a8 = 0;
    *(uint128_t *)local_b8 = 0;
    *(uint32_u *)&local_88[36] = v2;
    *(uint32_u *)&local_88[44] = v1;
    *(uint128_t *)local_58 = 0;
    sub_144fd9dd0(&local_90, sub_14023cb90());
    sub_1407abab0(((struct s_140196dd0_0 *)(this->f0xe0_64)), ((struct s_14065f9a0_0 *)(local_58)), ((struct s_14065f9a0_0 *)(local_a8)), ((struct s_140003fc0_0 *)(local_b8)));
    sub_144fd9d80(local_90);
    v3 = *(ptr_u *)&local_58[8];
    v4 = *(uint32_u *)&local_58[4];
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (uint64_t)v4 << 3;
        v6 = 0;
        for (;;) {
            v7 = (void *)sub_1408973a0(*(uint32_u *)(*(uint64_u *)(((char *)(v3)) + v6) + 8), 255);
            if (v7 != NULL) {
                sub_144875970(v7, ((struct s_140040480_32 *)(local_88)));
            }
            v6 = v6 + 8;
            if (v5 == v6) break;
        }
    }
    v8 = *(ptr_u *)&local_a8[8];
    v9 = *(uint32_u *)&local_a8[4];
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = (uint64_t)v9 << 3;
        v11 = 0;
        for (;;) {
            sub_14486fd90(*(uint64_u *)(((char *)(v8)) + v11), ((struct s_140040480_32 *)(local_88)));
            v11 = v11 + 8;
            if (v10 == v11) break;
        }
    }
    v12 = *(ptr_u *)&local_b8[8];
    v13 = *(uint32_u *)&local_b8[4];
    if (v13 != 0) {
        v14 = (uint64_t)v13 << 3;
        v15 = 0;
        do {
            sub_1407adc90(*(uint64_u *)(((char *)(v12)) + v15), ((struct s_140040480_32 *)(local_88)));
            v15 = v15 + 8;
        } while (v14 != v15);
    }
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return;
}

uint64_t sub_1407aba20(struct s_1407aba20_0 *a1, float a2)
{
    uint32_t v1, v2;
    struct s_1407aba20_32 *v3;
    float v4;
    uint32_t local_2c;

    v1 = a1->f0x1_32;
    v2 = v1 & 0x300;
    if (__builtin_expect(!!(v2 != 256), 1)) {
        return v2;
    }
    sub_144dd3330(((void *)(a1->f0x26_32)), &local_2c);
    v3 = (struct s_1407aba20_32 *)sub_14211f070(local_2c);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v3 = (struct s_1407aba20_32 *)sub_1453cf6b0(((struct s_1407af4e0_0 *)(*(uint64_u *)&g_14ab5cdf8)), v3);
    if (v3 != NULL) {
        if ((v1 & 0xc00) != 1024) {
            v4 = a2;
        } else {
            v4 = 1.0f - a2;
        }
        v3->f0x644_f32 = v4;
    }
    return (uint64_t)v3;
}

void sub_1407abab0(struct s_1407abb50_0 *a1, struct s_1407ad8e0_1 *a2, struct s_1407ad8e0_2 *a3, struct s_1407ad8e0_3 *a4)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint128_t local_78;
    uint8_t local_68[12];

    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    sub_1407abb50(a1, ((struct s_1401cbc20_1 *)(local_68)));
    v1 = *(uint32_u *)&local_68[8];
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)local_68;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    do {
        local_78 = 0;
        if ((uint8_t)sub_144e59620(*(uint32_u *)(((char *)(v2)) + v4), ((struct s_140194450_2 *)(&local_78))) != 0) {
            sub_1407ad8e0(((struct s_1407ad8e0_0 *)(&local_78)), a2, a3, a4);
        }
        v4 = v4 + 4;
    } while (v3 != v4);
    return;
}

void sub_1407abb50(struct s_1407abb50_0 *a1, struct s_1407abb50_1 *a2)
{
    void *v1;
    uint8_t v2;

    a2->f0x10_64 = 68;
    v1 = ((char *)((void *)a1)) + 69;
    v2 = a1->f0x44_8;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x18_64 = (v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + ((uint64_t)v2 << 2) + 69) - (uint64_t)a1;
    a2->f0x8_32 = v2;
    return;
}

struct s_1407abb80_0 *sub_1407abb80(struct s_1407abb80_0 *a1, struct s_1407abb80_1 *a2)
{
    uint32_t v1, v6;
    void *v2;
    uint64_t v3, v4, v5, v8;
    struct s_1407afa80_0 *v7;
    int32_t v9;
    uint8_t local_48[16];
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    sub_1407abd70(((struct s_140150ab0_32 *)(a1)));
    if (__builtin_expect(!!((uint32_t)sub_144e66270(a2->f0x26_32) != 0), 0)) {
        sub_144dd3330(((void *)(a2->f0x26_32)), &local_24);
        v1 = local_24;
        *(uint128_t *)local_48 = 0;
        if ((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(2))), v1, ((struct s_140194450_2 *)(local_48))) != 0) {
            if ((uint8_t)sub_1450865c0(((struct s_1412df150_1 *)(local_48))) != 0) {
                v2 = *(ptr_u *)local_48;
                if ((uint8_t)sub_144dd33e0(v2, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_48[8])), 16, 2) != 0 && v2 != NULL) {
                    v3 = ((uint64_t)(sub_1453cf6b0(((struct s_1407af4e0_0 *)(*(uint64_u *)&g_14ab5cdf8)), v2)));
                    a1->f0x0_64 = v3;
                }
            }
        }
    } else if ((uint32_t)sub_144e66270(a2->f0x2e_32) == 0) {
        if ((uint32_t)sub_144e66270(a2->f0x2a_32) != 0) {
            sub_144dd3330(((void *)(a2->f0x2a_32)), &local_2c);
            v4 = sub_144856c90(local_2c);
            if (v4 != 0) {
                v5 = sub_14195f6c0(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), v4);
                a1->f0x0_64 = v5;
            }
        }
    } else {
        sub_144dd3330(((void *)(a2->f0x2e_32)), &local_28);
        v6 = local_28;
        *(uint128_t *)local_48 = 0;
        if (__builtin_expect(!!((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(2))), v6, ((struct s_140194450_2 *)(local_48))) != 0), 0)) {
            if ((uint8_t)sub_1450865c0(((struct s_1412df150_1 *)(local_48))) != 0) {
                v7 = ((struct s_14000cce0_40 *)(*(ptr_u *)local_48));
                if ((uint8_t)sub_144dd33e0(v7, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_48[8])), 54, 2) != 0 && v7 != NULL) {
                    v8 = ((uint64_t)(sub_1407af4e0(((struct s_1407af4e0_0 *)(*(uint64_u *)&g_14ab5cdf8)), v7, 1)));
                    a1->f0x0_64 = v8;
                }
            }
        }
    }
    a1->f0x10_64 = v_zext8to32x4((uint32_t)a2->f0x32_16);
    a1->f0x8_64 = ((uint64_t)(sub_145086440(a2->f0x34_32, local_48, 289)));
    v9 = a2->f0x38_32;
    if (v9 != -1) {
        a1->f0x18_f32 = (float)v9 * 0.01f;
    }
    a1->f0x1c_64 = a2->f0x3c_64;
    a1->f0x28_32 = a2->f0x25_8;
    return a1;
}

struct s_1407abd70_0 *sub_1407abd70(struct s_1407abd70_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x18_64 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0xffffffff3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f80000000000000;
    return a1;
}

void *sub_1407abda0(void *a1, uint32_t a2)
{
    return *(ptr_u *)(((char *)(a1)) + ((uint64_t)a2 << 3));
}

int8_t sub_1407abdb0(uint32_t a1, uint8_t a2)
{
    return (*(uint32_u *)&g_14aa31a7c > a1) & a2;
}

void sub_1407abdc0(struct s_1407abdc0_0 *a1)
{
    uint128_t xmm5;
    int32_t v1, v2, v11;
    struct s_1407abdc0_32 *v3, *v13;
    uint16_t v4, v10;
    float v5, v6, v7, v9, v14, v15, v16;
    uint128_t v8;
    uint64_t v12;

    v1 = *(uint32_u *)&g_14aa31a7c;
    v2 = a1->f0x18_32;
    a1->f0x14_32 = v1 - v2;
    v3 = (struct s_1407abdc0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(a1->f0x28_8 != 0), 0)) {
        if (v1 >= a1->f0x20_32) {
            a1->f0x8_32 = 0;
            return;
        }
        v4 = v3->f0xb_16;
        if (v4 == 0) {
            a1->f0x8_32 = 0;
            return;
        }
        v5 = (float)(int64_t)(uint64_t)a1->f0x1c_32 - (float)(int64_t)(uint64_t)v1;
        if (__builtin_expect(!!(a1->f0x2c_8 != 0), 1)) {
            v6 = 250.0f;
        } else {
            v6 = (float)(int32_t)(uint32_t)v4;
        }
        v7 = a1->f0x10_f32;
        v8 = (uint128_t)as_u32(v7 + v5 * v7 / v6);
        a1->f0x8_32 = ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32);
        return;
    }
    if (v2 + v3->f0xd_16 >= v1) {
        return;
    }
    v9 = v3->f0x11_f32;
    v11 = v3->f0x15_32;
    v10 = v3->f0x9_16;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = ((uint64_t)(sub_144f22cb0(v11)));
        if (v12 == 0) {
            xmm5 = __clobbered_xmm5;
        } else {
            v13 = (struct s_1407abdc0_32 *)a1->f0x0_64;
            v14 = *(float_u *)v12;
            v15 = v13->f0x19_f32;
            v16 = v13->f0x1d_f32;
            v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14 - v16), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v15 - v14) & (uint128_t)as_u32((v14 - v15) / (v16 - v15))));
            xmm5 = __clobbered_xmm5;
        }
    }
    if (a1->f0x2b_8 != 0) {
        v9 = v9 * a1->f0xc_f32;
    }
    if (v10 == 0) {
        a1->f0x8_f32 = v9;
        return;
    }
    if (a1->f0x2a_8 == 0) {
        if (!(v9 > a1->f0x8_f32)) {
            a1->f0x2a_8 = 1;
            return;
        }
        v8 = insert128(xmm5, as_u32(((float)(int64_t)(uint64_t)a1->f0x14_32 - (float)(int32_t)(uint32_t)*(uint16_u *)(a1->f0x0_64 + 13)) * v9 / (float)(int32_t)(uint32_t)v10), 0, 32);
        a1->f0x8_32 = ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32);
        return;
    }
    a1->f0x8_f32 = v9;
    return;
}

void sub_1407abf50(struct s_1407abf50_0 *a1)
{
    uint32_t v1, v2, v7, v13, v19, v21, v22, v25, v26, v30, v31, v35, v36, v40, v41, v45, v46, v50, v51,
        v55, v56, v60, v61, v64, v67, v68, v71, v72, v75, v76, v79, v80, v83, v84, v87, v88, v91, v92,
        v95, v96, v98, v99, v101, v150, v152, v154;
    bool v3, v128, v151, v156, v160;
    float v4, v9, v23, v27, v28, v32, v33, v37, v38, v42, v43, v47, v48, v52, v53, v57, v58, v62, v65,
        v69, v73, v77, v81, v85, v89, v93, v105, v109, v110, v111, v112, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v129, v130, v131, v132, v133, v134, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147;
    struct s_1407abf50_32 *v5, *v106;
    uint64_t v6, v10, v11, v14, v16, v100, v104, v108, v135, v148, v149;
    void *v8, *v15, *v102;
    struct s_1407abf50_34 *v12;
    struct s_1407abf50_35 *v17;
    uint8_t v18, v63, v113;
    uint16_t v20, v24, v29, v34, v39, v44, v49, v54, v59, v66, v70, v74, v78, v82, v86, v90, v94, v97;
    struct s_1407abf50_33 *v103;
    uint128_t v107;
    uint64_t v153, v155, v157, v158, v159;
    uint8_t local_108[48];
    uint8_t local_d8[84];

    v1 = a1->f0x30_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a1->f0x33b_8 == 0) {
                v4 = *(float_u *)(a1->f0x20_64 + 13);
                if (v4 > 0.0f) {
                    if ((float)(int64_t)(uint64_t)a1->f0x2f4_32 - a1->f0x310_f32 > v4) {
                        sub_144853cc0(a1, 0);
                    }
                }
            }
            v5 = (struct s_1407abf50_32 *)a1->f0x20_64;
            v6 = sub_144f87a90(v5);
            if (!(a1->f0x33a_8 != 1)) {
                v101 = (uint32_t)v6 - a1->f0x308_32;
                a1->f0x2f4_32 = v101;
                if (a1->f0x33c_8 == 0) {
                    if (!((float)(int64_t)(uint64_t)v101 >= a1->f0x310_f32)) {
                        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
                    }
                    sub_140f31ae0(a1, ((struct s_140f31ae0_1 *)(a1->f0x330_64)), a1->f0x314_32);
                }
                sub_144ec8360(a1);
                sub_144f656d0(a1);
                v102 = ((char *)((void *)a1)) + 720;
                *(uint32_u *)&local_d8[80] = 0;
                *(v256_u *)&local_d8[48] = v256(0, 0, 0, 0);
                *(v256_u *)local_d8 = v256(0, 0, 0, 0);
                *(uint32_u *)&local_d8[32] = 0;
                v103 = ((struct s_1407abf50_33 *)(((char *)((void *)a1)) + 104));
                v104 = 0;
                do {
                    if (v103->f0x0_64 == 0) {
                        *(uint32_u *)(local_108 + (v104 << 2) + 96) = *(uint32_u *)&local_d8[48];
                        v105 = *(float_u *)local_d8;
                    } else {
                        v105 = f32_max_x86(v103->f0x18_f32, 0.0001f);
                        *(float_u *)(local_108 + (v104 << 2) + 96) = v105;
                        v106 = (struct s_1407abf50_32 *)a1->f0x20_64;
                        if (!(0.0f >= v106->f0x3d_f32) || !(0.0f >= v106->f0x41_f32)) {
                            ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(v102, v105, (uint32_t)v6,   &v107);
                            v105 = as_f32((uint32_t)v107);
                        }
                    }
                    *(float_u *)(local_108 + (v104 << 2) + 48) = v105;
                    v103 = ((struct s_1407abf50_33 *)(((char *)((void *)v103)) + 72));
                    v104 = v104 + 1;
                } while (v104 != 9);
                v108 = sub_1451fd840(a1);
                if ((uint8_t)v108 == 0) {
                    v109 = a1->f0x84_f32;
                    v110 = *(float_u *)&local_d8[48];
                    if (v109 != v110) {
                        a1->f0x84_32 = *(uint32_u *)local_d8;
                    }
                    v111 = a1->f0xcc_f32;
                    v112 = *(float_u *)&local_d8[52];
                    if (v111 != v112) {
                        a1->f0xcc_32 = *(uint32_u *)&local_d8[4];
                        v113 = 1;
                    } else {
                        v113 = v109 != v110;
                    }
                    v114 = a1->f0x114_f32;
                    v115 = *(float_u *)&local_d8[56];
                    if (v114 != v115) {
                        a1->f0x114_32 = *(uint32_u *)&local_d8[8];
                        v113 = 1;
                    }
                    v116 = a1->f0x15c_f32;
                    v117 = *(float_u *)&local_d8[60];
                    if (v116 != v117) {
                        a1->f0x15c_32 = *(uint32_u *)&local_d8[12];
                        v113 = 1;
                    }
                    v118 = a1->f0x1a4_f32;
                    v119 = *(float_u *)&local_d8[64];
                    if (v118 != v119) {
                        a1->f0x1a4_32 = *(uint32_u *)&local_d8[16];
                        v113 = 1;
                    }
                    v120 = a1->f0x1ec_f32;
                    v121 = *(float_u *)&local_d8[68];
                    if (v120 != v121) {
                        a1->f0x1ec_32 = *(uint32_u *)&local_d8[20];
                        v113 = 1;
                    }
                    v122 = a1->f0x234_f32;
                    v123 = *(float_u *)&local_d8[72];
                    if (v122 != v123) {
                        a1->f0x234_32 = *(uint32_u *)&local_d8[24];
                        v113 = 1;
                    }
                    v124 = a1->f0x27c_f32;
                    v125 = *(float_u *)&local_d8[76];
                    if (v124 != v125) {
                        a1->f0x27c_32 = *(uint32_u *)&local_d8[28];
                        v126 = a1->f0x2c4_f32;
                        v127 = *(float_u *)&local_d8[80];
                        v128 = f32_unordered(v126, v127);
                        if (f32_lessgreater(v126, v127)) {
                            a1->f0x2c4_32 = *(uint32_u *)&local_d8[32];
                        } else if (v128) {
                            a1->f0x2c4_32 = *(uint32_u *)&local_d8[32];
                        }
                    } else {
                        v129 = a1->f0x2c4_f32;
                        v130 = *(float_u *)&local_d8[80];
                        if (f32_lessgreater(v129, v130)) {
                            a1->f0x2c4_32 = *(uint32_u *)&local_d8[32];
                        } else if (!f32_unordered(v129, v130)) {
                            if (v113 == 0 && a1->f0x33f_8 != 1) goto L_b228;
                        } else {
                            a1->f0x2c4_32 = *(uint32_u *)&local_d8[32];
                        }
                    }
                    sub_1451fd960(a1, ((struct s_1451fdb20_0 *)(local_d8)));
                    sub_1451fd880(a1, ((struct s_1451fdb20_0 *)(local_d8)));
                } else {
                    v131 = *(float_u *)local_d8;
                    v132 = (float)(int64_t)(uint64_t)((uint32_t)v6 - a1->f0x308_32) - a1->f0x310_f32;
                    v133 = (float)(int32_t)(uint32_t)a1->f0x338_16;
                    v134 = a1->f0x84_f32;
                    v135 = a1->f0x68_64;
                    if (!(v133 > v132)) {
                        if (v135 != 0) {
                            v134 = v131;
                        }
                        a1->f0x84_f32 = v134;
                        if (a1->f0xb0_64 == 0) {
                            v136 = v134;
                        } else {
                            v136 = *(float_u *)&local_d8[4];
                        }
                        a1->f0xcc_f32 = v136;
                        if (a1->f0xf8_64 == 0) {
                            v137 = v134;
                        } else {
                            v137 = *(float_u *)&local_d8[8];
                        }
                        a1->f0x114_f32 = v137;
                        if (a1->f0x140_64 == 0) {
                            v138 = v134;
                        } else {
                            v138 = *(float_u *)&local_d8[12];
                        }
                        a1->f0x15c_f32 = v138;
                        if (a1->f0x188_64 == 0) {
                            v139 = v134;
                        } else {
                            v139 = *(float_u *)&local_d8[16];
                        }
                        a1->f0x1a4_f32 = v139;
                        if (a1->f0x1d0_64 == 0) {
                            v140 = v134;
                        } else {
                            v140 = *(float_u *)&local_d8[20];
                        }
                        if (a1->f0x218_64 == 0) {
                            v141 = v134;
                        } else {
                            v141 = *(float_u *)&local_d8[24];
                        }
                        if (a1->f0x260_64 == 0) {
                            v142 = v134;
                        } else {
                            v142 = *(float_u *)&local_d8[28];
                        }
                        if (a1->f0x2a8_64 != 0) {
                            v134 = *(float_u *)&local_d8[32];
                        }
                    } else {
                        v143 = 1.0f / v133;
                        if (v135 != 0) {
                            v134 = v132 * v131 * v143;
                        }
                        a1->f0x84_f32 = v134;
                        if (a1->f0xb0_64 == 0) {
                            v144 = v134;
                        } else {
                            v144 = v132 * *(float_u *)&local_d8[4] * v143;
                        }
                        a1->f0xcc_f32 = v144;
                        if (a1->f0xf8_64 == 0) {
                            v145 = v134;
                        } else {
                            v145 = v132 * *(float_u *)&local_d8[8] * v143;
                        }
                        a1->f0x114_f32 = v145;
                        if (a1->f0x140_64 == 0) {
                            v146 = v134;
                        } else {
                            v146 = v132 * *(float_u *)&local_d8[12] * v143;
                        }
                        a1->f0x15c_f32 = v146;
                        if (a1->f0x188_64 == 0) {
                            v147 = v134;
                        } else {
                            v147 = v132 * *(float_u *)&local_d8[16] * v143;
                        }
                        a1->f0x1a4_f32 = v147;
                        if (a1->f0x1d0_64 == 0) {
                            v140 = v134;
                        } else {
                            v140 = v132 * *(float_u *)&local_d8[20] * v143;
                        }
                        if (a1->f0x218_64 == 0) {
                            v141 = v134;
                        } else {
                            v141 = v132 * *(float_u *)&local_d8[24] * v143;
                        }
                        if (a1->f0x260_64 == 0) {
                            v142 = v134;
                        } else {
                            v142 = v132 * *(float_u *)&local_d8[28] * v143;
                        }
                        if (a1->f0x2a8_64 != 0) {
                            v134 = v132 * *(float_u *)&local_d8[32] * v143;
                        }
                    }
                    a1->f0x1ec_f32 = v140;
                    a1->f0x234_f32 = v141;
                    a1->f0x27c_f32 = v142;
                    a1->f0x2c4_f32 = v134;
                    v148 = 0;
                    sub_1451fd630(a1, v148);
                }
            } else {
                        if (__builtin_expect(!!(a1->f0xb0_64 == 0), 1)) {
                    a1->f0x2fc_32 = v6;
                    if ((uint8_t)sub_1407aced0(a1) == 0) {
                        if ((uint8_t)sub_1451fd840(a1) == 0) {
                            v7 = a1->f0x14_32;
                            if (v7 != 0) {
                                v8 = (void *)a1->f0x18_64;
                                v9 = as_f32((uint32_t)as_u128(logf(0.0f))) * 1.442695f;
                                v10 = (uint64_t)v7 * 104;
                                v11 = 0;
                            if (__builtin_expect(!!(v72 >= v71), 0)) {
                                    v12 = ((struct s_1407abf50_34 *)(*(ptr_u *)(((char *)(v8)) + v11)));
                                    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)v12)) + 8)), 1.0f, 0.0, v12->f0x4_32, 0);
                                    v12->f0x5c_64 = 0x3f800000;
                                    *(uint64_u *)(((char *)((void *)v12)) + 108) = 0x3f800000;
                                    *(uint64_u *)(((char *)((void *)v12)) + 116) = 0;
                                    v12->f0x7c_f32 = v9;
                                    v12->f0x80_64 = 0x3f80000000000000;
                                    v12->f0x88_32 = 0;
                                    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)v12)) + 36)), 1.0f, 0.0, v12->f0x4_32, 0);
                                    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)v12)) + 64)), 1.0f, 0.0, v12->f0x4_32, 0);
                                    v11 = v11 + 104;
                                    v12->f0x64_64 = 0x3f800000;
                                } while (v10 != v11);
                            }
                            v13 = a1->f0x4_32;
                            if (v13 != 0) {
                                v14 = (uint64_t)v13 * 104;
                                v15 = (void *)a1->f0x8_64;
                                v16 = 0;
                                do {
                                    v17 = ((struct s_14014ede0_33 *)(*(ptr_u *)(((char *)(v15)) + v16)));
                                    v17->f0x10_64 = 0x3f8000003f800000;
                                    v17->f0x18_32 = 0x3f800000;
                                    sub_1425ad500(((struct s_1402ce690_34 *)(((char *)((void *)v17)) + 16)), 20000.0f);
                                    sub_1425ad4b0(((struct s_1402ce690_34 *)(((char *)((void *)v17)) + 16)), 0.0f);
                                    v16 = v16 + 104;
                                    *(uint64_u *)(((char *)((void *)v17)) + 36) = 0x3f8000003f800000;
                                    *(uint64_u *)(((char *)((void *)v17)) + 44) = 0x3f8000003f800000;
                                } while (v14 != v16);
                            }
                        } else {
                            v18 = a1->f0x33e_8;
                            v19 = a1->f0x30c_32;
                            if (a1->f0x68_64 == 0) {
                            } else {
                                if ((v18 & 1) != 0) {
                                    v20 = 250;
                                } else {
                                    v20 = v5->f0x7_16;
                                }
                                v21 = v20;
                                v22 = (uint32_t)v6 - (v5->f0x11_32 + v19);
                                if (v22 < v21) {
                                    a1->f0x88_f32 = (1.0f - (float)(int32_t)v22 / (float)(int32_t)v21) * a1->f0x84_f32;
                                }
                            }
                            if (a1->f0xb0_64 == 0) {
                                v23 = a1->f0x88_f32;
                                a1->f0xd0_f32 = v23;
                            } else {
                                if ((v18 & 1) != 0) {
                                    v24 = 250;
                                } else {
                                    v24 = v5->f0x7_16;
                                }
                                v25 = v24;
                                v26 = (uint32_t)v6 - (v5->f0x11_32 + v19);
                                if (v26 < v25) {
                                    v27 = (1.0f - (float)(int32_t)v26 / (float)(int32_t)v25) * a1->f0xcc_f32;
                                    a1->f0xd0_f32 = v27;
                                }
                            }
                            if (a1->f0xf8_64 == 0) {
                                v28 = a1->f0x88_f32;
                                a1->f0x118_f32 = v28;
                            } else {
                                if ((v18 & 1) != 0) {
                                    v29 = 250;
                                } else {
                                    v29 = v5->f0x7_16;
                                }
                                v30 = v29;
                                v31 = (uint32_t)v6 - (v5->f0x11_32 + v19);
                                if (v31 < v30) {
                                    v32 = (1.0f - (float)(int32_t)v31 / (float)(int32_t)v30) * a1->f0x114_f32;
                                    a1->f0x118_f32 = v32;
                                }
                            }
                            if (a1->f0x140_64 == 0) {
                                v33 = a1->f0x88_f32;
                                a1->f0x160_f32 = v33;
                            } else {
                                if ((v18 & 1) != 0) {
                                    v34 = 250;
                                } else {
                                    v34 = v5->f0x7_16;
                                }
                                v35 = v34;
                                v36 = (uint32_t)v6 - (v5->f0x11_32 + v19);
                                if (v36 < v35) {
                                    v37 = (1.0f - (float)(int32_t)v36 / (float)(int32_t)v35) * a1->f0x15c_f32;
                                    a1->f0x160_f32 = v37;
                                }
                            }
                            if (a1->f0x188_64 == 0) {
                                v38 = a1->f0x88_f32;
                                a1->f0x1a8_f32 = v38;
                            } else {
                                if ((v18 & 1) != 0) {
                                    v39 = 250;
                                } else {
                                    v39 = v5->f0x7_16;
                                }
                                v40 = v39;
                                v41 = (uint32_t)v6 - (v5->f0x11_32 + v19);
                                if (v41 < v40) {
                                    v42 = (1.0f - (float)(int32_t)v41 / (float)(int32_t)v40) * a1->f0x1a4_f32;
                                    a1->f0x1a8_f32 = v42;
                                }
                            }
                            if (a1->f0x1d0_64 == 0) {
                                v43 = a1->f0x88_f32;
                                a1->f0x1f0_f32 = v43;
                            } else {
                                if ((v18 & 1) != 0) {
                                    v44 = 250;
                                } else {
                                    v44 = v5->f0x7_16;
                                }
                                v45 = v44;
                                v46 = (uint32_t)v6 - (v5->f0x11_32 + v19);
                                if (v46 < v45) {
                                    v47 = (1.0f - (float)(int32_t)v46 / (float)(int32_t)v45) * a1->f0x1ec_f32;
                                    a1->f0x1f0_f32 = v47;
                                }
                            }
                            if (a1->f0x218_64 == 0) {
                                v48 = a1->f0x88_f32;
                                a1->f0x238_f32 = v48;
                            } else {
                                if ((v18 & 1) != 0) {
                                    v49 = 250;
                                } else {
                                    v49 = v5->f0x7_16;
                                }
                                v50 = v49;
                                v51 = (uint32_t)v6 - (v5->f0x11_32 + v19);
                                if (v51 < v50) {
                                    v52 = (1.0f - (float)(int32_t)v51 / (float)(int32_t)v50) * a1->f0x234_f32;
                                    a1->f0x238_f32 = v52;
                                }
                            }
                            if (a1->f0x260_64 == 0) {
                                v53 = a1->f0x88_f32;
                                a1->f0x280_f32 = v53;
                            } else {
                                if ((v18 & 1) != 0) {
                                    v54 = 250;
                                } else {
                                    v54 = v5->f0x7_16;
                                }
                                v55 = v54;
                                v56 = (uint32_t)v6 - (v5->f0x11_32 + v19);
                                if (v56 < v55) {
                                    v57 = (1.0f - (float)(int32_t)v56 / (float)(int32_t)v55) * a1->f0x27c_f32;
                                    a1->f0x280_f32 = v57;
                                }
                            }
                            if (a1->f0x2a8_64 == 0) {
                                v58 = a1->f0x88_f32;
                                a1->f0x2c8_f32 = v58;
                            } else {
                                if ((v18 & 1) != 0) {
                                    v59 = 250;
                                } else {
                                    v59 = v5->f0x7_16;
                                }
                                v60 = (uint32_t)v6 - (v19 + v5->f0x11_32);
                                v61 = v59;
                                if (v60 < v61) {
                                    v62 = (1.0f - (float)(int32_t)v60 / (float)(int32_t)v61) * a1->f0x2c4_f32;
                                    a1->f0x2c8_f32 = v62;
                                    sub_1451fd630(a1, 1);
                                    goto L_b184;
                                }
                            }
                            sub_1451fd630(a1, 1);
                        }
                    }
                L_b184:
                    a1->f0x33b_8 = 1;
                } else if ((uint8_t)sub_1451fd840(a1) != 0) {
                    if ((uint8_t)sub_1407aced0(a1) == 0) {
                        v63 = a1->f0x33e_8;
                        v64 = a1->f0x30c_32;
                    if (__builtin_expect(!!(v116 != v117), 0)) {
                            v65 = a1->f0x88_f32;
                        } else {
                            if ((v63 & 1) != 0) {
                                v66 = 250;
                            } else {
                                v66 = v5->f0x7_16;
                            }
                            v67 = v66;
                            v68 = (uint32_t)v6 - (v5->f0x11_32 + v64);
                            if (v68 >= v67) {
                                a1->f0x88_32 = 0;
                                v65 = 0.0f;
                            } else {
                                v65 = (1.0f - (float)(int32_t)v68 / (float)(int32_t)v67) * a1->f0x84_f32;
                                a1->f0x88_f32 = v65;
                            }
                        }
                        if (a1->f0xb0_64 == 0) {
                            v69 = v65;
                        } else {
                            if ((v63 & 1) != 0) {
                                v70 = 250;
                            } else {
                                v70 = v5->f0x7_16;
                            }
                            v71 = v70;
                            v72 = (uint32_t)v6 - (v5->f0x11_32 + v64);
                            if (v72 >= v71) {
                                v69 = 0.0f;
                            } else {
                                v69 = (1.0f - (float)(int32_t)v72 / (float)(int32_t)v71) * a1->f0xcc_f32;
                            }
                        }
                        a1->f0xd0_f32 = v69;
                        if (a1->f0xf8_64 == 0) {
                            v73 = v65;
                        } else {
                            if ((v63 & 1) != 0) {
                                v74 = 250;
                            } else {
                                v74 = v5->f0x7_16;
                            }
                            v75 = v74;
                            v76 = (uint32_t)v6 - (v5->f0x11_32 + v64);
                            if (v76 >= v75) {
                                v73 = 0.0f;
                            } else {
                                v73 = (1.0f - (float)(int32_t)v76 / (float)(int32_t)v75) * a1->f0x114_f32;
                            }
                        }
                        a1->f0x118_f32 = v73;
                        if (a1->f0x140_64 == 0) {
                            v77 = v65;
                        } else {
                            if ((v63 & 1) != 0) {
                                v78 = 250;
                            } else {
                                v78 = v5->f0x7_16;
                            }
                            v79 = v78;
                            v80 = (uint32_t)v6 - (v5->f0x11_32 + v64);
                            if (v80 >= v79) {
                                v77 = 0.0f;
                            } else {
                                v77 = (1.0f - (float)(int32_t)v80 / (float)(int32_t)v79) * a1->f0x15c_f32;
                            }
                        }
                        a1->f0x160_f32 = v77;
                        if (a1->f0x188_64 == 0) {
                            v81 = v65;
                        } else {
                            if ((v63 & 1) != 0) {
                                v82 = 250;
                            } else {
                                v82 = v5->f0x7_16;
                            }
                            v83 = v82;
                            v84 = (uint32_t)v6 - (v5->f0x11_32 + v64);
                            if (v84 >= v83) {
                                v81 = 0.0f;
                            } else {
                                v81 = (1.0f - (float)(int32_t)v84 / (float)(int32_t)v83) * a1->f0x1a4_f32;
                            }
                        }
                        a1->f0x1a8_f32 = v81;
                        if (a1->f0x1d0_64 == 0) {
                            v85 = v65;
                        } else {
                            if ((v63 & 1) != 0) {
                                v86 = 250;
                            } else {
                                v86 = v5->f0x7_16;
                            }
                            v87 = v86;
                            v88 = (uint32_t)v6 - (v5->f0x11_32 + v64);
                            if (v88 >= v87) {
                                v85 = 0.0f;
                            } else {
                                v85 = (1.0f - (float)(int32_t)v88 / (float)(int32_t)v87) * a1->f0x1ec_f32;
                            }
                        }
                        a1->f0x1f0_f32 = v85;
                        if (a1->f0x218_64 == 0) {
                            v89 = v65;
                        } else {
                            if ((v63 & 1) != 0) {
                                v90 = 250;
                            } else {
                                v90 = v5->f0x7_16;
                            }
                            v91 = v90;
                            v92 = (uint32_t)v6 - (v5->f0x11_32 + v64);
                            if (v92 >= v91) {
                                v89 = 0.0f;
                            } else {
                                v89 = (1.0f - (float)(int32_t)v92 / (float)(int32_t)v91) * a1->f0x234_f32;
                            }
                        }
                        a1->f0x238_f32 = v89;
                        if (a1->f0x260_64 == 0) {
                            v93 = v65;
                        } else {
                            if ((v63 & 1) != 0) {
                                v94 = 250;
                            } else {
                                v94 = v5->f0x7_16;
                            }
                            v95 = v94;
                            v96 = (uint32_t)v6 - (v5->f0x11_32 + v64);
                            if (v96 >= v95) {
                                v93 = 0.0f;
                            } else {
                                v93 = (1.0f - (float)(int32_t)v96 / (float)(int32_t)v95) * a1->f0x27c_f32;
                            }
                        }
                        a1->f0x280_f32 = v93;
                        if (a1->f0x2a8_64 != 0) {
                            if ((v63 & 1) != 0) {
                                v97 = 250;
                            } else {
                                v97 = v5->f0x7_16;
                            }
                            v98 = (uint32_t)v6 - (v64 + v5->f0x11_32);
                            v99 = v97;
                            if (v98 >= v99) {
                                v65 = 0.0f;
                            } else {
                                v65 = (1.0f - (float)(int32_t)v98 / (float)(int32_t)v99) * a1->f0x2c4_f32;
                            }
                        }
                        a1->f0x2c8_f32 = v65;
                        v100 = 1;
                        sub_1451fd630(a1, v100);
                    }
                }
            }
        L_b228:
            sub_144f878f0(a1);
            a1->f0x33f_8 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v149 = v1;
        v150 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v151 = v1 == v150;
        if (v1 != v150) {
            v1 = v151 ? v149 : (uint64_t)v150;
            continue;
        }
        v152 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v153 = a1->f0x40_64;
        v154 = v152;
        while (v154 != 0) {
            if (__builtin_expect(!!(v153 < 4294967296), 0)) {
                pause();
                v153 = a1->f0x40_64;
            } else {
                v155 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v153, (uint64_t)(v153 + -4294967296));
                v156 = v153 == v155;
                v157 = v156 ? v153 : v155;
                if (v153 == v157) {
                    v1 = v149;
                    goto continue_b1;
                }
                v153 = v157;
            }
            v154 = v154 - 1;
        }
        v158 = a1->f0x40_64;
        do {
            *(uint64_u *)local_d8 = v158;
            for (; v158 <= 4294967295; v158 = *(uint64_u *)local_d8) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, local_d8) != 0) {
                    v1 = v149;
                    goto continue_b1;
                }
            }
            v159 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v158, (uint64_t)(v158 + -4294967296));
            v160 = v158 == v159;
            v158 = v160 ? v158 : v159;
        } while (*(uint64_u *)local_d8 != (uint64_t)v158);
        v1 = v149;
    }
}

int8_t sub_1407ace50(struct s_1407ace50_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x33c_8 != 0 || a1->f0x33b_8 == 1) {
        if (a1->f0x33a_8 != 0) {
            return 0;
        }
        if ((uint8_t)sub_1407aced0(a1) != 0) {
            return 0;
        }
        v1 = sub_144f87a90(((struct s_1407abf50_32 *)(a1->f0x20_64)));
        if (__builtin_expect(!!((uint32_t)v1 >= a1->f0x2f8_32), 0)) {
            return 1;
        }
        if (sub_1407ad040(a1->f0x14_32, ((void *)(a1->f0x18_64))) == 0) {
            v2 = sub_1407acf70(a1->f0x4_32, ((void *)(a1->f0x8_64)));
            return v2 == 0;
        }
    }
    return 0;
}

int8_t sub_1407aced0(struct s_1407aced0_0 *a1)
{
    struct s_1407aced0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (struct s_1407aced0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x11_32;
        if (v2 != 0 && a1->f0x33e_8 == 0) {
            v3 = sub_144f87a90(v1);
            v4 = (uint32_t)v3 - a1->f0x2fc_32;
            return v4 < v2;
        }
    }
    return 0;
}

void sub_1407acf10(struct s_1407acf10_0 *a1)
{
    uint64_t v1, v2;

    sub_1407ad130(a1);
    a1->f0x14_32 = 0;
    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v2 = a1->f0x8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

uint64_t sub_1407acf70(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
        v2 = a2;
    } else {
        v1 = a1;
        v3 = v1 * 104;
        v4 = ((char *)(a2)) + v3;
        v2 = a2;
        do {
            if ((uint8_t)sub_1407acfd0(((struct s_1407acfd0_0 *)(*(uint64_u *)v2))) == 0) {
                return (uint64_t)v2 != (uint64_t)a2 + v1 * 104 ? (uint64_t)v2 : 0;
            }
            v2 = ((char *)(v2)) + 104;
            v3 = v3 - 104;
        } while (v3 != 0);
        v2 = v4;
    }
    return (uint64_t)v2 != (uint64_t)a2 + v1 * 104 ? (uint64_t)v2 : 0;
}

int32_t sub_1407acfd0(struct s_1407acfd0_0 *a1)
{
    float v1, v3, v5;
    bool v2, v4, v6;
    uint32_t v7;

    if (__builtin_expect(!!((v_fcmp_une32x4(*(uint128_u *)(((char *)((void *)a1)) + 16), u128(0x3f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        return 0;
    }
    v1 = a1->f0x24_f32;
    v2 = f32_unordered(v1, 1.0f);
    if (f32_lessgreater(v1, 1.0f) || v2) {
        return 0;
    }
    v3 = a1->f0x28_f32;
    v4 = f32_unordered(v3, 1.0f);
    if (f32_lessgreater(v3, 1.0f) || v4) {
        return 0;
    }
    v5 = a1->f0x2c_f32;
    v6 = f32_unordered(v5, 1.0f);
    if (f32_lessgreater(v5, 1.0f) || v6) {
        v7 = 0;
    } else if (!(-14.287712f >= a1->f0x20_f32)) {
        v7 = 0;
    } else {
        v7 = 1.0f == a1->f0x30_f32;
    }
    return v7;
}

uint64_t sub_1407ad040(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    void *v4;
    struct s_1407ad040_33 *v5;
    float v6, v8, v10, v12;
    bool v7, v9, v11, v13;

    if (a1 == 0) {
        v1 = 0;
        v2 = (uint64_t)a2;
    } else {
        v1 = a1;
        v3 = v1 * 104;
        v4 = ((char *)(a2)) + v3;
        v2 = (uint64_t)a2;
        do {
            v5 = (struct s_1407ad040_33 *)sub_144e24ec0(*(uint16_u *)(*(uint64_u *)v2 + 140));
            if ((v_fcmp_une32x4(u128(0x3f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v5)) + 4)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return v2 != (uint64_t)a2 + v1 * 104 ? v2 : 0;
            }
            v6 = v5->f0x0_f32;
            v7 = f32_unordered(v6, 1.0f);
            if (f32_lessgreater(v6, 1.0f) || v7) {
                return v2 != (uint64_t)a2 + v1 * 104 ? v2 : 0;
            }
            v8 = v5->f0x18_f32;
            v9 = f32_unordered(v8, 1.0f);
            if (f32_lessgreater(v8, 1.0f) || v9) {
                return v2 != (uint64_t)a2 + v1 * 104 ? v2 : 0;
            }
            v10 = v5->f0x1c_f32;
            v11 = f32_unordered(v10, 1.0f);
            if (f32_lessgreater(v10, 1.0f) || v11 || !(-14.287712f >= v5->f0x14_f32)) {
                return v2 != (uint64_t)a2 + v1 * 104 ? v2 : 0;
            }
            v12 = v5->f0x20_f32;
            v13 = f32_unordered(v12, 1.0f);
            if (f32_lessgreater(v12, 1.0f) || v13) {
                return v2 != (uint64_t)a2 + v1 * 104 ? v2 : 0;
            }
            v2 = v2 + 104;
            v3 = v3 - 104;
        } while (v3 != 0);
        v2 = (uint64_t)v4;
    }
    return v2 != (uint64_t)a2 + v1 * 104 ? v2 : 0;
}

void sub_1407ad130(struct s_1407ad130_0 *a1)
{
    uint32_t v1, v2, v5, v9, v14, v16, v18;
    bool v3, v15, v20, v24;
    void *v4, *v8, *v11;
    uint64_t v6, v7, v10, v13;
    struct s_1407ad130_32 *v12;
    uint64_t v17, v19, v21, v22, v23;
    uint64_t local_40;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)a1->f0x18_64;
            v5 = a1->f0x14_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 * 104;
                v7 = 0;
                do {
                    sub_1425a18b0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), ((struct s_1425a18b0_1 *)(*(uint64_u *)(((char *)(v4)) + v7))));
                    v7 = v7 + 104;
                } while (v6 != v7);
                v4 = (void *)a1->f0x18_64;
            }
            a1->f0x14_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            a1->f0x18_64 = 0;
            a1->f0x10_32 = 0;
            v8 = (void *)a1->f0x8_64;
            v9 = a1->f0x4_32;
            if (v9 != 0) {
                v10 = (uint64_t)v9 * 104;
                do {
                    sub_1407a8be0(v8);
                    v8 = ((char *)(v8)) + 104;
                    v10 = v10 - 104;
                } while (v10 != 0);
                v8 = (void *)a1->f0x8_64;
            }
            a1->f0x4_32 = 0;
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v11 = (void *)a1->f0x318_64;
            if (v11 != NULL) {
                *(uint64_u *)v11 = 0;
                a1->f0x318_64 = 0;
            }
            v12 = (struct s_1407ad130_32 *)a1->f0x330_64;
            if (v12 != NULL) {
                sub_140537360(v12->f0x18_16);
                a1->f0x330_64 = 0;
            }
            a1->f0x4_32 = 0;
            a1->f0x33b_16 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v13 = v1;
        v14 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v15 = v1 == v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        if (v16 != 0) {
            v17 = a1->f0x40_64;
            v18 = v16;
            for (;;) {
                if (__builtin_expect(!!(v17 < 4294967296), 0)) {
                    pause();
                    v17 = a1->f0x40_64;
                } else {
                    v19 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v20 = v17 == v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b17;
                    v17 = v21;
                }
                if (v18 == 1) break;
                v18 = v18 - 1;
            }
        }
        v22 = a1->f0x40_64;
        do {
            local_40 = v22;
            for (; v22 <= 4294967295; v22 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_40) != 0) goto L_b17;
            }
            v23 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (local_40 != (uint64_t)v22);
    L_b17:
        v1 = v13;
    }
}

void *sub_1407ad310(void *a1)
{
    uint32_t v1, v2, v4, v8, v10, v12;
    bool v3, v9, v14, v18;
    void *v5;
    struct s_1407ad310_32 *v6;
    uint64_t v7;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14ab7f548;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14ab7f548, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14ab7f538;
            if (v4 == 0) {
                v5 = NULL;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14ab7f548)));
                return v5;
            }
            v6 = ((struct s_1407ad310_32 *)(*(ptr_u *)(*(uint64_u *)&g_14ab7f530 + ((uint64_t)((uint32_t)(uint64_t)a1 % v4) << 3))));
            if (v6 == NULL) {
                v5 = NULL;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14ab7f548)));
                return v5;
            }
            while (v6->f0x0_64 != (uint64_t)a1) {
                v6 = (struct s_1407ad310_32 *)v6->f0x150_64;
                if (v6 == NULL) {
                    v5 = NULL;
                    sub_140323580(((struct s_14002cd70_36 *)(&g_14ab7f548)));
                    return v5;
                }
            }
            if (v6->f0xc_32 != 0) {
                v5 = (void *)v6->f0x28_64;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14ab7f548)));
                return v5;
            }
            v5 = NULL;
            sub_140323580(((struct s_14002cd70_36 *)(&g_14ab7f548)));
            return v5;
        }
        v7 = v1;
        v8 = atomic_cas32((uint64_t)&g_14ab7f548, v1, v1 + 256);
        v9 = v1 == v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)*(uint64_u *)&g_14ab7f550 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = *(uint64_u *)&g_14ab7f550;
            v12 = v10;
            for (;;) {
                if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                    pause();
                    v11 = *(uint64_u *)&g_14ab7f550;
                } else {
                    v13 = atomic_cas64((uint64_t)&g_14ab7f550, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = *(uint64_u *)&g_14ab7f550;
        do {
            local_38 = v16;
            for (; v16 <= 4294967295; v16 = local_38) {
                if ((uint8_t)sub_140006180(&g_14ab7f550, 1, &local_38) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&g_14ab7f550, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_38 != (uint64_t)v16);
    L_b17:
        v1 = v7;
    }
}

void sub_1407ad470(void)
{
    struct s_1407ad470_32 *v1;
    uint32_t v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v14, v15, v16, v17, v18, v19, v20;
    v256_t v9;
    uint64_t v10, v11;
    struct s_1407ad470_33 *v12;
    float v13, v21, v22, v23, v24;

    v1 = (struct s_1407ad470_32 *)sub_140260900(0, 0, 0xffffffff);
    *(v256_u *)&g_149e58580 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e585a0 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint8_t *)&g_149e70e30 = 1;
        v2 = v1->f0x180_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x0_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = 0;
            v5 = 0;
            v6 = 0;
            v7 = 0;
            v8 = 0;
        } else {
            v9 = *(v256_u *)(((char *)(v3)) + 328);
            *(v256_u *)&g_149e58580 = *(v256_u *)(((char *)(v3)) + 296);
            *(v256_u *)&g_149e585a0 = v9;
            v4 = *(uint128_u *)&g_149e58598;
            v5 = *(uint64_u *)&g_149e58580;
            v6 = *(uint64_u *)&g_149e5858c;
            v7 = *(uint64_u *)&g_149e585ac;
            v8 = *(uint64_u *)&g_149e585b8;
        }
        if (v2 != 1) {
            v10 = v2 > 2 ? v2 : 2;
            v11 = 1;
            do {
                v12 = ((struct s_1407ad470_33 *)(*(ptr_u *)(((char *)((void *)v1)) + (v11 << 3))));
                if (v12 != NULL) {
                    v4 = v_fadd32x4(v4, *(uint128_u *)(((char *)((void *)v12)) + 320));
                    v5 = v_fadd32x4(v5, (uint128_t)v12->f0x128_64);
                    v6 = v_fadd32x4(v6, (uint128_t)v12->f0x134_64);
                    v7 = v_fadd32x4((uint128_t)v12->f0x154_64, v7);
                    v8 = v_fadd32x4((uint128_t)v12->f0x160_64, v8);
                }
                v11 = v11 + 1;
            } while (v10 != v11);
            v13 = (float)(int64_t)(uint64_t)v2;
        } else {
            v13 = 1.0f;
        }
        v14 = (uint128_t)as_u32(1.0f / v13);
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = v_fmul32x4(v5, v15);
        v17 = v_fmul32x4(v6, v15);
        v18 = v_fmul32x4(v4, v15);
        v19 = v_fmul32x4(v7, v15);
        v20 = v_fmul32x4(v8, v15);
        *(uint64_u *)&g_149e58580 = v16;
        v21 = as_f32((uint32_t)v17) - as_f32((uint32_t)v16);
        *(uint64_u *)&g_149e5858c = v17;
        *(uint32_u *)&g_149e58588 = (uint32_t)-(int32_t)(0.0f < v21) & as_u32(1.0f / v21);
        v22 = as_f32((uint32_t)v18) - as_f32((uint32_t)v17);
        *(uint32_u *)&g_149e58594 = (uint32_t)-(int32_t)(0.0f < v22) & as_u32(1.0f / v22);
        *(uint128_u *)&g_149e58598 = v18;
        *(uint64_u *)&g_149e585ac = v19;
        *(uint64_u *)&g_149e585b8 = v20;
        v23 = as_f32((uint32_t)v19) - as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2));
        *(uint32_u *)&g_149e585a8 = (uint32_t)-(int32_t)(0.0f < v23) & as_u32(1.0f / v23);
        v24 = as_f32((uint32_t)v20) - as_f32((uint32_t)v19);
        *(uint32_u *)&g_149e585b4 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v24) & insert128(0x3f800000, as_u32(1.0f / v24), 0, 32);
    } else {
        *(uint8_t *)&g_149e70e30 = 0;
    }
    return;
}

void sub_1407ad690(void)
{
    uint64_t v1, v4, v6, v8, v10, v13;
    uint8_t v2;
    struct s_1407ad690_32 *v3;
    void *v5, *v12, *v17;
    uint32_t v7, v9, v11, v20, v21, v26, v30, v31;
    struct s_1407ad690_33 *v14, *v15;
    int32_t v16, v24, v27;
    int64_t v18, v25, v33, v34;
    struct s_1407ad690_34 *v19;
    struct s_1407ad690_35 *v22;
    struct s_1407ad690_36 *v23;
    struct s_1407ad690_37 *v28;
    struct s_1407ad690_38 *v29;
    struct s_1407ad690_39 *v32;
    uint8_t local_48[5];

    v1 = 0;
    v2 = 1;
    for (;;) {
        v3 = (struct s_1407ad690_32 *)sub_140209ae0((uint32_t)v1, 13);
        v4 = v1 * 24;
        v5 = ((char *)((void *)g_149e58440)) + v4;
        v6 = v4 + (uint64_t)g_149e58448;
        v7 = *(uint32_u *)v6;
        v8 = v4 + (uint64_t)g_149e58450;
        v9 = *(uint32_u *)v8;
        if (__builtin_expect(!!(((v9 != 0) & (v7 != 0)) == 1), 1)) {
            v10 = 0;
            v11 = v9;
            for (;;) {
                v12 = *(ptr_u *)v5;
                v13 = v10 << 3;
                v14 = ((struct s_1407ad690_33 *)(*(ptr_u *)(((char *)(v12)) + v13)));
                if (__builtin_expect(!!(v14 != NULL), 0)) {
                    do {
                        v15 = (struct s_1407ad690_33 *)v14->f0x10_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 24);
                        v11 = v11 - 1;
                        v14 = v15;
                    } while (v14 != NULL);
                    v12 = *(ptr_u *)v5;
                }
                *(uint64_u *)(((char *)(v12)) + v13) = 0;
                v10 = v10 + 1;
                if (((v10 < v7) & (v11 != 0)) == 0) break;
            }
        }
        *(uint32_u *)v8 = 0;
        if (v3 == NULL) goto L_b4;
        v16 = v3->f0x8_32;
        if (v16 <= 0) goto L_b4;
        v17 = (void *)v3->f0x0_64;
        v18 = 0;
        for (;;) {
            v19 = ((struct s_1407ad690_34 *)(*(ptr_u *)(((char *)(v17)) + (v18 << 3))));
            if (__builtin_expect(!!(v19 != NULL), 0)) {
                v20 = *(uint32_u *)v6;
                for (;;) {
                    if (v20 != 0) {
                        v21 = v19->f0x0_32;
                        v22 = ((struct s_1407ad690_35 *)(*(ptr_u *)(*(uint64_u *)v5 + ((uint64_t)(v21 % v20) << 3))));
                        for (; v22 != NULL; v22 = ((struct s_1407ad690_35 *)(v22->f0x10_64))) {
                            if (v21 == v22->f0x0_32) {
                                v23 = ((struct s_140067360_1 *)(((char *)((void *)v22)) + 4));
                                goto L_b23;
                            }
                        }
                    }
                    v23 = NULL;
                L_b23:
                    v24 = v19->f0x188_32;
                    if (v24 >= 1) {
                        v25 = 0;
                        v26 = 0;
                        v27 = v24;
                        do {
                            v28 = ((struct s_1407ad690_37 *)(*(ptr_u *)(((char *)((void *)v19)) + (v25 << 3) + 8)));
                            if (v28 == NULL) goto continue_b30;
                            v29 = (struct s_1407ad690_38 *)v28->f0xe0_64;
                            if (v29 == NULL) goto continue_b30;
                            if (__builtin_expect(!!(v23 == NULL), 0)) {
                                *(uint8_t *)&local_48[4] = (v29->f0x1_32 & 0x30) == 16;
                                *(uint32_u *)local_48 = v28->f0xe8_32;
                                sub_144856b30(((struct s_1400fb5b0_0 *)(v5)), v19, local_48);
                                v30 = *(uint32_u *)v6;
                                if (v30 != 0) {
                                    v31 = v19->f0x0_32;
                                    v32 = ((struct s_1407ad690_39 *)(*(ptr_u *)(*(uint64_u *)v5 + ((uint64_t)(v31 % v30) << 3))));
                                    for (; v32 != NULL; v32 = ((struct s_1407ad690_39 *)(v32->f0x10_64))) {
                                        if (v31 == v32->f0x0_32) {
                                            v23 = ((struct s_140067360_1 *)(((char *)((void *)v32)) + 4));
                                            goto L_b38;
                                        }
                                    }
                                }
                                v23 = NULL;
                            L_b38:
                                v27 = v19->f0x188_32;
                                v20 = v30;
                            } else {
                                v23->f0x4_8 = v23->f0x4_8 | ((v29->f0x1_32 & 0x30) == 16);
                                v23->f0x0_f32 = v23->f0x0_f32 + v28->f0xe8_f32;
                            }
                            v26 = v26 + 1;
                        continue_b30:
                            v25 = v25 + 1;
                        } while (v25 < v27);
                        if (((v23 != NULL) & (v26 > 1)) != 0) {
                            v23->f0x0_f32 = v23->f0x0_f32 / (float)(int64_t)(uint64_t)v26;
                        }
                    }
                    v19 = (struct s_1407ad690_34 *)v19->f0x190_64;
                    if (v19 != NULL) continue;
                    v33 = (int32_t)v3->f0x8_32;
                    v34 = (int32_t)v18;
                    for (;;) {
                        v18 = v34 + 1;
                        if (v18 >= v33) goto L_b4;
                        v19 = ((struct s_1407ad690_34 *)(*(ptr_u *)(v3->f0x0_64 + (v34 << 3) + 8)));
                        if (v19 != NULL) break;
                        v34 = v18;
                    }
                }
            }
            v18 = v18 + 1;
            if ((uint32_t)v16 == (uint64_t)v18) break;
        }
    L_b4:
        if ((v2 & 1) != 0) {
            v1 = 1;
            v2 = 0;
        } else {
            break;
        }
    }
    return;
}

void sub_1407ad8e0(struct s_1407ad8e0_0 *a1, struct s_1407ad8e0_1 *a2, struct s_1407ad8e0_2 *a3, struct s_1407ad8e0_3 *a4)
{
    struct s_1407ad8e0_32 *v1, *v4, *v6;
    struct s_144dd33e0_1 *v2;
    int32_t v3;
    uint64_t v5, v8, v9, v12, v13, v15, v17, v19, v21, v22, v24, v27, v28, v29, v31, v32, v33, v35, v39;
    uint32_t v7, v14, v18, v23, v30, v34, v37, v38;
    struct s_1407ad8e0_33 *v10;
    struct s_1407ad8e0_34 *v11;
    void *v16, *v20, *v25, *v36;
    bool v26;
    uint8_t local_94[12];
    uint8_t local_88[16];

    v1 = (struct s_1407ad8e0_32 *)a1->f0x0_64;
    v2 = (struct s_144dd33e0_1 *)a1->f0x8_64;
    v3 = (uint32_t)sub_144dd3460(v1, v2);
    if (__builtin_expect(!!(v3 != 251), 0)) {
        if (__builtin_expect(!!(v3 > 48), 0)) {
            if (__builtin_expect(!!(v3 != 49), 0)) {
                if (v3 != 174) {
                    return;
                }
                if ((uint8_t)sub_144dd33e0(v1, v2, 174, 0) == 0) {
                    v4 = NULL;
                } else {
                    v4 = (struct s_1407ad8e0_32 *)a1->f0x0_64;
                }
                if (v4->f0x4_32 == 0) {
                    return;
                }
                v5 = 0;
                do {
                    *(uint128_t *)local_88 = 0;
                    if ((uint8_t)sub_144e59620(*(uint32_u *)(((char *)((void *)v4)) + (v5 << 2) + 8), ((struct s_140194450_2 *)(local_88))) != 0) {
                        sub_1407ad8e0(((struct s_1407ad8e0_0 *)(local_88)), a2, a3, a4);
                    }
                    v5 = v5 + 1;
                } while (v5 < v4->f0x4_32);
            } else {
                if ((uint8_t)sub_144dd33e0(v1, v2, 49, 0) == 0) {
                    v6 = NULL;
                } else {
                    v6 = (struct s_1407ad8e0_32 *)a1->f0x0_64;
                }
                *(uint64_u *)local_88 = 0;
                *(uint32_u *)&local_88[8] = 0;
                sub_140198950(((struct s_1400778c0_32 *)(v6)), ((struct s_140198950_1 *)(local_88)));
                v7 = *(uint32_u *)&local_88[8];
                if (v7 == 0) {
                    return;
                }
                v8 = (uint64_t)v7 << 2;
                *(uint64_u *)&local_94[4] = *(uint64_u *)local_88;
                v9 = 0;
                do {
                    v10 = (struct s_1407ad8e0_33 *)sub_145086440(*(uint32_u *)(*(uint64_u *)&local_94[4] + v9), local_94, 51);
                    if (v10 == NULL) goto continue_b30;
                    if ((uint32_t)sub_144e66270(v10->f0xc_32) == 0) goto continue_b30;
                    v11 = (struct s_1407ad8e0_34 *)sub_145086440(v10->f0xc_32, local_94, 42);
                    if (v11 == NULL) goto continue_b30;
                    v12 = sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 42, 0);
                    v13 = a1->f0x0_64;
                    v14 = a2->f0x4_32;
                    if (v14 != a2->f0x0_32) {
                        v15 = v14;
                    } else {
                        sub_140fdaec0(a2, (v14 < 2 ? 1 : v14 >> 1) + v14);
                        v15 = a2->f0x4_32;
                    }
                    v16 = (void *)a2->f0x8_64;
                    a2->f0x4_32 = v15 + 1;
                    *(uint64_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 3)) = (uint8_t)v12 == 0 ? 0 : v13;
                    if ((uint32_t)sub_144e66270(v11->f0xc_32) == 0) goto continue_b30;
                    v17 = ((uint64_t)(sub_145086440(v11->f0xc_32, local_94, 43)));
                    v18 = a3->f0x4_32;
                    if (v18 != a3->f0x0_32) {
                        v19 = v18;
                    } else {
                        sub_140fdaec0(a3, (v18 < 2 ? 1 : v18 >> 1) + v18);
                        v19 = a3->f0x4_32;
                    }
                    v20 = (void *)a3->f0x8_64;
                    a3->f0x4_32 = v19 + 1;
                    *(uint64_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 3)) = v17;
                continue_b30:
                    v9 = v9 + 4;
                } while (v8 != v9);
            }
        } else {
            if (__builtin_expect(!!(v3 != 42), 0)) {
                if (v3 != 43) {
                    return;
                }
                v21 = sub_144dd33e0(v1, v2, 43, 0);
                v22 = a1->f0x0_64;
                v23 = a3->f0x4_32;
                if (v23 != a3->f0x0_32) {
                    v24 = v23;
                } else {
                    sub_140fdaec0(a3, (v23 > 1 ? v23 >> 1 : 1) + v23);
                    v24 = a3->f0x4_32;
                }
                v25 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v24 + 1;
                v26 = (uint8_t)v21 == 0;
                v27 = 0;
                v28 = (uint32_t)v24;
            } else {
                v29 = sub_144dd33e0(v1, v2, 42, 0);
                v22 = a1->f0x0_64;
                v30 = a2->f0x4_32;
                if (__builtin_expect(!!(v30 != a2->f0x0_32), 1)) {
                    v31 = v30;
                } else {
                    sub_140fdaec0(a2, (v30 > 1 ? v30 >> 1 : 1) + v30);
                    v31 = a2->f0x4_32;
                }
                v25 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v31 + 1;
                v26 = (uint8_t)v29 == 0;
                v27 = 0;
                v28 = (uint32_t)v31;
            }
            *(uint64_u *)(((char *)(v25)) + (v28 << 3)) = v26 ? v27 : v22;
        }
    } else {
        v32 = sub_144dd33e0(v1, v2, 251, 0);
        v33 = a1->f0x0_64;
        v34 = a4->f0x4_32;
        if (__builtin_expect(!!(v34 != a4->f0x0_32), 0)) {
            v35 = v34;
            v36 = (void *)a4->f0x8_64;
        } else {
            v37 = (v34 > 1 ? v34 >> 1 : 1) + v34;
            v36 = (void *)sub_144d9c140(8, (uint64_t)v37 << 3);
            v38 = a4->f0x4_32;
            if (v38 != 0) {
                memcpy(v36, ((void *)(a4->f0x8_64)), (uint64_t)v38 << 3);
            }
            v39 = a4->f0x8_64;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            a4->f0x8_64 = (uint64_t)v36;
            a4->f0x0_32 = v37;
            v35 = a4->f0x4_32;
        }
        a4->f0x4_32 = v35 + 1;
        *(uint64_u *)(((char *)(v36)) + ((uint64_t)(uint32_t)v35 << 3)) = (uint8_t)v32 != 0 ? v33 : 0;
    }
    return;
}

void sub_1407adc90(uint64_t a1, struct s_1407adc90_1 *a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v17, v21, v26, v34, v37, v38, v42, v47;
    uint64_t v3, v5, v18, v19, v20, v23, v24, v25, v28, v29, v30, v31, v35, v40, v41, v44, v45, v46, v49,
        v50, v51;
    void *v4, *v10, *v13, *v22, *v27, *v32, *v33, *v36, *v39, *v43, *v48, *v53;
    uint128_t v7, v11;
    v256_t v52;
    uint8_t local_50[17];
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14a9f3dc8;
    local_38 = a1;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v4 = *(ptr_u *)&g_14a9f3dd0;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = ((char *)(v4)) + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                for (;;) {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(((char *)(v13)) + (uint64_t)v15 * 24) == a1) {
                        if ((v15 | (v9 << 4)) != -1) goto L_b6;
                        goto break_b4;
                    }
                    v16 = (v14 - 1) & v14;
                    if (v16 == 0) break;
                    v14 = v16;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b4:
    sub_1407ae060(((struct s_1400155c0_1 *)(local_50)), &local_38);
    if (*(uint8_t *)&local_50[16] == 0) {
        return;
    }
    v17 = *(uint32_u *)&local_50[12];
    v18 = (uint64_t)(v17 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v17 & 0xf) * 24;
    *(uint64_u *)(v18 + 16) = a1;
    *(uint128_u *)(v18 + 24) = 0;
L_b6:
    v19 = 0xffffffffffffffff;
    v20 = 36;
    for (;;) {
        sub_1407ae060(((struct s_1400155c0_1 *)(local_50)), &local_38);
        v21 = *(uint32_u *)&local_50[12];
        v22 = *(ptr_u *)local_50;
        v24 = v21 >> 4;
        v23 = v21 & 0xf;
        if (*(uint8_t *)&local_50[16] == 1) {
            v25 = v24 * 400 + (uint64_t)v22 + v23 * 24;
            *(uint64_u *)(v25 + 16) = a1;
            *(uint128_u *)(v25 + 24) = 0;
        }
        v19 = v19 + 1;
        if (__builtin_expect(!!(v19 >= *(uint32_u *)(((char *)(v22)) + v24 * 400 + v23 * 24 + 28)), 0)) {
            sub_1407ae060(((struct s_1400155c0_1 *)(local_50)), &local_38);
            v26 = *(uint32_u *)&local_50[12];
            if (*(uint8_t *)&local_50[16] != 0) {
                v27 = *(ptr_u *)local_50;
                v28 = v26 & 0xf;
                v29 = v26 >> 4;
                v30 = v29 * 400 + (uint64_t)v27 + v28 * 24;
                *(uint64_u *)(v30 + 16) = a1;
                *(uint128_u *)(v30 + 24) = 0;
            } else {
                v28 = v26 & 0xf;
                v29 = v26 >> 4;
                v27 = *(ptr_u *)local_50;
            }
            v31 = v29 * 400 + (uint64_t)v27 + v28 * 24;
            v32 = (void *)(v31 + 24);
            v33 = (void *)(v31 + 28);
            v34 = *(uint32_u *)v33;
            if (v34 != *(uint32_u *)v32) {
                v35 = v34;
                v36 = *(ptr_u *)(v31 + 32);
            } else {
                v37 = (v34 > 1 ? v34 >> 1 : 1) + v34;
                v36 = (void *)sub_144d9c140(8, ((uint64_t)v37 << 4) + ((uint64_t)v37 << 5));
                v38 = *(uint32_u *)v33;
                if (__builtin_expect(!!(v38 != 0), 0)) {
                    memcpy(v36, ((void *)(*(uint64_u *)(v31 + 32))), ((uint64_t)v38 << 4) + ((uint64_t)v38 << 5));
                }
                v39 = (void *)(v31 + 32);
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(ptr_u *)v39 = v36;
                *(uint32_u *)v32 = v37;
                v35 = *(uint32_u *)v33;
            }
            *(uint32_u *)v33 = v35 + 1;
            v41 = (uint64_t)(uint32_t)v35 * 3;
            break;
        }
        sub_1407ae060(((struct s_1400155c0_1 *)(local_50)), &local_38);
        v42 = *(uint32_u *)&local_50[12];
        v43 = *(ptr_u *)local_50;
        v44 = v42 & 0xf;
        v45 = v42 >> 4;
        if (*(uint8_t *)&local_50[16] == 1) {
            v46 = v45 * 400 + (uint64_t)v43 + v44 * 24;
            *(uint64_u *)(v46 + 16) = a1;
            *(uint128_u *)(v46 + 24) = 0;
        }
        if (*(uint32_u *)(*(uint64_u *)(((char *)(v43)) + v45 * 400 + v44 * 24 + 32) + v20) == a2->f0x24_32) {
            sub_1407ae060(((struct s_1400155c0_1 *)(local_50)), &local_38);
            v47 = *(uint32_u *)&local_50[12];
            if (__builtin_expect(!!(*(uint8_t *)&local_50[16] != 0), 0)) {
                v49 = v47 & 0xf;
                v48 = *(ptr_u *)local_50;
                v50 = v47 >> 4;
                v51 = v50 * 400 + (uint64_t)v48 + v49 * 24;
                *(uint64_u *)(v51 + 16) = a1;
                *(uint128_u *)(v51 + 24) = 0;
            } else {
                v49 = v47 & 0xf;
                v50 = v47 >> 4;
                v48 = *(ptr_u *)local_50;
            }
            v41 = v19 * 3;
            v36 = *(ptr_u *)(((char *)(v48)) + v50 * 400 + v49 * 24 + 32);
            break;
        }
        v20 = v20 + 48;
    }
    v52 = *(v256_u *)a2;
    v53 = ((char *)(v36)) + (v41 << 4);
    *(v256_u *)(((char *)(v53)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)v53 = v52;
    return;
}

void sub_1407ae060(struct s_1407ae060_0 *a1, void *a2)
{
    uint32_t v1, v3, v7, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v30;
    uint64_t v2, v4, v6;
    void *v5, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = *(uint32_u *)&g_14a9f3dc8;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint64_u *)a2;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = *(ptr_u *)&g_14a9f3dd0;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v5)) + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(((char *)(v13)) + (uint64_t)v15 * 24) != v2) goto continue_1407ae18f;
                        v17 = v15 | (v9 << 4);
                        v16 = v1 << 4;
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a1->f0x8_32 = v16;
                        a1->f0xc_32 = v18;
                        a1->f0x0_64 = (uint64_t)v5;
                        a1->f0x10_8 = 0;
                        return;
                    continue_1407ae18f:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = *(uint32_u *)&g_14a9f3dcc;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b13;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(((char *)(v10)) + v25) = v8;
            *(uint32_u *)&g_14a9f3dcc = *(uint32_u *)&g_14a9f3dcc + 1;
            v28 = *(uint32_u *)&g_14a9f3dc8 << 4;
            v26 = (v9 << 4) | v25;
            v27 = *(ptr_u *)&g_14a9f3dd0;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a1->f0x0_64 = (uint64_t)v27;
            a1->f0x8_32 = v28;
            a1->f0xc_32 = v29;
            a1->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b13:
        sub_1456d9020(v24 << 1);
    }
    return;
}

void sub_1407ae260(void)
{
    struct s_1407ae260_32 *v1;
    uint32_t v2, v14, v16, v18, v20, v22, v24, v26, v28, v30;
    uint64_t v3, v6, v7, v9, v11, v13;
    struct s_1407ae260_33 *v4;
    int32_t v5;
    void *v8;
    uint128_t v10, v12, v15, v17, v19, v21, v23, v25, v27, v29, v31;
    uint8_t local_58[68];

    v1 = (struct s_1407ae260_32 *)sub_140260900(0, 9, 0xffffffff);
    *(uint64_u *)&g_149e582c8 = 0;
    *(uint32_u *)&local_58[64] = 0;
    *(v256_u *)g_149e58288 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e582a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x180_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_1404623e0_34 *)(*(ptr_u *)(((char *)((void *)v1)) + (v3 << 3))));
            if (v4 == NULL) goto continue_b7;
            v5 = v4->f0x1e4_32;
            if (v5 < 1) goto continue_b7;
            v6 = (int64_t)v5 * 9 + (int64_t)v5 * 18 + v5;
            v7 = 0;
            do {
                v8 = ((char *)((void *)v4)) + v7;
                v9 = *(int32_u *)(((char *)(v8)) + 256);
                v10 = *(uint64_u *)(((char *)(v8)) + 248);
                v7 = v7 + 28;
                v11 = (v9 << 3) + (uint64_t)g_149e58288;
                v12 = *(uint64_u *)v11;
                v13 = (uint64_t)local_58 + (v9 << 2) + 32;
                *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
                *(uint64_u *)v11 = v_fadd32x4(v12, v10);
            } while (v6 != v7);
        continue_b7:
            v3 = v3 + 1;
        } while (v3 != v2);
        v14 = *(uint32_u *)&local_58[32];
        if (v14 != 0) {
            v15 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v14);
            *(uint64_u *)g_149e58288 = v_fmul32x4((uint128_t)*(uint64_u *)g_149e58288, v_shuffle32x4(v15, v15, 0, 0, 0, 0));
        }
    }
    v16 = *(uint32_u *)&local_58[36];
    if (v16 != 0) {
        v17 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v16);
        *(uint64_u *)&g_149e58290 = v_fmul32x4((uint128_t)*(uint64_u *)&g_149e58290, v_shuffle32x4(v17, v17, 0, 0, 0, 0));
    }
    v18 = *(uint32_u *)&local_58[40];
    if (v18 != 0) {
        v19 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v18);
        *(uint64_u *)&g_149e58298 = v_fmul32x4((uint128_t)*(uint64_u *)&g_149e58298, v_shuffle32x4(v19, v19, 0, 0, 0, 0));
    }
    v20 = *(uint32_u *)&local_58[44];
    if (v20 != 0) {
        v21 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v20);
        *(uint64_u *)&g_149e582a0 = v_fmul32x4((uint128_t)*(uint64_u *)&g_149e582a0, v_shuffle32x4(v21, v21, 0, 0, 0, 0));
    }
    v22 = *(uint32_u *)&local_58[48];
    if (v22 != 0) {
        v23 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v22);
        *(uint64_u *)&g_149e582a8 = v_fmul32x4((uint128_t)*(uint64_u *)&g_149e582a8, v_shuffle32x4(v23, v23, 0, 0, 0, 0));
    }
    v24 = *(uint32_u *)&local_58[52];
    if (v24 != 0) {
        v25 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v24);
        *(uint64_u *)&g_149e582b0 = v_fmul32x4((uint128_t)*(uint64_u *)&g_149e582b0, v_shuffle32x4(v25, v25, 0, 0, 0, 0));
    }
    v26 = *(uint32_u *)&local_58[56];
    if (v26 != 0) {
        v27 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v26);
        *(uint64_u *)&g_149e582b8 = v_fmul32x4((uint128_t)*(uint64_u *)&g_149e582b8, v_shuffle32x4(v27, v27, 0, 0, 0, 0));
    }
    v28 = *(uint32_u *)&local_58[60];
    if (v28 != 0) {
        v29 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v28);
        *(uint64_u *)&g_149e582c0 = v_fmul32x4((uint128_t)*(uint64_u *)&g_149e582c0, v_shuffle32x4(v29, v29, 0, 0, 0, 0));
    }
    v30 = *(uint32_u *)&local_58[64];
    if (v30 != 0) {
        v31 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v30);
        *(uint64_u *)&g_149e582c8 = v_fmul32x4((uint128_t)*(uint64_u *)&g_149e582c8, v_shuffle32x4(v31, v31, 0, 0, 0, 0));
    }
    return;
}

void sub_1407ae500(void)
{
    uint32_t v1, v2, v4, v6, v10, v12, v16, v18, v22, v24, v29, v31, v33;
    bool v3, v30, v35, v39;
    uint64_t v5, v9, v11, v15, v17, v21, v23, v27, v28;
    struct s_1407ae500_32 *v7, *v8;
    struct s_1407ae500_33 *v13, *v14;
    struct s_1407ae500_34 *v19, *v20;
    struct s_1407ae500_35 *v25, *v26;
    int64_t v32, v34, v36, v37, v38;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_149e584d0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e584d0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(int32_u *)&g_149e58480 > 0 || *(int32_u *)&g_149e584b0 >= 1) {
                sub_1425a3ee0(0, ((struct s_140014c20_0 *)(&g_149e58470)), ((struct s_140004ce0_1 *)(&g_149e584a0)));
                v4 = *(uint32_u *)&g_149e58478;
                if (v4 != 0) {
                    v5 = 0;
                    v6 = v4;
                    do {
                        v7 = ((struct s_1407ae500_32 *)(*(ptr_u *)(*(uint64_u *)&g_149e58470 + (v5 << 3))));
                        if (v7 == NULL) goto continue_b24;
                        do {
                            v8 = (struct s_1407ae500_32 *)v7->f0x210_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
                            v7 = v8;
                        } while (v7 != NULL);
                        v6 = *(uint32_u *)&g_149e58478;
                    continue_b24:
                        v5 = v5 + 1;
                    } while (v5 < v6);
                }
                v9 = *(uint64_u *)&g_149e58470;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint64_u *)&g_149e58470 = 0;
                *(uint32_u *)&g_149e58480 = 0;
                *(uint32_u *)&g_149e58478 = 0;
                v10 = *(uint32_u *)&g_149e584a8;
                if (v10 != 0) {
                    v11 = 0;
                    v12 = v10;
                    do {
                        v13 = ((struct s_1407ae500_33 *)(*(ptr_u *)(*(uint64_u *)&g_149e584a0 + (v11 << 3))));
                        if (v13 == NULL) goto continue_b32;
                        do {
                            v14 = (struct s_1407ae500_33 *)v13->f0x210_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 24);
                            v13 = v14;
                        } while (v13 != NULL);
                        v12 = *(uint32_u *)&g_149e584a8;
                    continue_b32:
                        v11 = v11 + 1;
                    } while (v11 < v12);
                }
                v15 = *(uint64_u *)&g_149e584a0;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint64_u *)&g_149e584a0 = 0;
                *(uint32_u *)&g_149e584b0 = 0;
                *(uint32_u *)&g_149e584a8 = 0;
            }
            if (*(int32_u *)&g_149e58498 <= 0 && *(int32_u *)&g_149e584c8 < 1) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_149e584d0))); return;
            }
            sub_1425a3ee0(1, ((struct s_140014c20_0 *)(&g_149e58488)), ((struct s_140004ce0_1 *)(&g_149e584b8)));
            v16 = *(uint32_u *)&g_149e58490;
            if (v16 != 0) {
                v17 = 0;
                v18 = v16;
                do {
                    v19 = ((struct s_1407ae500_34 *)(*(ptr_u *)(*(uint64_u *)&g_149e58488 + (v17 << 3))));
                    if (v19 == NULL) goto continue_b43;
                    do {
                        v20 = (struct s_1407ae500_34 *)v19->f0x210_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 24);
                        v19 = v20;
                    } while (v19 != NULL);
                    v18 = *(uint32_u *)&g_149e58490;
                continue_b43:
                    v17 = v17 + 1;
                } while (v17 < v18);
            }
            v21 = *(uint64_u *)&g_149e58488;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint64_u *)&g_149e58488 = 0;
            *(uint32_u *)&g_149e58498 = 0;
            *(uint32_u *)&g_149e58490 = 0;
            v22 = *(uint32_u *)&g_149e584c0;
            if (v22 != 0) {
                v23 = 0;
                v24 = v22;
                do {
                    v25 = ((struct s_1407ae500_35 *)(*(ptr_u *)(*(uint64_u *)&g_149e584b8 + (v23 << 3))));
                    if (v25 == NULL) goto continue_b51;
                    do {
                        v26 = (struct s_1407ae500_35 *)v25->f0x210_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 24);
                        v25 = v26;
                    } while (v25 != NULL);
                    v24 = *(uint32_u *)&g_149e584c0;
                continue_b51:
                    v23 = v23 + 1;
                } while (v23 < v24);
            }
            v27 = *(uint64_u *)&g_149e584b8;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint64_u *)&g_149e584b8 = 0;
            *(uint32_u *)&g_149e584c8 = 0;
            *(uint32_u *)&g_149e584c0 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e584d0))); return;
        }
        v28 = v1;
        v29 = atomic_cas32((uint64_t)&g_149e584d0, v1, v1 + 0x10000);
        v30 = v1 == v29;
        if (v1 != v29) {
            v1 = v30 ? v28 : (uint64_t)v29;
            continue;
        }
        v31 = ((uint32_t)*(uint64_u *)&g_149e584e0 >> 7) & 0xffffff;
        if (v31 != 0) {
            v32 = *(uint64_u *)&g_149e584e0;
            v33 = v31;
            for (;;) {
                if (__builtin_expect(!!(v32 < 4294967296), 0)) {
                    pause();
                    v32 = *(uint64_u *)&g_149e584e0;
                } else {
                    v34 = atomic_cas64((uint64_t)&g_149e584e0, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                    v35 = v32 == v34;
                    v36 = v35 ? v32 : v34;
                    if (v32 == v36) goto L_b17;
                    v32 = v36;
                }
                if (v33 == 1) break;
                v33 = v33 - 1;
            }
        }
        v37 = *(uint64_u *)&g_149e584e0;
        do {
            local_30 = v37;
            for (; v37 <= 4294967295; v37 = local_30) {
                if ((uint8_t)sub_140006180(&g_149e584e0, 1, &local_30) != 0) goto L_b17;
            }
            v38 = atomic_cas64((uint64_t)&g_149e584e0, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
            v39 = v37 == v38;
            v37 = v39 ? v37 : v38;
        } while (local_30 != (uint64_t)v37);
    L_b17:
        v1 = v28;
    }
}

void sub_1407ae820(struct s_1407ae820_0 *a1)
{
    uint64_t v1;

    sub_1407b0b60(((struct s_1407b0b60_0 *)(a1)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 864)));
    sub_1407b0760(a1);
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1407ae870(void)
{
    struct s_1407ae870_32 *v1;
    int32_t v2, v22;
    void *v3, *v23;
    int64_t v4, v19, v20, v24, v39, v40;
    struct s_1407ae870_33 *v5;
    uint32_t v6, v8, v10, v26, v28, v30;
    struct s_1407ae870_36 *v7;
    uint64_t v9, v12, v16, v17, v29, v32, v36, v37;
    struct s_1407ae870_37 *v11;
    uint128_t v13, v33;
    float v14, v34;
    uint8_t v15, v35;
    struct s_1407ae870_38 *v18;
    struct s_1407ae870_34 *v21;
    struct s_1407ae870_35 *v25;
    struct s_1407ae870_39 *v27;
    struct s_1407ae870_40 *v31;
    struct s_1407ae870_41 *v38;
    uint32_t local_7c;

    v1 = (struct s_1407ae870_32 *)sub_140209ae0(0, 1);
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        if (v2 >= 1) {
            v3 = (void *)v1->f0x0_64;
            v4 = 0;
            do {
                v5 = ((struct s_1407ae870_33 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
                if (v5 == NULL) goto continue_1407ae8be;
                for (;;) {
                    v6 = v5->f0x0_32;
                    local_7c = v6;
                    v7 = (struct s_1407ae870_36 *)sub_140260900(0, 1, v6);
                    if (v7 != NULL) {
                        v8 = v7->f0x180_32;
                        if (__builtin_expect(!!(v8 != 0), 0)) {
                            v9 = 0;
                            v10 = v8;
                            do {
                                v11 = ((struct class_1461de490 *)(*(ptr_u *)(((char *)((void *)v7)) + (v9 << 3))));
                                if (v11 == NULL) goto continue_b20;
                                v12 = v11->f0x168_64;
                                v13 = sub_1407aebe0(((struct s_1407aebe0_0 *)(v11)));
                                v14 = v11->f0x1c_f32;
                                if (__builtin_expect(!!(!(as_f32((uint32_t)v13) >= 1.0f) || v11->f0x180_8 != 1), 0)) {
                                    if (v12 == 0) goto continue_b20;
                                } else if (v12 == 0 || v11->f0x181_8 == 0) goto continue_b20;
                                v15 = as_f32((uint32_t)v13) >= 1.0f;
                                if (v11->f0xe4_32 != 0) {
                                    v16 = 0;
                                    do {
                                        v17 = sub_1407aec00(v11, ((struct s_140005030_32 *)(*(uint64_u *)(((char *)((void *)v11)) + (v16 << 3) + 232))));
                                        v18 = (struct s_1407ae870_38 *)sub_1407aec50((uint32_t)v17, v11->f0x17c_32, v11->f0x178_32, v6);
                                        if (v18 == NULL) {
                                            v15 = 0;
                                        } else {
                                            v18->f0x18_32 = v13;
                                            v18->f0x1c_f32 = v14;
                                        }
                                        v16 = v16 + 1;
                                    } while (v16 < v11->f0xe4_32);
                                    v10 = v7->f0x180_32;
                                }
                                v11->f0x180_8 = v15 & 1;
                                v11->f0x181_8 = 1.0f > v14;
                            continue_b20:
                                v9 = v9 + 1;
                            } while (v9 < v10);
                        }
                    }
                    v5 = (struct s_1407ae870_33 *)v5->f0x190_64;
                    if (v5 != NULL) continue;
                    v19 = (int32_t)v1->f0x8_32;
                    v20 = (int32_t)v4;
                    for (;;) {
                        v4 = v20 + 1;
                        if (v4 >= v19) goto break_b5;
                        v5 = ((struct s_1407ae870_33 *)(*(ptr_u *)(v1->f0x0_64 + (v20 << 3) + 8)));
                        if (v5 != NULL) break;
                        v20 = v4;
                    }
                }
            continue_1407ae8be:
                v4 = v4 + 1;
            } while (v2 != v4);
        }
    }
break_b5:
    v21 = (struct s_1407ae870_34 *)sub_140209ae0(1, 1);
    if (v21 == NULL) {
        return;
    }
    v22 = v21->f0x8_32;
    if (v22 < 1) {
        return;
    }
    v23 = (void *)v21->f0x0_64;
    v24 = 0;
    for (;;) {
        v25 = ((struct s_1407ae870_35 *)(*(ptr_u *)(((char *)(v23)) + (v24 << 3))));
        if (v25 != NULL) break;
        v24 = v24 + 1;
        if (v22 == v24) {
            return;
        }
    }
    for (;;) {
        v26 = v25->f0x0_32;
        v27 = (struct s_1407ae870_39 *)sub_140260900(1, 1, v26);
        if (__builtin_expect(!!(v27 != NULL), 0)) {
            v28 = v27->f0x180_32;
            if (__builtin_expect(!!(v28 != 0), 0)) {
                v29 = 0;
                v30 = v28;
                do {
                    v31 = ((struct class_1461de490 *)(*(ptr_u *)(((char *)((void *)v27)) + (v29 << 3))));
                    if (v31 == NULL) goto continue_b44;
                    v32 = v31->f0x168_64;
                    v33 = sub_1407aebe0(((struct s_1407aebe0_0 *)(v31)));
                    v34 = v31->f0x1c_f32;
                    if (as_f32((uint32_t)v33) >= 1.0f) {
                        if (v31->f0x180_8 != 0 && (v32 == 0 || v31->f0x181_8 == 0)) goto continue_b44;
                    }
                    if (v32 == 0) goto continue_b44;
                    v35 = as_f32((uint32_t)v33) >= 1.0f;
                    if (__builtin_expect(!!(v31->f0xe4_32 != 0), 1)) {
                        v36 = 0;
                        do {
                            v37 = sub_1407aec00(v31, ((struct s_140005030_32 *)(*(uint64_u *)(((char *)((void *)v31)) + (v36 << 3) + 232))));
                            v38 = (struct s_1407ae870_41 *)sub_1407aec50((uint32_t)v37, v31->f0x17c_32, v31->f0x178_32, v26);
                            if (v38 == NULL) {
                                v35 = 0;
                            } else {
                                v38->f0x18_32 = v33;
                                v38->f0x1c_f32 = v34;
                            }
                            v36 = v36 + 1;
                        } while (v36 < v31->f0xe4_32);
                        v30 = v27->f0x180_32;
                    }
                    v31->f0x180_8 = v35 & 1;
                    v31->f0x181_8 = 1.0f > v34;
                continue_b44:
                    v29 = v29 + 1;
                } while (v29 < v30);
            }
        }
        v25 = (struct s_1407ae870_35 *)v25->f0x190_64;
        if (v25 != NULL) continue;
        v39 = (int32_t)v21->f0x8_32;
        v40 = (int32_t)v24;
        do {
            v24 = v40 + 1;
            if (v24 >= v39) {
                return;
            }
            v25 = ((struct s_1407ae870_35 *)(*(ptr_u *)(v21->f0x0_64 + (v40 << 3) + 8)));
            v40 = v24;
        } while (v25 == NULL);
    }
}
