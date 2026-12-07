#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/AnimSceneDictionaryStore.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_141285b10.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b30.h"
#include "americas/src/sub_story/game/animation/animation_1419c2430.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/animation/animation_141bc8c60.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d110.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422210c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142221d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d980.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/animation/animation_145540ef0.h"
#include "americas/src/sub_story/game/animation/animation_14554f280.h"
#include "americas/src/sub_story/game/animation/animation_1455aaa90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_145978830.h"

struct class_14633c5e0 *class_14633c5e0::deleting_dtor(uint32_t a2)
{
    struct class_14633c5e0 *self = this;
    uint64_t v1;

    self->vt = ((struct class_14633c5e0_vtbl *)((void *)&g_14633c5e0));
    v1 = self->f0xc8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&self->f0xc8_64 = 0;
    ((struct class_14633c6f0 *)((struct class_14633c6f0 *)self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 216);
    }
    return self;
}

uint64_t class_14633c6f0::dtor()
{
    this->vt = ((struct class_14633c6f0_vtbl *)((void *)&g_14633c6f0));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14633c6f0_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

void *sub_142226c20(struct s_142226c20_0 *a1, void *a2, struct s_142226c20_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v5, v7, v8;
    void *v4, *v6;

    v1 = a3->f0x8_64;
    v2 = *(uint32_u *)(a1->f0x90_64 + ((v1 % a1->f0x98_32) << 2));
    if (v2 == -1) {
        v3 = 0x3fffff;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v4 = (void *)a1->f0x80_64;
    v5 = v2;
    for (;;) {
        v6 = ((char *)(v4)) + ((uint64_t)v5 << 4);
        if (*(uint64_u *)v6 == v1) break;
        v7 = *(uint32_u *)(((char *)(v6)) + 12);
        if (v7 == -1) {
            v3 = 0x3fffff;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(((char *)(v6)) + 8);
    if (v8 == -1) {
        v3 = 0x3fffff;
    } else {
        v3 = ((a1->f0xc_32 & 0x3f) << 22) | (v8 & 0x3fffff);
    }
    *(uint32_u *)a2 = v3;
    return a2;
}

void *class_14633c6f0::vf28(void *a2, uint64_t a3, uint64_t a4)
{
    struct class_14633c6f0 *self = this;
    uint64_t v1, v2, v3, v6;
    bool v4;
    uint32_t v5, v10;
    uint8_t v7;
    void *v8, *v9;

    v1 = self->f0x58_64;
    for (;;) {
        if ((uint32_t)v1 == -2) break;
        v2 = *(uint32_u *)(self->f0x38_64 + self->f0x40_32 * (uint32_t)v1) | (v1 & 0xffffffff00000000);
        v3 = atomic_cas64((uint64_t)&self->f0x58_64, v1, v2);
        v4 = v1 == v3;
        if (v1 == v3) {
            v5 = atomic_add32((uint64_t)&self->f0x48_32, 1);
            v6 = self->f0x60_64 + ((uint32_t)v1 >> 3);
            v7 = atomic_or8(v6, (uint8_t)((uint32_t)1 << ((uint8_t)v1 & 7)));
            v8 = (void *)self->f0x38_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + self->f0x40_32 * (uint32_t)v1;
            if (self->f0x50_64 != 0) {
                sub_14004c030(((struct class_146628a10 *)(((char *)((void *)self)) + 56)), v9);
            }
            *(uint128_u *)v9 = 0;
            v10 = (uint32_t)(((uint64_t)v9 - self->f0x38_64) / self->f0x40_32) & 0x3fffff;
            *(uint32_u *)a2 = ((self->f0xc_32 & 0x3f) << 22) | v10;
            sub_1455aaa90(((struct s_1417c8b30_0 *)(((char *)((void *)self)) + 128)), a4, v10 != 0x3fffff ? v10 : 0xffffffff);
            return a2;
        }
        v1 = v4 ? v1 : v3;
    }
    __trap("bp");
}

uint64_t sub_142226da0(struct s_142226da0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v7, v9, v11, v13, v15;
    int32_t v3, v4, v5, v10, v14;
    void *v8;
    uint8_t v12;
    bool v16;

    v1 = sub_14003b530(a1, a2);
    v2 = a1->f0x80_64;
    if (((v2 != 0) & (a1->f0x90_64 != 0)) == 1) {
        v3 = a1->f0x88_32;
        if (v3 != 0) {
            v4 = a2 & 0x3fffff;
            v5 = v4 != 0x3fffff ? v4 : 0xffffffff;
            v6 = (uint64_t)v3 << 4;
            v7 = 0;
            do {
                v8 = (void *)(v2 + v7);
                v9 = *(uint64_u *)v8;
                if (v9 != 0 && *(uint32_u *)(((char *)(v8)) + 8) == v5) {
                    v2 = sub_142226ec0(((struct s_1417c8b30_0 *)(((char *)((void *)a1)) + 128)), v9);
                    goto L_b8;
                }
                v7 = v7 + 16;
            } while (v6 != v7);
        }
    }
L_b8:
    if (v1 == 0) {
        return v2;
    }
    v10 = (v1 - a1->f0x38_64) / a1->f0x40_32;
    v11 = a1->f0x60_64 + (v10 >> 3);
    v12 = atomic_and8(v11, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v10 & 7)));
    v13 = a1->f0x58_64;
    v14 = atomic_add32((uint64_t)&a1->f0x48_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(a1->f0x38_64 + a1->f0x40_32 * v10) = v13;
        v15 = atomic_cas64((uint64_t)&a1->f0x58_64, v13, ((v13 & 0xffffffff00000000) | v10) + 0x100000000);
        v16 = v13 == v15;
        v2 = v16 ? v13 : v15;
        if (v13 != v15) {
            v13 = v2;
        } else {
            break;
        }
    }
    if (a1->f0x50_64 != 0) {
        return sub_140189080(((struct class_146628a10 *)(((char *)((void *)a1)) + 56)), ((void *)(v1)));
    }
    return v2;
}

int32_t sub_142226ec0(struct s_142226ec0_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v5;
    int32_t v2, v6, v7;
    void *v3, *v8, *v9;

    v1 = a1->f0x10_64 + ((a2 % a1->f0x18_32) << 2);
    v2 = *(uint32_u *)v1;
    if (v2 == -1) {
        return v2;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = (uint64_t)v2 << 4;
    if (*(uint64_u *)(((char *)(v3)) + v4) != a2) {
        v5 = v2;
        do {
            v1 = (uint64_t)v3 + (v5 << 4) + 12;
            v6 = *(uint32_u *)v1;
            if (v6 == -1) {
                return v6;
            }
            v4 = (uint64_t)v6 << 4;
            v5 = v6;
        } while (*(uint64_u *)(((char *)(v3)) + v4) != a2);
        v7 = v6;
    } else {
        v7 = v2;
    }
    a1->f0x20_32 = a1->f0x20_32 - 1;
    v8 = ((char *)(v3)) + v4;
    v9 = ((char *)(v8)) + 12;
    *(uint32_u *)v1 = *(uint32_u *)v9;
    *(uint64_u *)v8 = 0;
    *(uint32_u *)(((char *)(v8)) + 8) = 0;
    *(uint32_u *)v9 = a1->f0x1c_32;
    a1->f0x1c_32 = v7;
    return v7;
}

void *class_14633c5e0::vf28(void *a2, uint64_t a3, uint64_t a4)
{
    ((struct class_14633c6f0 *)((struct class_14633c6f0 *)this))->vf28(a2, __noarg, a4);
    *(uint64_u *)(sub_14003b530(((struct class_146306520 *)(this)), *(uint32_u *)a2) + 8) = a4;
    return a2;
}

uint64_t class_14633c5e0::vf29(uint32_t a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    v3 = this->f0xc8_64 + ((uint64_t)(v2 >> 5) << 2);
    v4 = atomic_and32(v3, rol32(0xfffffffe, (uint8_t)v2 & 0x1f));
    return ((uint64_t (*)(FD_ANYARGS))sub_142226da0)(this, a2, (uint8_t)a2);
}

void sub_142226fc0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2;
    uint64_t v6, v7, v8, v9;
    bool v11;

    if (a1 != 1) {
        return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1474464a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1474464a0);
        if (*(uint32_u *)&g_1474464a0 == -1) {
            *(uint128_u *)&g_147446490 = 0;
            atexit(sub_1422220f0);
            sub_1455db934(&g_1474464a0);
        }
    }
    v1 = *(uint32_u *)&g_147446490;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_147446498;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        sub_142227120(((struct class_146306520 *)(*(uint64_u *)(((char *)(v2)) + v9 + 8))), 1);
        if (v4 == v3) {
            v10 = v3;
            goto continue_b18;
        }
        v10 = v4 + 1;
        for (;;) {
            v11 = v10 == v3;
            if (v10 >= v3) {
                if (v11) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto continue_b18;
            v10 = v10 + 1;
        }
        v10 = v3;
    continue_b18:
        v9 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
        v4 = v10;
    } while (v9 != v8);
    return;
}

uint64_t sub_142227120(struct s_142227120_0 *a1, uint8_t a2)
{
    struct s_142227120_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v9;
    uint64_t v3, v7;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[12];
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    sub_145350ed0(&local_48, ((struct s_145350ed0_1 *)(local_58)));
    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_58));
    v2 = *(uint32_u *)&local_58[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return (uint64_t)v1;
    }
    if (a2 == 0) {
        v3 = v2;
        for (;;) {
            sub_144eaa740(v1->f0xc_32, v3, &local_60);
            v4 = local_60;
            if (*(uint64_u *)sub_14003b530(a1, v4) == 0) goto continue_b12;
            if ((uint32_t)sub_14503f4f0(a1->f0x8_32, v4) != 0) goto continue_b12;
            sub_144d9edb0(a1->f0x8_32, &local_5c, v4);
            v5 = local_5c & 0xfffffff;
            sub_144da2320(((uint64_t)(v5 == 0xfffffff ? 0xffffffff : v5) << 2) + *(uint64_u *)&g_14abcc598, &local_64);
            if (((uint8_t)sub_14503f550(&local_64) & 0xf1) == 0) {
                sub_144d9edb0(a1->f0x8_32, &local_64, v4);
                sub_144f665e0(local_64);
            }
        continue_b12:
            sub_144eaa760(((struct s_144eaa760_0 *)(local_58)));
            v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_58));
            v6 = *(uint32_u *)&local_58[8];
            if (__builtin_expect(!!(((v6 != -1) | (v1 != NULL)) == 0), 1)) {
                return (uint64_t)v1;
            }
            v3 = v6;
        }
    }
    v7 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v7, &local_60);
        v8 = local_60;
        if (*(uint64_u *)sub_14003b530(a1, v8) != 0) {
            sub_144d9edb0(a1->f0x8_32, &local_64, v8);
            sub_144f66640(local_64, 1);
            sub_144d9edb0(a1->f0x8_32, &local_64, v8);
            sub_144f665e0(local_64);
        }
        sub_144eaa760(((struct s_144eaa760_0 *)(local_58)));
        v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_58));
        v9 = *(uint32_u *)&local_58[8];
        v7 = v9;
    } while (((v9 != -1) | (v1 != NULL)) != 0);
    return (uint64_t)v1;
}

void sub_1422272d0(void)
{
    uint32_t v1, v3, v4, v5, v11, v12, v13, v15, v18, v19;
    void *v2, *v14, *v16, *v17;
    uint64_t v6, v7, v8, v9;
    struct s_1422272d0_34 *v10;
    bool v20;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (__builtin_expect(!!(*(int32_u *)&g_1474464a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1474464a0);
        if (__builtin_expect(!!(*(uint32_u *)&g_1474464a0 == -1), 0)) {
            *(uint128_u *)&g_147446490 = 0;
            atexit(sub_1422220f0);
            sub_1455db934(&g_1474464a0);
        }
    }
    v1 = *(uint32_u *)&g_147446490;
    v2 = *(ptr_u *)&g_147446498;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        v10 = ((struct s_1422272d0_34 *)(*(ptr_u *)(((char *)(v2)) + v9 + 8)));
        sub_142227510(((struct class_1461ced80 *)(v10)));
        v11 = v10->f0x10_32;
        if (__builtin_expect(!!(v10->f0xd4_32 < v11), 0)) {
            v12 = v10->f0xd0_32;
            v13 = (v11 + 31) >> 5;
            if (__builtin_expect(!!(v13 > v12), 0)) {
                local_50 = v12;
                v14 = (void *)sub_144f97130(v13 << 2);
                if (v12 == 0) {
                    v15 = 0;
                } else {
                    v16 = (void *)v10->f0xc8_64;
                    local_58 = (uint64_t)v14;
                    local_48 = (uint64_t)v16;
                    memcpy(v14, v16, (uint64_t)v12 << 2);
                    if (v16 == NULL) {
                        v15 = v12;
                    } else {
                        sub_144d9c130(((uint64_t)(v16)));
                        v15 = v10->f0xd0_32;
                    }
                }
                v17 = ((char *)(v14)) + ((uint64_t)v15 << 2);
                v18 = (v13 - v15) << 2;
                if (__builtin_expect(!!(v18 != 4), 0)) {
                    local_58 = (uint64_t)v14;
                    memset(v17, 0, v18);
                } else {
                    *(uint32_u *)v17 = 0;
                }
                v10->f0xd0_32 = v13;
                v10->f0xc8_64 = (uint64_t)v14;
            }
            v10->f0xd4_32 = v11;
        }
        if (v4 == v3) {
            v19 = v3;
            goto continue_b19;
        }
        v19 = v4 + 1;
        for (;;) {
            v20 = v19 == v3;
            if (v19 >= v3) {
                if (v20) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) goto continue_b19;
            v19 = v19 + 1;
        }
        v19 = v3;
    continue_b19:
        v9 = (uint64_t)(v19 >> 4) * 272 + (uint8_t)(v19 << 4) + 16;
        v4 = v19;
    } while (v9 != v8);
    return;
}

void sub_142227510(struct s_1419c2430_0 *a1)
{
    sub_142227530(((struct s_142227530_0 *)(a1)));
    sub_1419c2430(a1); return;
}

void sub_142227530(struct s_142227530_0 *a1)
{
    uint64_t v1, v4, v5;
    struct s_142227530_32 *v2;
    uint32_t v3;

    if (a1->f0xa8_8 == 0) {
        v1 = a1->f0x18_64;
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = a1->f0x10_32;
        v4 = sub_144fc21d0(((void *)((int8_t)a1->f0x27_8 < 0 ? (uint64_t)&a1->f0x18_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb))), 0);
        v5 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, (uint32_t)v4, v3);
        sub_145540ef0(((struct class_146628a10 *)(((char *)((void *)a1)) + 56)), (uint32_t)v5, 16);
        sub_141bc8c60(((struct s_1417c8b30_0 *)(((char *)((void *)a1)) + 128)), (uint32_t)v5);
        a1->f0x10_32 = v5;
        a1->f0xa8_8 = 1;
    }
    return;
}

void sub_1422275c0(uint32_t a1)
{
    uint32_t v1;
    uint32_t local_1c;
    uint8_t local_18[4];
    uint32_t local_14;

    sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_1c, a1);
    v1 = local_1c & 0xfffffff;
    sub_144da2320(((uint64_t)(v1 != 0xfffffff ? v1 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_18);
    if ((uint8_t)sub_144da2360(local_18) != 0) {
        sub_14528d980(*(uint32_u *)&g_14abcc4c0, a1, 2);
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_14, a1);
        if (__builtin_expect(!!((uint8_t)sub_144f665e0(local_14) == 0), 0)) {
            sub_14528d8a0(*(uint32_u *)&g_14abcc4c0, a1, 2); return;
        }
    }
    return;
}

void sub_142227670(void)
{
    sub_142227710();
    *(ptr_u *)&g_148002b98 = (void *)&g_14633c5e0;
    sub_141285b10(((struct s_140107cf0_0 *)(&g_148002c48)));
    *(uint128_u *)&g_148002c60 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint64_u *)&g_148002c50 = 6;
    *(uint32_u *)&g_148002c58 = 1;
    *(uint64_u *)&g_148002c48 = 0;
    sub_1422277f0(); return;
}

void sub_142227710(void)
{
    void *v1;
    int64_t v2;
    struct s_1401bd1f0_0 *v3;

    *(ptr_u *)&g_148002b98 = (void *)&g_14658fe50;
    *(uint32_u *)&g_148002ba0 = 0;
    *(uint32_u *)&g_148002ba8 = 1;
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_148002bb0)), ((void *)("AnimSceneDictionaryStore")), 24);
    *(uint8_t *)&g_148002bc0 = 1;
    *(uint64_u *)&g_148002bc4 = 0x6c00000000;
    *(uint8_t *)&g_148002bcc = 0;
    *(ptr_u *)&g_148002b98 = (void *)&g_14633c6f0;
    *(uint64_u *)&g_148002bf0 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(108, 0);
    if (v1 != NULL) {
        v2 = (uint32_t)strlen(v1);
        v3 = (struct s_1401bd1f0_0 *)&g_148002c08;
    } else {
        v3 = (struct s_1401bd1f0_0 *)&g_148002c08;
        v1 = NULL;
        v2 = 0;
    }
    sub_1401bd1f0(v3, v1, v2);
    sub_145978830(((struct s_1417c8b30_0 *)(&g_148002c18)));
    *(uint8_t *)&g_148002c40 = 0;
    return;
}

void sub_1422277f0(void)
{
    void *v1, *v8, *v11, *v44, *v48, *v49, *v51, *v52, *v59;
    uint64_t v2, v17, v36, v37, v38, v39, v40, v41, v42, v43, v45, v47, v50;
    bool v3;
    uint32_t v4, v5, v6, v7, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v46, v53, v54, v55, v56, v57, v58, v61, v62;
    uint128_t v9, v60;

    if (__builtin_expect(!!(*(int32_u *)&g_1474464b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1474464b8);
        if (*(uint32_u *)&g_1474464b8 == -1) {
            *(uint128_u *)&g_1474464a8 = 0;
            atexit(sub_142227b90);
            sub_1455db934(&g_1474464b8);
        }
    }
    v1 = *(ptr_u *)&g_1474464b0;
    v2 = *(uint32_u *)&g_1474464a8;
    for (;;) {
        v3 = (uint32_t)v2 == 0;
        if (__builtin_expect(!!(v3), 0)) {
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = 0xb92e0b;
            for (;;) {
                v7 = v6 & v5;
                v8 = ((char *)(v1)) + (uint64_t)v7 * 272;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, u128(0x6c6c6c6c6c6c6c6c, 0x6c6c6c6c6c6c6c6c)));
                if (v10 != 0) {
                    v11 = ((char *)(v8)) + 16;
                    v12 = (uint16_t)v10;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != 108) goto continue_1422278b4;
                        v14 = (uint32_t)v2 << 4;
                        v15 = v13 | (v7 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                            v17 = v16 >> 4;
                            v18 = v16 & 0xf;
                            *(ptr_u *)(((char *)(v1)) + v17 * 272 + (v18 << 4) + 24) = (void *)&g_148002b98;
                            return;
                        }
                        v19 = v15;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))), 1)) {
                                v16 = v19;
                                v17 = v16 >> 4;
                                v18 = v16 & 0xf;
                                *(ptr_u *)(((char *)(v1)) + v17 * 272 + (v18 << 4) + 24) = (void *)&g_148002b98;
                                return;
                            }
                            v20 = v19 + 1;
                            v19 = v20;
                        } while (v14 != v19);
                        v16 = v14;
                        v17 = v16 >> 4;
                        v18 = v16 & 0xf;
                        *(ptr_u *)(((char *)(v1)) + v17 * 272 + (v18 << 4) + 24) = (void *)&g_148002b98;
                        return;
                    continue_1422278b4:
                        v21 = (v12 - 1) & v12;
                        v12 = v21;
                    } while (v12 != 0);
                }
                v22 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v22 != 0) break;
                v6 = v7 + 1;
            }
            v23 = *(uint32_u *)&g_1474464ac;
            if (v23 != (uint32_t)v2 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = (uint32_t)v2 << 4;
                v26 = (v7 << 4) | v24;
                *(uint8_t *)(((char *)(v8)) + v24) = 108;
                *(uint32_u *)&g_1474464ac = v23 + 1;
                if (v26 == v25) {
                    v27 = v25;
                    v28 = v27 & 0xf;
                    v17 = v27 >> 4;
                    *(uint32_u *)(((char *)(v1)) + v17 * 272 + (v28 << 4) + 16) = 108;
                    v18 = v28;
                    break;
                }
                v29 = v26;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) goto continue_142227b11;
                    v30 = v29;
                    v31 = v30 & 0xf;
                    v17 = v30 >> 4;
                    *(uint32_u *)(((char *)(v1)) + v17 * 272 + (v31 << 4) + 16) = 108;
                    v18 = v31;
                    *(ptr_u *)(((char *)(v1)) + v17 * 272 + (v18 << 4) + 24) = (void *)&g_148002b98;
                    return;
                continue_142227b11:
                    v32 = v29 + 1;
                    v29 = v32;
                } while (v25 != v29);
                v33 = v25;
                v34 = v33 & 0xf;
                v17 = v33 >> 4;
                *(uint32_u *)(((char *)(v1)) + v17 * 272 + (v34 << 4) + 16) = 108;
                v18 = v34;
                break;
            }
            v4 = v23;
        }
        v35 = v4 << 1;
        v36 = mulhi_u64((uint64_t)(v35 < 17 ? 16 : v35) * 100 + 86, 0x2f149902f149903) - 1;
        v37 = (v36 >> 1) | v36;
        v38 = (v37 >> 2) | v37;
        v39 = (v38 >> 4) | v38;
        v40 = (v39 >> 8) | v39;
        v41 = ((v40 >> 16) | v40) + 1;
        v42 = v41 >> 4;
        v43 = v42 * 272;
        v44 = (void *)sub_144d9c140(16, v43);
        *(ptr_u *)&g_1474464b0 = v44;
        *(uint32_u *)&g_1474464a8 = (uint32_t)(v41 >> 4);
        v45 = 0;
        do {
            *(uint64_u *)(((char *)(v44)) + v45) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v44)) + v45 + 8) = 0x8080808080808080;
            v45 = v45 + 272;
        } while (v43 != v45);
        if (!v3) {
            v46 = v42 - 1;
            v47 = (uint64_t)(uint32_t)v2 * 272 + (uint64_t)v1;
            v48 = v1;
            do {
                v49 = ((char *)(v48)) + 16;
                v50 = 0;
                do {
                    v51 = ((char *)(v48)) + v50;
                    if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b21;
                    v52 = ((char *)(v49)) + (v50 << 4);
                    v53 = *(uint32_u *)v52;
                    v54 = ((v53 >> 16) ^ v53) * 0x85ebca6b;
                    v55 = ((v54 >> 13) ^ v54) * 0xc2b2ae35;
                    v56 = (v55 >> 16) ^ v55;
                    v57 = v56 >> 7;
                    for (;;) {
                        v58 = v57 & v46;
                        v59 = ((char *)(v44)) + (uint64_t)v58 * 272;
                        v60 = *(uint128_t *)v59;
                        v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                        if (v61 != 0) break;
                        v57 = v58 + 1;
                    }
                    v62 = ctz32(v61);
                    *(uint8_t *)(((char *)(v59)) + v62) = (uint8_t)v56 & 0x7f;
                    *(uint128_u *)(((char *)(v59)) + (v62 << 4) + 16) = *(uint128_u *)v52;
                    *(uint8_t *)v51 = 128;
                continue_b21:
                    v50 = v50 + 1;
                } while (v50 != 16);
                v48 = ((char *)(v48)) + 272;
            } while ((uint64_t)v48 != v47);
        }
        if (v1 == NULL) {
            v1 = v44;
            v2 = (uint32_t)(v41 >> 4);
        } else {
            sub_144d9c130(((uint64_t)(v1)));
            v1 = *(ptr_u *)&g_1474464b0;
            v2 = *(uint32_u *)&g_1474464a8;
        }
    }
    *(ptr_u *)(((char *)(v1)) + v17 * 272 + (v18 << 4) + 24) = (void *)&g_148002b98;
    return;
}

void sub_142227b90(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1474464b0;
    v2 = *(uint32_u *)&g_1474464a8;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1474464ac = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1474464a8 = 0;
    *(uint64_u *)&g_1474464b0 = 0;
    return;
}

void sub_142227cd0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2;
    uint64_t v6, v7, v8, v9;
    bool v11;

    if (a1 != 1) {
        return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1474464b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1474464b8);
        if (*(uint32_u *)&g_1474464b8 == -1) {
            *(uint128_u *)&g_1474464a8 = 0;
            atexit(sub_142227b90);
            sub_1455db934(&g_1474464b8);
        }
    }
    v1 = *(uint32_u *)&g_1474464a8;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_1474464b0;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        sub_142227e30(((struct s_140014c20_0 *)(*(uint64_u *)(((char *)(v2)) + v9 + 8))));
        if (v4 == v3) {
            v10 = v3;
            goto continue_b18;
        }
        v10 = v4 + 1;
        for (;;) {
            v11 = v10 == v3;
            if (v10 >= v3) {
                if (v11) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto continue_b18;
            v10 = v10 + 1;
        }
        v10 = v3;
    continue_b18:
        v9 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
        v4 = v10;
    } while (v9 != v8);
    return;
}

void sub_142227e30(struct s_142227e30_0 *a1)
{
    struct s_142227e30_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint64_t local_30;

    local_30 = (uint64_t)a1;
    sub_145350ed0(&local_30, ((struct s_145350ed0_1 *)(local_40)));
    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_40));
    v2 = *(uint32_u *)&local_40[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, &local_44);
        v4 = local_44;
        if (*(uint64_u *)sub_14003b530(((struct class_146306520 *)(a1)), v4) != 0) {
            sub_144d9edb0(a1->f0x8_32, &local_48, v4);
            sub_144f66640(local_48, 1);
            sub_144d9edb0(a1->f0x8_32, &local_48, v4);
            sub_144f665e0(local_48);
        }
        sub_144eaa760(((struct s_144eaa760_0 *)(local_40)));
        v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_40));
        v5 = *(uint32_u *)&local_40[8];
        v3 = v5;
    } while (((v5 != -1) | (v1 != NULL)) != 0);
    return;
}

void sub_142227f10(void)
{
    uint32_t v1, v3, v4, v5, v11, v12, v13, v15, v18, v19;
    void *v2, *v14, *v16, *v17;
    uint64_t v6, v7, v8, v9;
    struct s_142227f10_34 *v10;
    bool v20;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (__builtin_expect(!!(*(int32_u *)&g_1474464b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1474464b8);
        if (__builtin_expect(!!(*(uint32_u *)&g_1474464b8 == -1), 0)) {
            *(uint128_u *)&g_1474464a8 = 0;
            atexit(sub_142227b90);
            sub_1455db934(&g_1474464b8);
        }
    }
    v1 = *(uint32_u *)&g_1474464a8;
    v2 = *(ptr_u *)&g_1474464b0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        v10 = ((struct s_1422272d0_34 *)(*(ptr_u *)(((char *)(v2)) + v9 + 8)));
        sub_142228150(((struct class_1461ced80 *)(v10)));
        v11 = v10->f0x10_32;
        if (__builtin_expect(!!(v10->f0xd4_32 < v11), 0)) {
            v12 = v10->f0xd0_32;
            v13 = (v11 + 31) >> 5;
            if (__builtin_expect(!!(v13 > v12), 0)) {
                local_50 = v12;
                v14 = (void *)sub_144f97130(v13 << 2);
                if (v12 == 0) {
                    v15 = 0;
                } else {
                    v16 = (void *)v10->f0xc8_64;
                    local_58 = (uint64_t)v14;
                    local_48 = (uint64_t)v16;
                    memcpy(v14, v16, (uint64_t)v12 << 2);
                    if (v16 == NULL) {
                        v15 = v12;
                    } else {
                        sub_144d9c130(((uint64_t)(v16)));
                        v15 = v10->f0xd0_32;
                    }
                }
                v17 = ((char *)(v14)) + ((uint64_t)v15 << 2);
                v18 = (v13 - v15) << 2;
                if (__builtin_expect(!!(v18 != 4), 0)) {
                    local_58 = (uint64_t)v14;
                    memset(v17, 0, v18);
                } else {
                    *(uint32_u *)v17 = 0;
                }
                v10->f0xd0_32 = v13;
                v10->f0xc8_64 = (uint64_t)v14;
            }
            v10->f0xd4_32 = v11;
        }
        if (v4 == v3) {
            v19 = v3;
            goto continue_b19;
        }
        v19 = v4 + 1;
        for (;;) {
            v20 = v19 == v3;
            if (v19 >= v3) {
                if (v20) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) goto continue_b19;
            v19 = v19 + 1;
        }
        v19 = v3;
    continue_b19:
        v9 = (uint64_t)(v19 >> 4) * 272 + (uint8_t)(v19 << 4) + 16;
        v4 = v19;
    } while (v9 != v8);
    return;
}

void sub_142228150(struct s_1419c2430_0 *a1)
{
    sub_142228170(((struct s_142227530_0 *)(a1)));
    sub_1419c2430(a1); return;
}

void sub_142228170(struct s_142228170_0 *a1)
{
    uint64_t v1, v4, v5;
    struct s_142228170_32 *v2;
    uint32_t v3;

    if (a1->f0xa8_8 == 0) {
        v1 = a1->f0x18_64;
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = a1->f0x10_32;
        v4 = sub_144fc21d0(((void *)((int8_t)a1->f0x27_8 < 0 ? (uint64_t)&a1->f0x18_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb))), 0);
        v5 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, (uint32_t)v4, v3);
        sub_145540ef0(((struct class_146628a10 *)(((char *)((void *)a1)) + 56)), (uint32_t)v5, 16);
        sub_14554f280(((struct s_1417c8b30_0 *)(((char *)((void *)a1)) + 128)), (uint32_t)v5);
        a1->f0x10_32 = v5;
        a1->f0xa8_8 = 1;
    }
    return;
}
