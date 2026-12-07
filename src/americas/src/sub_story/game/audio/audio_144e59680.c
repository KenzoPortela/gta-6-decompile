#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_14000f7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_14003b650.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040760.h"
#include "americas/src/sub_story/game/audio/audio_140040860.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140046000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14021ae50.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/camera/camera_1407e6c60.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/vfx/vfx_14129c590.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/audio/audio_1425af9f0.h"
#include "americas/src/sub_story/game/audio/audio_1443a6b40.h"
#include "americas/src/sub_story/game/audio/audio_1443b2830.h"
#include "americas/src/sub_story/game/audio/audio_1443c7bf0.h"
#include "americas/src/sub_story/game/audio/audio_144acf6e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9f6a0.h"
#include "americas/src/sub_story/game/audio/audio_144d9f6c0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/audio/audio_144e4c8a0.h"
#include "americas/src/sub_story/game/audio/audio_144e94fd0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/audio/audio_14512da80.h"
#include "americas/src/sub_story/game/audio/audio_1455aefc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145f0c2e0.h"

void sub_144e59680(struct s_144e59680_0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2, v3;
    void *v5;

    if (a1->f0x80c_8 == 0 && a1->f0x80b_8 == 0 && a1->f0x80d_8 == 0) {
        a1->f0x80c_8 = (uint8_t)sub_144e5a420(a1);
    }
    v1 = sub_144e597a0(a1);
    v2 = a1->f0x7c4_32;
    v3 = (uint8_t)v1 != 0 ? a1->f0x7f0_32 + 1 : 0;
    a1->f0x7f0_32 = v3;
    if ((uint8_t)v1 == 0 || v3 <= v2) {
        sub_144e598d0(a1);
        if (a1->f0x804_8 == 0) {
            sub_144e59a10(a1);
            sub_144e59960(a1);
        }
        if (__builtin_expect(!!(a1->f0x806_8 == 1), 0)) {
            sub_144e5e670(a1, __noarg, __noarg);
        }
        if (__builtin_expect(!!(a1->f0x805_8 == 1), 0)) {
            sub_144e5e450(a1, __noarg, __noarg, __noarg);
        }
        a1->f0x801_16 = 256;
        a1->f0x80a_8 = 0;
    } else {
        if (__builtin_expect(!!(a1->f0x80a_8 == 0), 0)) {
            v4 = 0;
            do {
                v5 = *(ptr_u *)((void *)a1 + (v4 << 3) + 1288);
                if (__builtin_expect(!!(v5 != NULL), 0)) {
                    VCALL(v5, 3)(v5);
                }
                v4 = v4 + 1;
            } while (v4 != 36);
        }
        a1->f0x801_16 = 256;
        a1->f0x80a_8 = 1;
    }
    return;
}

int8_t sub_144e597a0(struct s_144e597a0_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v6;
    int32_t v2;
    struct s_144e597a0_32 *v3;
    uint16_t v4;
    void *v5;
    uint64_t v7;
    struct class_1465f70e0 *v8;

    if (a1->f0x7dc_32 != 0) {
        return 0;
    }
    v1 = a1->f0x7c8_32;
    v2 = 0;
    while (v1 != (uint32_t)v2) {
        rax = sub_144dccae0(*(uint16_u *)((void *)a1 + ((int64_t)v2 << 1) + 1064));
        if (rax == 0) goto continue_b7;
        v3 = *(ptr_u *)&g_14a924088;
        v4 = *(uint16_u *)(rax + 24);
        if (v3->f0x14_32 <= v4) {
            rax = v4;
            goto continue_b7;
        }
        v5 = (void *)v3->f0x18_64;
        if (v5 == NULL) {
            rax = v4;
        } else {
            rax = (uint64_t)v4 * 2080;
            if (*(uint8_t *)(v5 + rax + 2058) != 1) {
                return 0;
            }
        }
    continue_b7:
        v6 = v2 + 1;
        v2 = v6;
    }
    v7 = 0;
    do {
        v8 = *(ptr_u *)((void *)a1 + (v7 << 3) + 1288);
        if (v8 == NULL) goto continue_b10;
        rax = (uint64_t)v8->vt->vf8;
        if (rax == (uint64_t)sub_144f6f700) goto continue_b10;
        if (rax != (uint64_t)class_1465f70e0__vf8) {
            if (rax != (uint64_t)class_1465f7140__vf8) {
                rax = ((fn_t)rax)(v8);
            } else {
                rax = class_1465f7140__vf8((struct class_1465f7140 *)v8);
            }
        } else {
            rax = class_1465f70e0__vf8(v8);
        }
        if ((uint8_t)rax == 0) {
            return 0;
        }
    continue_b10:
        v7 = v7 + 1;
    } while (v7 != 36);
    return 1;
}

int8_t class_1465f70e0__vf8(struct class_1465f70e0 *self)
{
    struct class_1465fa3f0 *v1;
    uint64_t v2, v3;

    v1 = (struct class_1465fa3f0 *)self->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 1;
    }
    v2 = (uint64_t)v1->vt->vf11__purecall;
    if (v2 != (uint64_t)class_1465fa3f0__vf11) {
        v3 = ((fn_t)v2)(v1, class_1465fa3f0__vf11);
    } else {
        v3 = ((int8_t (*)(FD_ANYARGS))class_1465fa3f0__vf11)(v1, 48);
    }
    return (uint8_t)v3 ^ 1;
}

void sub_144e598d0(struct s_144e598d0_0 *a1)
{
    uint32_t v1, v2, v3, v6;
    struct s_144e598d0_32 *v4;
    struct s_144e59ee0_0 *v5;

    v1 = a1->f0x7c8_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (struct s_144e598d0_32 *)sub_144dccae0(*(uint16_u *)((void *)a1 + ((int64_t)(int32_t)v2 << 1) + 1064));
        v5 = (struct s_144e59ee0_0 *)sub_144dccaf0(v4->f0x18_16);
        if (v5 != NULL) {
            sub_144e59ee0(v5, a1, v4);
            v3 = a1->f0x7c8_32;
        }
        v6 = v2 + 1;
        v2 = v6;
    } while (v2 < v3);
    return;
}

int8_t class_1465fa3f0__vf11(struct class_1465fa3f0 *self)
{
    struct s_144e59930_32 *v1;

    v1 = (struct s_144e59930_32 *)self->f0x88_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return (self->f0xa8_32 == 5) | (v1->f0x20_32 != 5);
    }
    return 0;
}

void sub_144e59960(struct s_144e59960_0 *a1)
{
    struct s_144e5a380_0 *v1;
    uint32_t v2, v3;
    uint8_t local_98[128];

    v1 = (struct s_144e5a380_0 *)a1->f0x7b0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = a1->f0x7d0_32;
        v3 = a1->f0x807_8 == 0 ? (v2 < 16 ? v2 : 16) : 1;
        if (v3 != 0) {
            memcpy(local_98, (void *)a1 + 1648, v3 << 3);
        }
        sub_144e5a380(v1, a1->f0x7b8_32);
        sub_144e5eb50(a1->f0x7b0_64, local_98, a1->f0x7f8_32, v3);
    }
    return;
}

int8_t class_1465f7140__vf8(struct class_1465f7140 *self)
{
    return self->f0x284_8 ^ 1;
}

void sub_144e59a10(struct s_144e59a10_0 *a1)
{
    uint32_t v1, v6, v9, v10, v13, v14, v15;
    int32_t v2;
    uint64_t v3, v4, v5, v7, v11, v16;
    struct class_1465f5140 *v8;
    uint128_t v12;
    uint8_t local_1c8[32];
    uint8_t local_1a8[372];

    v1 = a1->f0x7d0_32;
    *(uint32_u *)&local_1a8[360] = v1;
    *(uint64_u *)&local_1a8[364] = a1->f0x7f8_64;
    v2 = 0;
    while (v1 != (uint32_t)v2) {
        v3 = v2;
        v4 = v3 << 3;
        *(uint64_u *)(local_1c8 + v4 + 32) = *(uint64_u *)((void *)a1 + v4 + 1648);
        v5 = v3 << 1;
        *(uint16_u *)(local_1c8 + v5 + 320) = *(uint16_u *)((void *)a1 + v5 + 1576);
        v6 = v2 + 1;
        v2 = v6;
    }
    v7 = 0;
    do {
        v8 = *(ptr_u *)((void *)a1 + (v7 << 3) + 1288);
        if (v8 == NULL) goto continue_b6;
        v9 = v8->f0x14_32;
        if (v9 != *(uint32_u *)&local_1a8[364]) {
            sub_144e5e980(local_1a8, v9);
        }
        v10 = v8->f0x18_32;
        if (__builtin_expect(!!(v10 != *(uint32_u *)&local_1a8[368]), 0)) {
            sub_1443a8530(local_1a8, v10);
        }
        sub_144e59bc0(v8, local_1a8);
        v11 = (uint64_t)v8->vt->vf9;
        if (v11 == (uint64_t)sub_144e59bb0) {
            v12 = sub_144e59bb0();
        } else if (v11 != (uint64_t)class_1465f5140__vf9) {
            v12 = ((fn_t)v11)(v8);
        } else if (v8->f0x12_8 != 0) {
            v12 = 0;
        } else {
            v12 = v8->f0x2ac_32;
        }
        a1->f0x7bc_f32 = as_f32((uint32_t)v12) + a1->f0x7bc_f32;
    continue_b6:
        v7 = v7 + 1;
    } while (v7 != 36);
    v13 = *(uint32_u *)&local_1a8[364];
    if (a1->f0x800_8 == 0) {
        v14 = a1->f0x7f8_32;
        if (__builtin_expect(!!(v13 != v14), 0)) {
            sub_144e5e980(local_1a8, v14);
        }
        v15 = a1->f0x7fc_32;
        if (*(uint32_u *)&local_1a8[368] == v15) {
            a1->f0x804_8 = 1;
            return;
        }
        v16 = v15;
    } else {
        if (__builtin_expect(!!(v13 == 0), 0)) {
            sub_144e5e980(local_1a8, 1);
        }
        if (*(uint32_u *)&local_1a8[368] != 1) {
            a1->f0x804_8 = 1;
            return;
        }
        v16 = 0;
    }
    sub_1443a8530(local_1a8, v16);
    a1->f0x804_8 = 1;
    return;
}

uint128_t sub_144e59bb0(void)
{
    return 0;
}

void sub_144e59bc0(struct class_1465f5140 *a1, struct s_140040870_1 *a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1->vt->vf10__purecall;
    if (v1 == (uint64_t)class_1465f5140__vf10) {
        ((void (*)(FD_ANYARGS))class_1465f5140__vf10)(a1, a2, 0); return;
    }
    if (v1 == (uint64_t)class_1465f70e0__vf10) {
        ((uint64_t (*)(FD_ANYARGS))class_1465f70e0__vf10)((struct class_1465f70e0 *)a1, a2, 144); return;
    }
    if (v1 == (uint64_t)class_1465f6fc0__vf10) {
        ((void (*)(FD_ANYARGS))class_1465f6fc0__vf10)((struct class_1465f6fc0 *)a1, a2, 112); return;
    }
    ((fn_t)v1)(a1, a2, class_1465f6fc0__vf10); return;
}

void class_1465f5140__vf10(struct class_1465f5140 *self, struct s_144e59c00_1 *a2)
{
    uint64_t v1, v2, v3, v9, v10, v11, v13, v14, v19, v20, v21, v22, v25, v26;
    int32_t v4, v6, v7, v8, v16;
    struct s_144e59c00_32 *v5;
    int32_t v12, v18, v24;
    void *v15, *v17, *v23;
    uint8_t local_178[312];

    v1 = (uint64_t)local_178 & 0xffffffffffffff80;
    if (self->f0x12_8 != 0) {
        return;
    }
    if (self->f0x2b0_8 != 1) {
        return;
    }
    v2 = v1 + 160;
    *(uint32_u *)v2 = 0;
    *(v256_t *)(v1 + 256) = v256(0, 0, 0, 0);
    v3 = v1 + 224;
    *(v256_t *)v3 = v256(0, 0, 0, 0);
    v4 = a2->f0x168_32;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_14a923120;
        v6 = 0;
        v7 = 0;
        v8 = v4;
        do {
            v9 = (int32_t)v6;
            v10 = (uint64_t)a2 + (v9 << 1) + 288;
            if (*(uint16_u *)v10 == 0xffff) goto continue_b8;
            if (!((*(uint64_u *)((void *)self + ((uint64_t)(v6 >> 6) << 3) + 8) >> ((uint64_t)v6 & 0x3f)) & 1)) goto continue_b8;
            v11 = sub_144e59e00(v5);
            v12 = *(uint32_u *)v2;
            if ((uint32_t)v11 == 0xffff) {
                if (v12 == 0) {
                    return;
                }
                v13 = (int64_t)v12 << 2;
                v14 = 0;
                do {
                    sub_144e59e70(*(uint64_u *)&g_14a923120, *(uint32_u *)(v1 + v14 + 128));
                    v14 = v14 + 4;
                } while (v13 != v14);
                return;
            }
            *(uint32_u *)v2 = v12 + 1;
            *(uint32_u *)(v1 + ((int64_t)v12 << 2) + 128) = v11;
            v15 = (void *)sub_144d9f6a0(v5->f0x28_64, (uint32_t)v11);
            *(ptr_u *)(v1 + ((uint64_t)v7 << 3) + 224) = v15;
            memcpy(v15, *(uint64_u *)((void *)a2 + (v9 << 3)), 1024);
            *(uint16_u *)(v1 + ((int64_t)(int32_t)v7 << 1) + 120) = *(uint16_u *)v10;
            v8 = a2->f0x168_32;
            v7 = v7 + 1;
        continue_b8:
            v16 = v6 + 1;
            v6 = v16;
        } while (v6 < v8);
    }
    v17 = (void *)self + 32;
    sub_140040ec0(v17, v3, v1 + 120);
    v18 = self->f0x2a8_32;
    if (__builtin_expect(!!(v18 != -1), 0)) {
        v19 = (int64_t)v18 * 160;
        v20 = v19 + (uint64_t)g_14a92312c;
        if (*(uint32_u *)v20 != 0) {
            v21 = v19 + (uint64_t)g_14a923128;
            v22 = 0;
            v23 = (void *)&g_14a923134 + v19;
            do {
                sub_144e95290(v17, *(uint32_u *)(v21 + (v22 << 3) + 8), v23);
                v22 = v22 + 1;
                v23 = v23 + 8;
            } while (v22 < *(uint32_u *)v20);
        }
    }
    v24 = *(uint32_u *)v2;
    if (v24 != 0) {
        v25 = (int64_t)v24 << 2;
        v26 = 0;
        do {
            sub_144e59e70(*(uint64_u *)&g_14a923120, *(uint32_u *)(v1 + v26 + 128));
            v26 = v26 + 4;
        } while (v25 != v26);
    }
    return;
}

int32_t sub_144e59e00(struct s_144e59e00_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v12;
    bool v9;
    uint64_t v11;

    v1 = a1->f0x4_32;
    v2 = a1->f0x8_32;
    for (;;) {
        if (v1 == v2) {
            return 0xffff;
        }
        v3 = a1->f0x0_32;
        v4 = v3 - 1;
        for (;;) {
            v5 = a1->f0x4_32;
            v6 = v5 + 1;
            v7 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v5 & v4) << 2));
            if (v7 != v6) goto continue_144e59e5a;
            v8 = atomic_cas32((uint64_t)&a1->f0x4_32, v5, v6);
            v9 = v5 == v8;
            v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
            if (v5 == v8) {
                v11 = (uint64_t)(v10 & v4) << 2;
                v12 = *(uint32_u *)(a1->f0x18_64 + v11);
                *(uint32_u *)(a1->f0x10_64 + v11) = v5 + v3;
                break;
            }
        continue_144e59e5a:
            if (v6 > v7) goto continue_144e59e5c;
        }
        return v12;
    continue_144e59e5c:
        v1 = a1->f0x4_32;
        v2 = a1->f0x8_32;
    }
}

void sub_144e59e70(struct s_144e59e70_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v12;
    uint64_t v4, v10, v11;
    bool v9;

    if (a2 > 0xfffe) {
        return;
    }
    v1 = a1->f0x0_32;
    if (a1->f0x8_32 - a1->f0x4_32 >= v1) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = a1->f0x8_32;
        for (;;) {
            v5 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)v4 & v3) << 2));
            if (v5 != (uint32_t)v4) {
                v6 = a1->f0x8_32;
                if (v5 < (uint32_t)v4) break;
                v4 = v6;
            } else {
                v7 = v4 + 1;
                v8 = atomic_cas32((uint64_t)&a1->f0x8_32, (uint32_t)v4, v7);
                v9 = (uint32_t)v4 == v8;
                v10 = v9 ? v4 : (uint64_t)v8;
                if ((uint32_t)v4 == v8) {
                    v11 = (uint64_t)((uint32_t)v10 & v3) << 2;
                    *(uint32_u *)(a1->f0x18_64 + v11) = a2;
                    *(uint32_u *)(a1->f0x10_64 + v11) = v7;
                    return;
                }
                v4 = v10;
            }
        }
        v12 = a1->f0x0_32;
        v2 = v12;
    } while (v6 - a1->f0x4_32 < v2);
    return;
}

void sub_144e59ee0(struct s_144e59ee0_0 *a1, struct s_144e59ee0_1 *a2, struct s_144e59ee0_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1, v18;
    uint32_t v2, v5, v8, v10, v11, v13, v14;
    uint64_t v3, v4, v6, v7, v9, v12;
    uint128_t v15, v16, v17;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[72];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = 1;
    if (a1->f0x809_8 != 0 && (a1->f0x803_8 != 1 || a1->f0x7dc_32 == 0)) {
        v1 = a1->f0x7c8_32 != 0;
    }
    if (a3 == NULL) {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    *(uint32_u *)&local_60[4] = 0;
    *(uint32_u *)&local_50[4] = 0;
    v2 = a1->f0x7d0_32;
    v3 = (((uint64_t)v2 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)&local_128 - v3;
    v5 = (a3->f0x18_32 >> 24) & 0x3f;
    v6 = (uint32_t)(((uint64_t)v5 << 3) + 23) & 0xfffffff0;
    __chkstk();
    v7 = v4 - v6;
    *(uint64_u *)&local_60[8] = v4;
    *(uint32_u *)local_60 = v2;
    *(uint64_u *)&local_50[8] = v7;
    *(uint32_u *)local_50 = v5 + 1;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v8 = 0;
    } else {
        v9 = 0;
        v8 = 0;
        do {
            if (a1->f0x807_8 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    *(ptr_u *)&local_a8[64] = a3;
                    sub_1455db994();
                    a3 = *(ptr_u *)&local_a8[64];
                }
                if (!((a3->f0x0_64 >> (v9 & 0x3f)) & 1)) goto continue_b10;
            }
            *(uint64_u *)(v4 + ((uint64_t)v8 << 3)) = *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)v9 << 3) + 1648);
            v8 = v8 + 1;
        continue_b10:
            v10 = (uint32_t)v9 + 1;
            v9 = v10;
        } while (v10 < a1->f0x7d0_32);
        *(uint32_u *)&local_60[4] = v8;
    }
    if (a2->f0x7d0_32 == 0) {
        v11 = 0;
    } else {
        v12 = 0;
        v11 = 0;
        do {
            if (__builtin_expect(!!(a2->f0x807_8 == 0), 0)) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (!((a3->f0x8_64 >> (v12 & 0x3f)) & 1)) goto continue_b22;
            }
            *(uint64_u *)(v7 + ((uint64_t)v11 << 3)) = *(uint64_u *)((void *)a2 + ((int64_t)(int32_t)v12 << 3) + 1648);
            v11 = v11 + 1;
        continue_b22:
            v13 = (uint32_t)v12 + 1;
            v12 = v13;
        } while (v13 < a2->f0x7d0_32);
        *(uint32_u *)&local_50[4] = v11;
    }
    if (__builtin_expect(!!(a1->f0x808_8 != 0), 0)) {
        sub_1425af9f0(local_60, local_50, *(uint32_u *)&g_149ab3c74);
    } else {
        v14 = a1->f0x7f8_32;
        if (__builtin_expect(!!(v14 != 1), 0)) {
            if (__builtin_expect(!!(v14 != 0), 0)) {
                return;
            }
            if (__builtin_expect(!!(a2->f0x7f8_32 == 0), 0)) {
                sub_1443a89a0(a1, v11, local_60, local_50);
            } else {
                *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_e8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_a8 = v256(0, 0, 0, 0);
                if (a3->f0x14_16 == 0xffff) {
                    v15 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    v16 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                } else {
                    sub_144e5a2e0(a3, local_e8, local_a8);
                    v15 = *(uint128_t *)local_e8;
                    v16 = *(uint128_t *)local_a8;
                }
                local_118 = v15;
                local_128 = v16;
                *(ptr_u *)(v7 - 16) = local_60;
                *(ptr_u *)(v7 - 8) = local_50;
                sub_1443a8d20(a1, v8, &local_128, &local_118, __unset(stack_28), __unset(stack_30));
            }
        } else {
            *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_e8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            if (__builtin_expect(!!(a3->f0x14_16 == 0xffff), 0)) {
                *(uint64_u *)local_e8 = 0x3f8000003f800000;
                *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
                *(uint64_u *)&local_e8[16] = 0x3f8000003f800000;
                *(uint64_u *)&local_e8[24] = 0x3f8000003f800000;
                *(uint64_u *)&local_e8[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_e8[40] = 0x3f8000003f800000;
                *(uint64_u *)local_a8 = 0x3f8000003f800000;
                *(uint64_u *)&local_a8[8] = 0x3f8000003f800000;
                *(uint64_u *)&local_a8[16] = 0x3f8000003f800000;
                *(uint64_u *)&local_a8[24] = 0x3f8000003f800000;
                *(uint64_u *)&local_a8[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_a8[40] = 0x3f8000003f800000;
                *(uint64_u *)&local_e8[48] = 0x3f8000003f800000;
                *(uint64_u *)&local_e8[56] = 0x3f8000003f800000;
                *(uint64_u *)&local_a8[48] = 0x3f8000003f800000;
                *(uint64_u *)&local_a8[56] = 0x3f8000003f800000;
            } else {
                sub_144e5a2e0(a3, local_e8, local_a8);
            }
            if (a2->f0x7f8_32 == 0) {
                v17 = *(uint128_t *)local_a8;
                local_f8 = *(uint128_t *)local_e8;
                local_108 = v17;
                *(ptr_u *)(v7 - 16) = local_50;
                *(ptr_u *)(v7 - 24) = local_60;
                *(ptr_u *)(v7 - 32) = &local_f8;
                sub_1443a85f0(a1, v8, v11, &local_108, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            } else {
                v18 = a2->f0x807_8;
                *(ptr_u *)(v7 - 16) = local_60;
                *(ptr_u *)(v7 - 8) = local_50;
                *(ptr_u *)(v7 - 24) = local_e8;
                *(ptr_u *)(v7 - 32) = local_a8;
                sub_144e5b6d0(a1, v8, v11, v18, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
            }
        }
    }
    return;
}

void sub_144e5a2e0(struct s_144e5a2e0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    struct s_144e5a2e0_32 *v2;
    v256_t v3, v5;
    uint64_t v4;

    v1 = a1->f0x18_32;
    v2 = (struct s_144e5a2e0_32 *)sub_144e4c9d0((uint32_t)(int16_t)a1->f0x14_16);
    if (__builtin_expect(!!((v1 & 0x38000000) != 0), 0)) {
        v3 = *(v256_u *)v2;
        *(v256_u *)(a2 + 32) = *(v256_u *)((void *)v2 + 32);
        *(v256_u *)a2 = v3;
        v4 = sub_144e4c9d0((uint32_t)(int16_t)a1->f0x16_16);
        v5 = *(v256_u *)(v4 + 32);
        *(v256_u *)a3 = *(v256_u *)v4;
        *(v256_u *)(a3 + 32) = v5;
    } else {
        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        *(uint128_t *)a2 = *(uint128_t *)v2;
        *(uint64_u *)(a2 + 16) = v2->f0x10_64;
        *(uint64_u *)(a2 + 24) = 0;
        *(v256_u *)(a3 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a3 = v256(0, 0, 0, 0);
        *(uint128_t *)a3 = *(uint128_t *)v2;
        *(uint64_u *)(a3 + 16) = v2->f0x10_64;
        *(uint64_u *)(a3 + 24) = 0;
    }
    return;
}

void sub_144e5a380(struct s_144e5a380_0 *a1, uint128_t a2)
{
    float v1;
    int32_t v2;

    v1 = as_f32((uint32_t)a2) * 187.5f;
    v2 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v1);
    a1->f0xa3a0_32 = v2;
    a1->f0x8d0_32 = v2;
    a1->f0x11a4_32 = v2;
    a1->f0x1a78_32 = v2;
    a1->f0x234c_32 = v2;
    a1->f0x2c20_32 = v2;
    a1->f0x34f4_32 = v2;
    a1->f0x3dc8_32 = v2;
    a1->f0x469c_32 = v2;
    a1->f0x4f70_32 = v2;
    a1->f0x5844_32 = v2;
    a1->f0x6118_32 = v2;
    a1->f0x69ec_32 = v2;
    a1->f0x72c0_32 = v2;
    a1->f0x7b94_32 = v2;
    a1->f0x8468_32 = v2;
    a1->f0x8d3c_32 = v2;
    return;
}

int32_t sub_144e5a420(void *a1)
{
    uint64_t rsi;
    uint64_t v1;
    struct s_144e5a420_32 *v2;
    struct s_140040760_0 *v3;

    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a1 + (v1 << 3) + 1288);
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (v2 == NULL) break;
        if (v2->f0x1c_32 != 16) goto continue_b5;
        v3 = (struct s_140040760_0 *)v2->f0x20_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_140040760(v3) != 0) goto continue_b5;
        }
        if (v2->f0x12_8 != 0) goto continue_b5;
        if ((uint8_t)sub_144e5ac00(v2->f0x20_64) == 0) {
            rsi = 0;
            break;
        }
    continue_b5:
        if (v1 == 35) break;
        v1 = v1 + 1;
    }
    return rsi;
}

uint64_t class_1465f70e0__vf10(struct class_1465f70e0 *self, struct s_144e5a490_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t rax;
    uint64_t v1, v5, v7, v8, v9, v11, v12, v14, v16, v17, v18, v19, v21, v23, v24, v25, v26, v28, v29,
        v69;
    struct class_1465fa3f0 *v2, *v3, *v4, *v6, *v22;
    float v10, v15;
    v256_t v13, v34, v36, v38;
    void *v20, *v30, *v31, *v32, *v33, *v35, *v37, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47,
        *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63,
        *v64, *v65, *v66, *v67;
    uint8_t v27, v68;
    uint8_t local_278[544];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = (uint64_t)local_278 & 0xffffffffffffff80;
    v2 = (struct class_1465fa3f0 *)self->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        rax = sub_140040760(v2);
        if ((uint8_t)rax != 0) {
            v3 = (struct class_1465fa3f0 *)self->f0x20_64;
            rax = (uint64_t)v3->vt->vf5__purecall;
            if (__builtin_expect(!!(rax != (uint64_t)class_1465fa3f0__vf5), 0)) {
                rax = ((fn_t)rax)(v3, class_1465fa3f0__vf5);
            } else {
                if (v3->f0x88_64 == 0) goto L_b36;
                rax = ((int32_t (*)(FD_ANYARGS))sub_140040760)(v3, 224);
            }
            if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
                rax = sub_144e5ac00(self->f0x20_64);
                if ((uint8_t)rax == 0) {
                    if (self->f0x12_8 == 1) {
                        v4 = (struct class_1465fa3f0 *)self->f0x20_64;
                        rax = v4->vt->vf11__purecall(v4);
                        if ((uint8_t)rax == 0) goto L_b36;
                    }
                    if (self->f0x11_8 == 0) {
                        v5 = 0;
                    } else {
                        v5 = (rax & 0xffffffffffffff00) | (uint8_t)(a2->f0x16c_32 == 1);
                    }
                    if ((uint8_t)v5 == 0) {
                        return v5;
                    }
                    v5 = self->f0x8_64;
                    if ((uint32_t)popcnt64(v5) != 1) {
                        return v5;
                    }
                    if (self->f0x30_8 == 1) {
                        v6 = (struct class_1465fa3f0 *)self->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v5 = self->f0x8_64;
                        }
                        v7 = v1 + 88;
                        *(uint64_u *)v7 = v5;
                        v9 = (uint64_t)v6->vt->vf4__purecall;
                        v8 = self->f0x10_8;
                        if (__builtin_expect(!!(v9 != (uint64_t)class_1465fa3f0__vf4), 0)) {
                            *(uint64_u *)(v1 - 16) = v7;
                            v5 = ((fn_t)v9)(v6, a2, 256, v8);
                        } else {
                            *(uint64_u *)(v1 - 16) = v7;
                            v5 = class_1465fa3f0__vf4(v6, a2, 256, v8, __unset(stack_28));
                        }
                        return v5;
                    }
                    v10 = self->f0x28_f32;
                    if (!(v10 > 0.0f)) {
                        return v5;
                    }
                    memset(v1 + 224, 0, 288);
                    if (self->f0x10_8 == 0) {
                        v11 = v1;
                        v12 = 0;
                    } else {
                        v13 = zext256_32(self->f0x2c_32);
                        v14 = v1 + 160;
                        v15 = v10 * *(float_u *)(g_149ce1100 + ((uint64_t)*(uint8_t *)&g_149ce110c << 2));
                        v16 = v1 + 96;
                        *(v256_t *)v16 = v_shuffle32x8(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0);
                        v17 = v1 + 128;
                        *(v256_t *)v17 = v_shuffle32x8(zext256_32(as_u32(v15)), zext256_32(as_u32(v15)), 0, 0, 0, 0, 0, 0, 0, 0);
                        v18 = 0;
                        v11 = v1;
                        do {
                            if (!((*(uint64_u *)((void *)self + (v18 >> 6 << 3) + 8) >> (v18 & 0x3f)) & 1) || *(uint16_u *)((void *)a2 + (v18 << 1) + 288) == 0xffff) goto continue_b24;
                            __chkstk();
                            v11 = (v11 - 1024) & 0xffffffffffffff80;
                            v19 = v18 << 3;
                            *(uint64_u *)(v1 + v19 + 224) = v11;
                            sub_14512e470(v11, 1024);
                            v20 = *(ptr_u *)((void *)a2 + v19);
                            memcpy(v11, v20, 1024);
                            v21 = v1 + 192;
                            *(v256_t *)v21 = *(v256_t *)v17;
                            sub_144e5b4e0(v20, v21);
                            if (__builtin_expect(!!(1.0f > self->f0x2c_f32), 1)) {
                                *(v256_t *)v14 = *(v256_t *)v16;
                                sub_144e5b4e0(v11, v14);
                            }
                        continue_b24:
                            v12 = self->f0x10_8;
                            v18 = v18 + 1;
                        } while (v18 < v12);
                    }
                    v22 = (struct class_1465fa3f0 *)self->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v12 = (v12 & 0xffffffffffffff00) | self->f0x10_8;
                    }
                    v23 = (uint8_t)v12;
                    v24 = v1 + 80;
                    v25 = (uint64_t)v22->vt->vf4__purecall;
                    *(uint64_u *)v24 = self->f0x8_64;
                    if (v25 != (uint64_t)class_1465fa3f0__vf4) {
                        *(uint64_u *)(v11 - 16) = v24;
                        v26 = ((fn_t)v25)(v22, a2, 256, v23);
                    } else {
                        *(uint64_u *)(v11 - 16) = v24;
                        v26 = class_1465fa3f0__vf4(v22, a2, 256, v23, __unset(stack_28));
                    }
                    v27 = self->f0x10_8;
                    v5 = (v26 & 0xffffffffffffff00) | v27;
                    if (v27 == 0) {
                        return v5;
                    }
                    v28 = 0;
                    for (;;) {
                        if ((*(uint64_u *)((void *)self + (v28 >> 6 << 3) + 8) >> (v28 & 0x3f)) & 1 && *(uint16_u *)((void *)a2 + (v28 << 1) + 288) != 0xffff) {
                            if (__builtin_expect(!!(self->f0x2c_f32 > 0.0f), 0)) {
                                v29 = v28 << 3;
                                v30 = *(ptr_u *)(v1 + v29 + 224);
                                v31 = (void *)a2 + v29;
                                v32 = *(ptr_u *)v31;
                                v33 = v30 + 32;
                                v34 = *(v256_t *)v33;
                                v35 = v30 + 64;
                                v36 = *(v256_t *)v35;
                                v37 = v30 + 96;
                                v38 = *(v256_t *)v37;
                                *(v256_t *)v30 = v_fadd32x8(*(v256_t *)v30, *(v256_u *)v32);
                                *(v256_t *)v33 = v_fadd32x8(v34, *(v256_u *)(v32 + 32));
                                *(v256_t *)v35 = v_fadd32x8(v36, *(v256_u *)(v32 + 64));
                                *(v256_t *)v37 = v_fadd32x8(v38, *(v256_u *)(v32 + 96));
                                v39 = v30 + 128;
                                *(v256_t *)v39 = v_fadd32x8(*(v256_t *)v39, *(v256_u *)(v32 + 128));
                                v40 = v30 + 160;
                                *(v256_t *)v40 = v_fadd32x8(*(v256_t *)v40, *(v256_u *)(v32 + 160));
                                v41 = v30 + 192;
                                *(v256_t *)v41 = v_fadd32x8(*(v256_t *)v41, *(v256_u *)(v32 + 192));
                                v42 = v30 + 224;
                                *(v256_t *)v42 = v_fadd32x8(*(v256_t *)v42, *(v256_u *)(v32 + 224));
                                v43 = v30 + 256;
                                *(v256_t *)v43 = v_fadd32x8(*(v256_t *)v43, *(v256_u *)(v32 + 256));
                                v44 = v30 + 288;
                                *(v256_t *)v44 = v_fadd32x8(*(v256_t *)v44, *(v256_u *)(v32 + 288));
                                v45 = v30 + 320;
                                *(v256_t *)v45 = v_fadd32x8(*(v256_t *)v45, *(v256_u *)(v32 + 320));
                                v46 = v30 + 352;
                                *(v256_t *)v46 = v_fadd32x8(*(v256_t *)v46, *(v256_u *)(v32 + 352));
                                v47 = v30 + 384;
                                *(v256_t *)v47 = v_fadd32x8(*(v256_t *)v47, *(v256_u *)(v32 + 384));
                                v48 = v30 + 416;
                                *(v256_t *)v48 = v_fadd32x8(*(v256_t *)v48, *(v256_u *)(v32 + 416));
                                v49 = v30 + 448;
                                *(v256_t *)v49 = v_fadd32x8(*(v256_t *)v49, *(v256_u *)(v32 + 448));
                                v50 = v30 + 480;
                                *(v256_t *)v50 = v_fadd32x8(*(v256_t *)v50, *(v256_u *)(v32 + 480));
                                v51 = v30 + 512;
                                *(v256_t *)v51 = v_fadd32x8(*(v256_t *)v51, *(v256_u *)(v32 + 512));
                                v52 = v30 + 544;
                                *(v256_t *)v52 = v_fadd32x8(*(v256_t *)v52, *(v256_u *)(v32 + 544));
                                v53 = v30 + 576;
                                *(v256_t *)v53 = v_fadd32x8(*(v256_t *)v53, *(v256_u *)(v32 + 576));
                                v54 = v30 + 608;
                                *(v256_t *)v54 = v_fadd32x8(*(v256_t *)v54, *(v256_u *)(v32 + 608));
                                v55 = v30 + 640;
                                *(v256_t *)v55 = v_fadd32x8(*(v256_t *)v55, *(v256_u *)(v32 + 640));
                                v56 = v30 + 672;
                                *(v256_t *)v56 = v_fadd32x8(*(v256_t *)v56, *(v256_u *)(v32 + 672));
                                v57 = v30 + 704;
                                *(v256_t *)v57 = v_fadd32x8(*(v256_t *)v57, *(v256_u *)(v32 + 704));
                                v58 = v30 + 736;
                                *(v256_t *)v58 = v_fadd32x8(*(v256_t *)v58, *(v256_u *)(v32 + 736));
                                v59 = v30 + 768;
                                *(v256_t *)v59 = v_fadd32x8(*(v256_t *)v59, *(v256_u *)(v32 + 768));
                                v60 = v30 + 800;
                                *(v256_t *)v60 = v_fadd32x8(*(v256_t *)v60, *(v256_u *)(v32 + 800));
                                v61 = v30 + 832;
                                *(v256_t *)v61 = v_fadd32x8(*(v256_t *)v61, *(v256_u *)(v32 + 832));
                                v62 = v30 + 864;
                                *(v256_t *)v62 = v_fadd32x8(*(v256_t *)v62, *(v256_u *)(v32 + 864));
                                v63 = v30 + 896;
                                *(v256_t *)v63 = v_fadd32x8(*(v256_t *)v63, *(v256_u *)(v32 + 896));
                                v64 = v30 + 928;
                                *(v256_t *)v64 = v_fadd32x8(*(v256_t *)v64, *(v256_u *)(v32 + 928));
                                v65 = v30 + 960;
                                *(v256_t *)v65 = v_fadd32x8(*(v256_t *)v65, *(v256_u *)(v32 + 960));
                                v66 = v30 + 992;
                                *(v256_t *)v66 = v_fadd32x8(*(v256_t *)v66, *(v256_u *)(v32 + 992));
                                v67 = (void *)memcpy(*(uint64_u *)v31, v30, 1024);
                                v5 = ((uint64_t)v67 & 0xffffffffffffff00) | self->f0x10_8;
                            }
                        }
                        v28 = v28 + 1;
                        if (v28 >= (uint8_t)v5) {
                            return v5;
                        }
                    }
                }
            }
        }
    }
L_b36:
    v68 = self->f0x10_8;
    v5 = (rax & 0xffffffffffffff00) | v68;
    if (v68 == 0) {
        return v5;
    }
    v69 = 0;
    do {
        if (!((*(uint64_u *)((void *)self + (v69 >> 6 << 3) + 8) >> (v69 & 0x3f)) & 1)) goto continue_b39;
        if (*(uint16_u *)((void *)a2 + (v69 << 1) + 288) != 0xffff && self->f0x30_8 == 1) {
            sub_144d9f6c0(*(uint64_u *)((void *)a2 + (v69 << 3)));
            v5 = (v5 & 0xffffffffffffff00) | self->f0x10_8;
        }
    continue_b39:
        v69 = v69 + 1;
    } while (v69 < (uint8_t)v5);
    return v5;
}

int32_t sub_144e5ac00(struct s_144e5ac00_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x1f_8 & 1;
}

uint64_t class_1465fa3f0__vf4(struct class_1465fa3f0 *self, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3, *v4;
    int32_t v2, v7;
    uint64_t v5, v6;

    v1 = (void *)a5;
    if (a4 == 0) {
        v2 = 0;
        v3 = NULL;
        v4 = NULL;
    } else {
        v5 = 0;
        v2 = 0;
        v3 = NULL;
        v4 = NULL;
        do {
            if (!((*(uint64_u *)(v1 + ((uint64_t)((uint32_t)v5 >> 6) << 3)) >> (v5 & 0x3f)) & 1)) goto continue_b3;
            v6 = (int32_t)v5;
            if (*(uint16_u *)(a2 + (v6 << 1) + 288) == 0xffff) goto continue_b3;
            if (v2 != 0) {
                if (v2 == 1) {
                    v4 = *(ptr_u *)(a2 + (v6 << 3));
                }
            } else {
                v3 = *(ptr_u *)(a2 + (v6 << 3));
            }
            v2 = v2 + 1;
        continue_b3:
            v7 = (uint32_t)v5 + 1;
            v5 = v7;
        } while (a4 != v7);
    }
    if ((int32_t)self->f0xa8_32 < 3) {
        return a3;
    }
    if (v2 == 1) {
        return sub_144e5acc0(self, v3, a3);
    }
    if (__builtin_expect(!!(v2 == 2), 0)) {
        return sub_1443b2a40(self, v3, v4, a3);
    }
    return a3;
}

uint64_t sub_144e5acc0(struct class_1465fa3f0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v11, *v12;
    int32_t v2, v10;
    uint64_t v3, v7, v13;
    int32_t v4, v6, v8;
    struct s_144e5acc0_32 *v5;
    uint128_t v9;
    uint8_t local_70[16];
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = (void *)sub_144e5b020();
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a1->f0xa8_32 == 3) {
        if ((uint8_t)sub_140299090(a1->f0x98_64) == 0) {
            if ((uint8_t)sub_140045f20((void *)a1 + 152) != 0) {
                a1->f0xa8_32 = 4;
            }
        }
    }
    v2 = a3 << 2;
    v3 = sub_144e5b090(a1, a2);
    v4 = a1->f0xa8_32;
    if (__builtin_expect(!!(v4 == 5), 1)) {
        v5 = (struct s_144e5acc0_32 *)a1->f0x68_64;
        if (v5->f0xc_32 != 0) {
            sub_140046000(a1);
            return memset(a2, 0, (int64_t)v2);
        }
        if (v5->f0x4_32 != a1->f0x78_32) {
            sub_140046000(a1);
            return memset(a2, 0, (int64_t)v2);
        }
        *(uint64_u *)local_70 = 0;
        if ((uint8_t)sub_144e5b1c0(v1, a1->f0xac_32, 1, a1->f0x60_32, a1->f0x7c_32 + 1, local_58, local_70) != 0) {
            v6 = a1->f0x5c_32;
            v7 = *(uint64_u *)local_70;
            sub_144e5b0e0(a1->f0x98_64, a1->f0xa0_64, 1, v6, v7);
            sub_144e5b0e0(a1->f0x98_64, a1->f0xa0_64, 1, (v6 + 1) & 3, v7 + 1024);
            v8 = (v6 & 3) ^ 2;
            sub_144e5b0e0(a1->f0x98_64, a1->f0xa0_64, 1, v8, v7 + 2048);
            sub_144e5b0e0(a1->f0x98_64, a1->f0xa0_64, 1, (v8 + 1) & 3, v7 + 3072);
            v9 = v_sub32x4((uint128_t)a1->f0x7c_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
            a1->f0x7c_64 = v9;
            sub_144e5b250(v1, a1->f0xac_32, 1, a1->f0x60_32, (uint32_t)v9, (uint32_t)(v9 >> 32));
        }
        a1->f0xa8_32 = ((uint64_t)(a1->f0x90_64 == 0) << 1) + 2;
        sub_144e5b050(a1);
        sub_144e5b1a0(a1);
        v10 = a1->f0xa8_32;
        v3 = (uint32_t)v3;
    } else {
        v10 = v4;
    }
    if (v10 == 4) {
        if ((uint8_t)v3 == 0 || a1->f0x1d_8 != 0) goto L_b6;
        *(uint64_u *)local_70 = 0;
        local_60 = 0;
        v3 = sub_144e5b1c0(v1, a1->f0xac_32, 1, a1->f0x60_32, a1->f0x80_32, local_70, &local_60);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
            v11 = (void *)sub_144e5b150(a1->f0x98_64, a1->f0xa0_64, 0);
            v12 = *(ptr_u *)local_70;
            memcpy(v12, v11, 4096);
            v13 = local_60;
            *(uint32_u *)&local_70[12] = 0;
            *(uint64_u *)local_58 = 0x3f8000003f800000;
            *(ptr_u *)&local_58[8] = v12;
            *(uint64_u *)&local_58[16] = v13;
            *(uint64_u *)&local_58[24] = 0;
            if ((uint8_t)sub_144e5b010() != 0) {
                a1->f0x78_32 = *(uint32_u *)&local_70[12];
                a1->f0xa8_32 = 5;
            }
            v3 = sub_144e5b220(a1->f0x98_64, a1->f0xa0_64);
        }
        v10 = a1->f0xa8_32;
    }
    if (v10 <= 3) {
        return v3;
    }
L_b6:
    v1 = (void *)memcpy(a2, sub_144e5b060(a1), (int64_t)v2);
    return (uint64_t)v1;
}

int8_t sub_144e5b010(void)
{
    uint64_t rcx;
    uint64_t rdx;

    return sub_144e5b200(rcx, rdx);
}

void *sub_144e5b020(void)
{
    struct s_144e5b020_33 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14a924088 + 0x3dd70);
    if (v1 == NULL || v1->f0x4c8_8 == 0) {
        v1 = NULL;
    }
    return (void *)v1;
}

void sub_144e5b050(struct class_1465fa3f0 *a1)
{
    a1->f0x1e_8 = 0;
    a1->f0x1f_8 = 0;
    return;
}

uint64_t sub_144e5b060(struct class_1465fa3f0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x5c_32;
    v2 = v1 + 1;
    a1->f0x5c_32 = v2 < 4 ? v2 : 0;
    return sub_144e5b120(a1->f0x98_64, a1->f0xa0_64, 1, v1);
}

int8_t sub_144e5b090(struct class_1465fa3f0 *a1, void *a2)
{
    uint32_t v1;
    bool v2;

    v1 = a1->f0x58_32;
    a1->f0x58_32 = v1 + 1;
    sub_144e5b0e0(a1->f0x98_64, a1->f0xa0_64, 0, v1, a2);
    v2 = a1->f0x58_32 > 3;
    if (__builtin_expect(!!(v2), 0)) {
        a1->f0x58_32 = 0;
    }
    return v2;
}

void sub_144e5b0e0(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2;

    v1 = (void *)a5;
    v2 = (void *)sub_144e5b120(a1, a2, a3, a4);
    if (v2 == NULL) {
        return;
    }
    memcpy(v2, v1, 1024); return;
}

void *sub_144e5b120(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;

    if (__builtin_expect(!!(a4 > 3 || a1 == 0), 0)) {
        v1 = NULL;
    } else {
        v1 = (void *)(sub_144e5b150(a1, a2, a3) + ((uint64_t)(a4 << 8) << 2));
    }
    return v1;
}

void *sub_144e5b150(uint64_t a1, uint64_t a2, uint32_t a3)
{
    float v1, v2;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return NULL;
    }
    if (__builtin_expect(!!(a3 == 0), 0)) {
        return (void *)a1;
    }
    if ((int64_t)a2 < 0) {
        v1 = (float)(int64_t)(((uint32_t)a2 & 1) | (a2 >> 1));
        v2 = v1 + v1;
    } else {
        v2 = (float)(int64_t)a2;
    }
    a1 = a1 + ((uint64_t)(uint32_t)f32_to_i64_trunc(v2 * 0.125f) << 2);
    return (void *)a1;
}

void sub_144e5b1a0(struct class_1465fa3f0 *a1)
{
    if (__builtin_expect(!!(a1->f0xb0_8 == 1), 0)) {
        a1->f0xb0_8 = 0;
        a1->vt->vf7__purecall(a1); return;
    }
    return;
}

int32_t sub_144e5b1c0(void *a1, int32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = ((uint128_t)a7 << 64) | a6;
    return sub_144e5b290(a1 + (int64_t)a2 * 1224, a3, a4, v1, __unset(stack_28), __unset(stack_30));
}

int8_t sub_144e5b200(uint64_t a1, uint64_t a2)
{
    bool v1;

    v1 = (uint32_t)XDspSubmitCommand(a2, a1)   == 0;
    return v1;
}

void *sub_144e5b220(uint64_t a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)sub_144e5b150(a1, a2, 0);
    if (v1 == NULL) {
        return v1;
    }
    return memset(v1, 0, 4096);
}

int32_t sub_144e5b250(void *a1, int32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    return sub_144e5b3c0(a1 + (int64_t)a2 * 1224, a3, a4, a5, a6);
}

int32_t sub_144e5b290(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    void *v2;
    struct s_144e5b350_0 *v3;
    uint32_t v4;
    uint64_t v5;
    uint128_t local_68;
    uint32_t local_4c;

    v1 = ((uint128_t)a6 << 64) | a5;
    v2 = a1 + 1184;
    sub_140004b40(v2);
    local_4c = 0;
    v3 = (struct s_144e5b350_0 *)sub_144e5b320(a1, a2, &local_4c);
    v4 = local_4c;
    local_68 = v1;
    v5 = sub_144e5b350(v3, v4, a3, a4, __unset(stack_28), __unset(stack_30));
    sub_144d9dab0(v2);
    return v5;
}

void *sub_144e5b320(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 == 0) {
        v1 = 0;
        v2 = 8;
    } else {
        v1 = 192;
        v2 = 40;
    }
    *(uint32_u *)a3 = v2;
    return a1 + v1;
}

int8_t sub_144e5b350(struct s_144e5b350_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint8_t v3;
    uint64_t v4, v5;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (a2 == 0) {
        v3 = 0;
    } else {
        v4 = a2;
        v5 = 1;
        v3 = 1;
        while (a1->f0x14_32 != a4 || a1->f0x10_32 != a3) {
            v3 = v5 < v4;
            if (v5 == v4) {
                return v3 & 1;
            }
            a1 = (void *)a1 + 24;
            v5 = v5 + 1;
        }
        *(uint64_u *)v1 = a1->f0x0_64;
        *(uint64_u *)v2 = a1->f0x8_64;
    }
    return v3 & 1;
}

int32_t sub_144e5b3c0(void *a1, uint32_t a2, int32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    void *v3;
    struct s_144e5b450_0 *v4;
    uint64_t v5;
    uint32_t local_3c;

    if (__builtin_expect(!!(a3 < 0), 0)) {
        v1 = 0;
    } else {
        v2 = a5;
        v3 = a1 + 1184;
        sub_140004b40(v3);
        local_3c = 0;
        v4 = (struct s_144e5b450_0 *)sub_144e5b320(a1, a2, &local_3c);
        v5 = sub_144e5b450(v4, local_3c, (uint32_t)a3, a4, v2);
        sub_144d9dab0(v3);
        v1 = v5;
    }
    return v1;
}

int32_t sub_144e5b450(struct s_144e5b450_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a5;
    if (a2 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = 1;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        for (;;) {
            if (a1->f0x14_32 == a4 && a1->f0x10_32 == a3) break;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 < v3);
            if (__builtin_expect(!!(v4 == v3), 1)) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            a1 = (void *)a1 + 24;
            v4 = v4 + 1;
        }
        a1->f0x14_32 = v1;
        memset(a1->f0x0_64, 0, 4096);
        memset(a1->f0x8_64, 0, 4096);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_144e5b4e0(void *a1, void *a2)
{
    v256_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18,
        *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32;

    v1 = *(v256_t *)a2;
    *(v256_t *)a1 = v_fmul32x8(v1, *(v256_u *)a1);
    v2 = a1 + 32;
    *(v256_t *)v2 = v_fmul32x8(v1, *(v256_u *)v2);
    v3 = a1 + 64;
    *(v256_t *)v3 = v_fmul32x8(v1, *(v256_u *)v3);
    v4 = a1 + 96;
    *(v256_t *)v4 = v_fmul32x8(v1, *(v256_u *)v4);
    v5 = a1 + 128;
    *(v256_t *)v5 = v_fmul32x8(v1, *(v256_u *)v5);
    v6 = a1 + 160;
    *(v256_t *)v6 = v_fmul32x8(v1, *(v256_u *)v6);
    v7 = a1 + 192;
    *(v256_t *)v7 = v_fmul32x8(v1, *(v256_u *)v7);
    v8 = a1 + 224;
    *(v256_t *)v8 = v_fmul32x8(v1, *(v256_u *)v8);
    v9 = a1 + 256;
    *(v256_t *)v9 = v_fmul32x8(v1, *(v256_u *)v9);
    v10 = a1 + 288;
    *(v256_t *)v10 = v_fmul32x8(v1, *(v256_u *)v10);
    v11 = a1 + 320;
    *(v256_t *)v11 = v_fmul32x8(v1, *(v256_u *)v11);
    v12 = a1 + 352;
    *(v256_t *)v12 = v_fmul32x8(v1, *(v256_u *)v12);
    v13 = a1 + 384;
    *(v256_t *)v13 = v_fmul32x8(v1, *(v256_u *)v13);
    v14 = a1 + 416;
    *(v256_t *)v14 = v_fmul32x8(v1, *(v256_u *)v14);
    v15 = a1 + 448;
    *(v256_t *)v15 = v_fmul32x8(v1, *(v256_u *)v15);
    v16 = a1 + 480;
    *(v256_t *)v16 = v_fmul32x8(v1, *(v256_u *)v16);
    v17 = a1 + 512;
    *(v256_t *)v17 = v_fmul32x8(v1, *(v256_u *)v17);
    v18 = a1 + 544;
    *(v256_t *)v18 = v_fmul32x8(v1, *(v256_u *)v18);
    v19 = a1 + 576;
    *(v256_t *)v19 = v_fmul32x8(v1, *(v256_u *)v19);
    v20 = a1 + 608;
    *(v256_t *)v20 = v_fmul32x8(v1, *(v256_u *)v20);
    v21 = a1 + 640;
    *(v256_t *)v21 = v_fmul32x8(v1, *(v256_u *)v21);
    v22 = a1 + 672;
    *(v256_t *)v22 = v_fmul32x8(v1, *(v256_u *)v22);
    v23 = a1 + 704;
    *(v256_t *)v23 = v_fmul32x8(v1, *(v256_u *)v23);
    v24 = a1 + 736;
    *(v256_t *)v24 = v_fmul32x8(v1, *(v256_u *)v24);
    v25 = a1 + 768;
    *(v256_t *)v25 = v_fmul32x8(v1, *(v256_u *)v25);
    v26 = a1 + 800;
    *(v256_t *)v26 = v_fmul32x8(v1, *(v256_u *)v26);
    v27 = a1 + 832;
    *(v256_t *)v27 = v_fmul32x8(v1, *(v256_u *)v27);
    v28 = a1 + 864;
    *(v256_t *)v28 = v_fmul32x8(v1, *(v256_u *)v28);
    v29 = a1 + 896;
    *(v256_t *)v29 = v_fmul32x8(v1, *(v256_u *)v29);
    v30 = a1 + 928;
    *(v256_t *)v30 = v_fmul32x8(v1, *(v256_u *)v30);
    v31 = a1 + 960;
    *(v256_t *)v31 = v_fmul32x8(v1, *(v256_u *)v31);
    v32 = a1 + 992;
    *(v256_t *)v32 = v_fmul32x8(v1, *(v256_u *)v32);
    return;
}

void sub_144e5b6d0(struct s_144e5b6d0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v9, *v10, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35, *v37, *v39, *v41, *v43,
        *v45, *v47, *v49, *v51, *v53, *v55, *v57, *v59, *v61, *v63, *v65, *v67, *v68, *v69, *v71, *v72,
        *v73, *v81, *v82, *v84, *v86, *v88, *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98,
        *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v112,
        *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126,
        *v127, *v128, *v129, *v130, *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139, *v140,
        *v141, *v142, *v143, *v145, *v153, *v154, *v161, *v162, *v164, *v166, *v168, *v169, *v170, *v171,
        *v172, *v173, *v174, *v175, *v176, *v177, *v178, *v179, *v180, *v181, *v182, *v183, *v184, *v185,
        *v186, *v187, *v188, *v189, *v190, *v191, *v192, *v193, *v194, *v195, *v196, *v197, *v198, *v199,
        *v200, *v201, *v202, *v203, *v204, *v205, *v206, *v207, *v208, *v209, *v210, *v211, *v212, *v213,
        *v214, *v215, *v216, *v217, *v218, *v219, *v220, *v221, *v222, *v223, *v236, *v238, *v240, *v242,
        *v244, *v246, *v248, *v250, *v252, *v254, *v256, *v258, *v260, *v262, *v264, *v266, *v268, *v270,
        *v272, *v274, *v276, *v278, *v280, *v282, *v283, *v284, *v286, *v287, *v288, *v290, *v292, *v293,
        *v294, *v296, *v298, *v300, *v301, *v302, *v303, *v304, *v305, *v306, *v307, *v308, *v309, *v310,
        *v311, *v312, *v313, *v314, *v315, *v316, *v317, *v318, *v319, *v320, *v321, *v322, *v323, *v324,
        *v325, *v326, *v327, *v339, *v340, *v352, *v354, *v356, *v358, *v360, *v362, *v364, *v366, *v368,
        *v370, *v372, *v374, *v376, *v378, *v380, *v382, *v384, *v386, *v388, *v390, *v392, *v394, *v396,
        *v398, *v399, *v400, *v402, *v403, *v404, *v412, *v413, *v415, *v417, *v419, *v420, *v421, *v422,
        *v423, *v424, *v425, *v426, *v427, *v428, *v429, *v430, *v431, *v432, *v433, *v434, *v435, *v436,
        *v437, *v438, *v439, *v440, *v441, *v442, *v443, *v444, *v445, *v446, *v447, *v448, *v449, *v450,
        *v451, *v452, *v453, *v454, *v455, *v456, *v457, *v458, *v459, *v460, *v461, *v462, *v463, *v464,
        *v465, *v466, *v467, *v468, *v469, *v470, *v471, *v472, *v473, *v474, *v476, *v477, *v478, *v483,
        *v484, *v486, *v488, *v490, *v491, *v492, *v493, *v494, *v495, *v496, *v497, *v498, *v499, *v500,
        *v501, *v502, *v503, *v504, *v505, *v506, *v507, *v508, *v509, *v510, *v511, *v512, *v513, *v514,
        *v515, *v516, *v517, *v518, *v519, *v520, *v521, *v522, *v523, *v524, *v525, *v526, *v527, *v528,
        *v529, *v530, *v531, *v532, *v533, *v534, *v535, *v536, *v537, *v538, *v539, *v540, *v541, *v542,
        *v543, *v544, *v545, *v560, *v561, *v562, *v567, *v569, *v571, *v573, *v575, *v577, *v579, *v581,
        *v583, *v585, *v587, *v589, *v591, *v593, *v595, *v597, *v599, *v601, *v603, *v605, *v607, *v608,
        *v609, *v610, *v612, *v613, *v615;
    struct s_144e5b6d0_33 *v3;
    struct s_144e5b6d0_32 *v4;
    float v5, v8, v552;
    uint64_t v6, v7, v146, v149, v152, v291, v333, v334;
    v256_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38,
        v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v62, v64, v66, v70, v74, v79, v80, v83,
        v85, v87, v144, v155, v156, v157, v158, v159, v160, v163, v165, v167, v224, v229, v230, v231,
        v232, v233, v234, v235, v237, v239, v241, v243, v245, v247, v249, v251, v253, v255, v257, v259,
        v261, v263, v265, v267, v269, v271, v273, v275, v277, v279, v281, v285, v289, v295, v297, v299,
        v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v353, v355, v357, v359, v361,
        v363, v365, v367, v369, v371, v373, v375, v377, v379, v381, v383, v385, v387, v389, v391, v393,
        v395, v397, v401, v405, v410, v411, v414, v416, v418, v475, v479, v480, v481, v482, v485, v487,
        v489, v546, v553, v554, v555, v556, v557, v558, v559, v563, v564, v565, v566, v568, v570, v572,
        v574, v576, v578, v580, v582, v584, v586, v588, v590, v592, v594, v596, v598, v600, v602, v604,
        v606, v611, v614;
    uint128_t v75, v76, v77, v78, v147, v148, v150, v151, v225, v226, v227, v228, v329, v330, v331, v332,
        v335, v336, v337, v338, v406, v407, v408, v409, v547, v548, v549, v550, v551;
    int64_t v328;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (struct s_144e5b6d0_33 *)a7;
    v4 = (struct s_144e5b6d0_32 *)a8;
    if (__builtin_expect(!!(a3 < a2), 0)) {
        v5 = *(float_u *)&g_149ab81a4;
        v6 = 0;
        do {
            v7 = v6 << 2;
            v8 = *(float_u *)(v1 + v7);
            if (!(v8 > 1e-5f)) goto continue_144e5bef3;
            v9 = *(ptr_u *)v4->f0x8_64;
            if (v9 == NULL) goto continue_144e5bef3;
            v10 = *(ptr_u *)(v3->f0x8_64 + (v6 << 3));
            if (v10 == NULL) goto continue_144e5bef3;
            v11 = v_shuffle32x8(zext256_32(as_u32(v8)), zext256_32(as_u32(v8)), 0, 0, 0, 0, 0, 0, 0, 0);
            v12 = zext256_32(*(uint32_u *)(v2 + v7));
            v13 = v_shuffle32x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0);
            if (ne1_256(and256(v_fcmp_une32x8(v11, v13), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                v14 = v_fsub32x8(v13, v11);
                v15 = v_fmuladd32x8(v14, *(v256_t *)&g_14615f3e0, v11);
                v16 = v_fmuladd32x8(v14, *(v256_t *)&g_14615f400, v11);
                v17 = v_fmuladd32x8(v14, *(v256_t *)&g_14615f420, v11);
                v18 = v_fmuladd32x8(v14, *(v256_u *)&g_14615f440, v11);
                v19 = v_fmul32x8(v256(0x3e0000003e000000, 0x3e0000003e000000, 0x3e0000003e000000, 0x3e0000003e000000), v14);
                v20 = v_fadd32x8(v15, v19);
                *(v256_t *)v9 = v_fmuladd32x8(v15, *(v256_t *)v10, *(v256_u *)v9);
                v21 = v9 + 32;
                v22 = v_fadd32x8(v16, v19);
                *(v256_t *)v21 = v_fmuladd32x8(v16, *(v256_t *)(v10 + 32), *(v256_u *)v21);
                v23 = v9 + 64;
                v24 = v_fadd32x8(v17, v19);
                *(v256_t *)v23 = v_fmuladd32x8(v17, *(v256_t *)(v10 + 64), *(v256_u *)v23);
                v25 = v9 + 96;
                v26 = v_fadd32x8(v18, v19);
                *(v256_t *)v25 = v_fmuladd32x8(v18, *(v256_t *)(v10 + 96), *(v256_u *)v25);
                v27 = v9 + 128;
                v28 = v_fadd32x8(v20, v19);
                *(v256_t *)v27 = v_fmuladd32x8(v20, *(v256_t *)(v10 + 128), *(v256_u *)v27);
                v29 = v9 + 160;
                v30 = v_fadd32x8(v22, v19);
                *(v256_t *)v29 = v_fmuladd32x8(v22, *(v256_t *)(v10 + 160), *(v256_u *)v29);
                v31 = v9 + 192;
                v32 = v_fadd32x8(v24, v19);
                *(v256_t *)v31 = v_fmuladd32x8(v24, *(v256_t *)(v10 + 192), *(v256_u *)v31);
                v33 = v9 + 224;
                v34 = v_fadd32x8(v26, v19);
                *(v256_t *)v33 = v_fmuladd32x8(v26, *(v256_t *)(v10 + 224), *(v256_u *)v33);
                v35 = v9 + 256;
                v36 = v_fadd32x8(v28, v19);
                *(v256_t *)v35 = v_fmuladd32x8(v28, *(v256_t *)(v10 + 256), *(v256_u *)v35);
                v37 = v9 + 288;
                v38 = v_fadd32x8(v30, v19);
                *(v256_t *)v37 = v_fmuladd32x8(v30, *(v256_t *)(v10 + 288), *(v256_u *)v37);
                v39 = v9 + 320;
                v40 = v_fadd32x8(v32, v19);
                *(v256_t *)v39 = v_fmuladd32x8(v32, *(v256_t *)(v10 + 320), *(v256_u *)v39);
                v41 = v9 + 352;
                v42 = v_fadd32x8(v34, v19);
                *(v256_t *)v41 = v_fmuladd32x8(v34, *(v256_t *)(v10 + 352), *(v256_u *)v41);
                v43 = v9 + 384;
                v44 = v_fadd32x8(v36, v19);
                *(v256_t *)v43 = v_fmuladd32x8(v36, *(v256_t *)(v10 + 384), *(v256_u *)v43);
                v45 = v9 + 416;
                v46 = v_fadd32x8(v38, v19);
                *(v256_t *)v45 = v_fmuladd32x8(v38, *(v256_t *)(v10 + 416), *(v256_u *)v45);
                v47 = v9 + 448;
                v48 = v_fadd32x8(v40, v19);
                *(v256_t *)v47 = v_fmuladd32x8(v40, *(v256_t *)(v10 + 448), *(v256_u *)v47);
                v49 = v9 + 480;
                v50 = v_fadd32x8(v42, v19);
                *(v256_t *)v49 = v_fmuladd32x8(v42, *(v256_t *)(v10 + 480), *(v256_u *)v49);
                v51 = v9 + 512;
                v52 = v_fadd32x8(v44, v19);
                *(v256_t *)v51 = v_fmuladd32x8(v44, *(v256_t *)(v10 + 512), *(v256_u *)v51);
                v53 = v9 + 544;
                v54 = v_fadd32x8(v46, v19);
                *(v256_t *)v53 = v_fmuladd32x8(v46, *(v256_t *)(v10 + 544), *(v256_u *)v53);
                v55 = v9 + 576;
                v56 = v_fadd32x8(v48, v19);
                *(v256_t *)v55 = v_fmuladd32x8(v48, *(v256_t *)(v10 + 576), *(v256_u *)v55);
                v57 = v9 + 608;
                v58 = v_fadd32x8(v50, v19);
                *(v256_t *)v57 = v_fmuladd32x8(v50, *(v256_t *)(v10 + 608), *(v256_u *)v57);
                v59 = v9 + 640;
                v60 = v_fadd32x8(v52, v19);
                *(v256_t *)v59 = v_fmuladd32x8(v52, *(v256_t *)(v10 + 640), *(v256_u *)v59);
                v61 = v9 + 672;
                v62 = v_fadd32x8(v54, v19);
                *(v256_t *)v61 = v_fmuladd32x8(v54, *(v256_t *)(v10 + 672), *(v256_u *)v61);
                v63 = v9 + 704;
                v64 = v_fadd32x8(v56, v19);
                *(v256_t *)v63 = v_fmuladd32x8(v56, *(v256_t *)(v10 + 704), *(v256_u *)v63);
                v65 = v9 + 736;
                v66 = v_fadd32x8(v58, v19);
                *(v256_t *)v65 = v_fmuladd32x8(v58, *(v256_t *)(v10 + 736), *(v256_u *)v65);
                v67 = v9 + 768;
                *(v256_t *)v67 = v_fmuladd32x8(v60, *(v256_t *)(v10 + 768), *(v256_u *)v67);
                v68 = v9 + 800;
                *(v256_t *)v68 = v_fmuladd32x8(v62, *(v256_t *)(v10 + 800), *(v256_u *)v68);
                v69 = v9 + 832;
                v70 = v_fadd32x8(v66, v19);
                *(v256_t *)v69 = v_fmuladd32x8(v64, *(v256_t *)(v10 + 832), *(v256_u *)v69);
                v71 = v9 + 864;
                *(v256_t *)v71 = v_fmuladd32x8(v66, *(v256_t *)(v10 + 864), *(v256_u *)v71);
                v72 = v9 + 896;
                *(v256_t *)v72 = v_fmuladd32x8(v_fadd32x8(v60, v19), *(v256_t *)(v10 + 896), *(v256_u *)v72);
                v73 = v9 + 928;
                *(v256_t *)v73 = v_fmuladd32x8(v_fadd32x8(v62, v19), *(v256_t *)(v10 + 928), *(v256_u *)v73);
                v74 = v_fmuladd32x8(v_fadd32x8(v64, v19), *(v256_t *)(v10 + 960), *(v256_u *)(v9 + 960));
                v75 = trunc128_256(v74);
                v76 = extract128_256(v74, 128);
                v77 = trunc128_256(v70);
                v78 = extract128_256(v70, 128);
            } else {
                v79 = *(v256_t *)v9;
                v80 = *(v256_t *)v10;
                if (eq1_256(and256(v_fcmp_une32x8(v13, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                    *(v256_t *)v9 = v_fadd32x8(v79, v80);
                    v81 = v9 + 32;
                    v82 = v9 + 64;
                    v83 = *(v256_t *)v82;
                    v84 = v9 + 96;
                    v85 = *(v256_t *)v84;
                    v86 = v9 + 128;
                    v87 = *(v256_t *)v86;
                    *(v256_t *)v81 = v_fadd32x8(*(v256_t *)v81, *(v256_u *)(v10 + 32));
                    *(v256_t *)v82 = v_fadd32x8(v83, *(v256_u *)(v10 + 64));
                    *(v256_t *)v84 = v_fadd32x8(v85, *(v256_u *)(v10 + 96));
                    *(v256_t *)v86 = v_fadd32x8(v87, *(v256_u *)(v10 + 128));
                    v88 = v9 + 160;
                    *(v256_t *)v88 = v_fadd32x8(*(v256_t *)v88, *(v256_u *)(v10 + 160));
                    v89 = v9 + 192;
                    *(v256_t *)v89 = v_fadd32x8(*(v256_t *)v89, *(v256_u *)(v10 + 192));
                    v90 = v9 + 224;
                    *(v256_t *)v90 = v_fadd32x8(*(v256_t *)v90, *(v256_u *)(v10 + 224));
                    v91 = v9 + 256;
                    *(v256_t *)v91 = v_fadd32x8(*(v256_t *)v91, *(v256_u *)(v10 + 256));
                    v92 = v9 + 288;
                    *(v256_t *)v92 = v_fadd32x8(*(v256_t *)v92, *(v256_u *)(v10 + 288));
                    v93 = v9 + 320;
                    *(v256_t *)v93 = v_fadd32x8(*(v256_t *)v93, *(v256_u *)(v10 + 320));
                    v94 = v9 + 352;
                    *(v256_t *)v94 = v_fadd32x8(*(v256_t *)v94, *(v256_u *)(v10 + 352));
                    v95 = v9 + 384;
                    *(v256_t *)v95 = v_fadd32x8(*(v256_t *)v95, *(v256_u *)(v10 + 384));
                    v96 = v9 + 416;
                    *(v256_t *)v96 = v_fadd32x8(*(v256_t *)v96, *(v256_u *)(v10 + 416));
                    v97 = v9 + 448;
                    *(v256_t *)v97 = v_fadd32x8(*(v256_t *)v97, *(v256_u *)(v10 + 448));
                    v98 = v9 + 480;
                    *(v256_t *)v98 = v_fadd32x8(*(v256_t *)v98, *(v256_u *)(v10 + 480));
                    v99 = v9 + 512;
                    *(v256_t *)v99 = v_fadd32x8(*(v256_t *)v99, *(v256_u *)(v10 + 512));
                    v100 = v9 + 544;
                    *(v256_t *)v100 = v_fadd32x8(*(v256_t *)v100, *(v256_u *)(v10 + 544));
                    v101 = v9 + 576;
                    *(v256_t *)v101 = v_fadd32x8(*(v256_t *)v101, *(v256_u *)(v10 + 576));
                    v102 = v9 + 608;
                    *(v256_t *)v102 = v_fadd32x8(*(v256_t *)v102, *(v256_u *)(v10 + 608));
                    v103 = v9 + 640;
                    *(v256_t *)v103 = v_fadd32x8(*(v256_t *)v103, *(v256_u *)(v10 + 640));
                    v104 = v9 + 672;
                    *(v256_t *)v104 = v_fadd32x8(*(v256_t *)v104, *(v256_u *)(v10 + 672));
                    v105 = v9 + 704;
                    *(v256_t *)v105 = v_fadd32x8(*(v256_t *)v105, *(v256_u *)(v10 + 704));
                    v106 = v9 + 736;
                    *(v256_t *)v106 = v_fadd32x8(*(v256_t *)v106, *(v256_u *)(v10 + 736));
                    v107 = v9 + 768;
                    *(v256_t *)v107 = v_fadd32x8(*(v256_t *)v107, *(v256_u *)(v10 + 768));
                    v108 = v9 + 800;
                    *(v256_t *)v108 = v_fadd32x8(*(v256_t *)v108, *(v256_u *)(v10 + 800));
                    v109 = v9 + 832;
                    *(v256_t *)v109 = v_fadd32x8(*(v256_t *)v109, *(v256_u *)(v10 + 832));
                    v110 = v9 + 864;
                    *(v256_t *)v110 = v_fadd32x8(*(v256_t *)v110, *(v256_u *)(v10 + 864));
                    v111 = v9 + 896;
                    *(v256_t *)v111 = v_fadd32x8(*(v256_t *)v111, *(v256_u *)(v10 + 896));
                    v112 = v9 + 928;
                    *(v256_t *)v112 = v_fadd32x8(*(v256_t *)v112, *(v256_u *)(v10 + 928));
                    v113 = v9 + 960;
                    *(v256_t *)v113 = v_fadd32x8(*(v256_t *)v113, *(v256_u *)(v10 + 960));
                    v114 = v9 + 992;
                    *(v256_t *)v114 = v_fadd32x8(*(v256_t *)v114, *(v256_u *)(v10 + 992));
                    a1->f0x7bc_f32 = v5 + a1->f0x7bc_f32;
                    goto continue_144e5bef3;
                }
                *(v256_t *)v9 = v_fmuladd32x8(v13, v80, v79);
                v115 = v9 + 32;
                *(v256_t *)v115 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 32), *(v256_u *)v115);
                v116 = v9 + 64;
                *(v256_t *)v116 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 64), *(v256_u *)v116);
                v117 = v9 + 96;
                *(v256_t *)v117 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 96), *(v256_u *)v117);
                v118 = v9 + 128;
                *(v256_t *)v118 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 128), *(v256_u *)v118);
                v119 = v9 + 160;
                *(v256_t *)v119 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 160), *(v256_u *)v119);
                v120 = v9 + 192;
                *(v256_t *)v120 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 192), *(v256_u *)v120);
                v121 = v9 + 224;
                *(v256_t *)v121 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 224), *(v256_u *)v121);
                v122 = v9 + 256;
                *(v256_t *)v122 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 256), *(v256_u *)v122);
                v123 = v9 + 288;
                *(v256_t *)v123 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 288), *(v256_u *)v123);
                v124 = v9 + 320;
                *(v256_t *)v124 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 320), *(v256_u *)v124);
                v125 = v9 + 352;
                *(v256_t *)v125 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 352), *(v256_u *)v125);
                v126 = v9 + 384;
                *(v256_t *)v126 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 384), *(v256_u *)v126);
                v127 = v9 + 416;
                *(v256_t *)v127 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 416), *(v256_u *)v127);
                v128 = v9 + 448;
                *(v256_t *)v128 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 448), *(v256_u *)v128);
                v129 = v9 + 480;
                *(v256_t *)v129 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 480), *(v256_u *)v129);
                v130 = v9 + 512;
                *(v256_t *)v130 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 512), *(v256_u *)v130);
                v131 = v9 + 544;
                *(v256_t *)v131 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 544), *(v256_u *)v131);
                v132 = v9 + 576;
                *(v256_t *)v132 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 576), *(v256_u *)v132);
                v133 = v9 + 608;
                *(v256_t *)v133 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 608), *(v256_u *)v133);
                v134 = v9 + 640;
                *(v256_t *)v134 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 640), *(v256_u *)v134);
                v135 = v9 + 672;
                *(v256_t *)v135 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 672), *(v256_u *)v135);
                v136 = v9 + 704;
                *(v256_t *)v136 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 704), *(v256_u *)v136);
                v137 = v9 + 736;
                *(v256_t *)v137 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 736), *(v256_u *)v137);
                v138 = v9 + 768;
                *(v256_t *)v138 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 768), *(v256_u *)v138);
                v139 = v9 + 800;
                *(v256_t *)v139 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 800), *(v256_u *)v139);
                v140 = v9 + 832;
                *(v256_t *)v140 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 832), *(v256_u *)v140);
                v141 = v9 + 864;
                *(v256_t *)v141 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 864), *(v256_u *)v141);
                v142 = v9 + 896;
                *(v256_t *)v142 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 896), *(v256_u *)v142);
                v143 = v9 + 928;
                *(v256_t *)v143 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 928), *(v256_u *)v143);
                v144 = v_fmuladd32x8(v13, *(v256_t *)(v10 + 960), *(v256_u *)(v9 + 960));
                v75 = trunc128_256(v144);
                v76 = extract128_256(v144, 128);
                v77 = trunc128_256(v13);
                v78 = extract128_256(v13, 128);
            }
            *(v256_t *)(v9 + 960) = concat256_128(v76, v75);
            v145 = v9 + 992;
            *(v256_t *)v145 = v_fmuladd32x8(concat256_128(v78, v77), *(v256_t *)(v10 + 992), *(v256_u *)v145);
            a1->f0x7bc_f32 = v5 + a1->f0x7bc_f32;
        continue_144e5bef3:
            v6 = v6 + 1;
        } while (a2 != v6);
    } else if (a2 != 1) {
        if (__builtin_expect(!!(a2 == 0), 1)) {
            return;
        }
        v146 = 0;
        do {
            if (v146 > 16) {
                v147 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v148 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            } else {
                v149 = v146 << 2;
                v150 = *(uint32_u *)(v1 + v149);
                v151 = *(uint32_u *)(v2 + v149);
                v147 = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
                v148 = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
            }
            if (__builtin_expect(!!((a1->f0x807_8 & (uint8_t)a4) == 0), 1)) {
                if (((v_fcmp_une32x4(v147, u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_une32x4(v148, u128(0x3f8000003f800000, 0x3f8000003f800000))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    if ((v_fcmp_uge32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v147) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v148)) != 0) goto continue_b34;
                    }
                    v152 = v146 << 3;
                    v153 = *(ptr_u *)(v4->f0x8_64 + v152);
                    if (v153 == NULL) goto continue_b34;
                    v154 = *(ptr_u *)(v3->f0x8_64 + v152);
                    if (__builtin_expect(!!(v154 == NULL), 0)) {
                        sub_144d9f6c0(v153);
                        a4 = (uint32_t)a4;
                        goto continue_b34;
                    }
                    v155 = zext256_32((uint32_t)v148);
                    v156 = v_shuffle32x8(v155, v155, 0, 0, 0, 0, 0, 0, 0, 0);
                    v157 = zext256_32((uint32_t)v147);
                    v158 = v_shuffle32x8(v157, v157, 0, 0, 0, 0, 0, 0, 0, 0);
                    if (__builtin_expect(!!(eq1_256(and256(v_fcmp_une32x8(v158, v156), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))), 0)) {
                        v159 = *(v256_t *)v153;
                        v160 = *(v256_t *)v154;
                        if (__builtin_expect(!!(eq1_256(and256(v_fcmp_une32x8(v156, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))), 0)) {
                            *(v256_t *)v153 = v_fadd32x8(v159, v160);
                            v161 = v153 + 32;
                            v162 = v153 + 64;
                            v163 = *(v256_t *)v162;
                            v164 = v153 + 96;
                            v165 = *(v256_t *)v164;
                            v166 = v153 + 128;
                            v167 = *(v256_t *)v166;
                            *(v256_t *)v161 = v_fadd32x8(*(v256_t *)v161, *(v256_u *)(v154 + 32));
                            *(v256_t *)v162 = v_fadd32x8(v163, *(v256_u *)(v154 + 64));
                            *(v256_t *)v164 = v_fadd32x8(v165, *(v256_u *)(v154 + 96));
                            *(v256_t *)v166 = v_fadd32x8(v167, *(v256_u *)(v154 + 128));
                            v168 = v153 + 160;
                            *(v256_t *)v168 = v_fadd32x8(*(v256_t *)v168, *(v256_u *)(v154 + 160));
                            v169 = v153 + 192;
                            *(v256_t *)v169 = v_fadd32x8(*(v256_t *)v169, *(v256_u *)(v154 + 192));
                            v170 = v153 + 224;
                            *(v256_t *)v170 = v_fadd32x8(*(v256_t *)v170, *(v256_u *)(v154 + 224));
                            v171 = v153 + 256;
                            *(v256_t *)v171 = v_fadd32x8(*(v256_t *)v171, *(v256_u *)(v154 + 256));
                            v172 = v153 + 288;
                            *(v256_t *)v172 = v_fadd32x8(*(v256_t *)v172, *(v256_u *)(v154 + 288));
                            v173 = v153 + 320;
                            *(v256_t *)v173 = v_fadd32x8(*(v256_t *)v173, *(v256_u *)(v154 + 320));
                            v174 = v153 + 352;
                            *(v256_t *)v174 = v_fadd32x8(*(v256_t *)v174, *(v256_u *)(v154 + 352));
                            v175 = v153 + 384;
                            *(v256_t *)v175 = v_fadd32x8(*(v256_t *)v175, *(v256_u *)(v154 + 384));
                            v176 = v153 + 416;
                            *(v256_t *)v176 = v_fadd32x8(*(v256_t *)v176, *(v256_u *)(v154 + 416));
                            v177 = v153 + 448;
                            *(v256_t *)v177 = v_fadd32x8(*(v256_t *)v177, *(v256_u *)(v154 + 448));
                            v178 = v153 + 480;
                            *(v256_t *)v178 = v_fadd32x8(*(v256_t *)v178, *(v256_u *)(v154 + 480));
                            v179 = v153 + 512;
                            *(v256_t *)v179 = v_fadd32x8(*(v256_t *)v179, *(v256_u *)(v154 + 512));
                            v180 = v153 + 544;
                            *(v256_t *)v180 = v_fadd32x8(*(v256_t *)v180, *(v256_u *)(v154 + 544));
                            v181 = v153 + 576;
                            *(v256_t *)v181 = v_fadd32x8(*(v256_t *)v181, *(v256_u *)(v154 + 576));
                            v182 = v153 + 608;
                            *(v256_t *)v182 = v_fadd32x8(*(v256_t *)v182, *(v256_u *)(v154 + 608));
                            v183 = v153 + 640;
                            *(v256_t *)v183 = v_fadd32x8(*(v256_t *)v183, *(v256_u *)(v154 + 640));
                            v184 = v153 + 672;
                            *(v256_t *)v184 = v_fadd32x8(*(v256_t *)v184, *(v256_u *)(v154 + 672));
                            v185 = v153 + 704;
                            *(v256_t *)v185 = v_fadd32x8(*(v256_t *)v185, *(v256_u *)(v154 + 704));
                            v186 = v153 + 736;
                            *(v256_t *)v186 = v_fadd32x8(*(v256_t *)v186, *(v256_u *)(v154 + 736));
                            v187 = v153 + 768;
                            *(v256_t *)v187 = v_fadd32x8(*(v256_t *)v187, *(v256_u *)(v154 + 768));
                            v188 = v153 + 800;
                            *(v256_t *)v188 = v_fadd32x8(*(v256_t *)v188, *(v256_u *)(v154 + 800));
                            v189 = v153 + 832;
                            *(v256_t *)v189 = v_fadd32x8(*(v256_t *)v189, *(v256_u *)(v154 + 832));
                            v190 = v153 + 864;
                            *(v256_t *)v190 = v_fadd32x8(*(v256_t *)v190, *(v256_u *)(v154 + 864));
                            v191 = v153 + 896;
                            *(v256_t *)v191 = v_fadd32x8(*(v256_t *)v191, *(v256_u *)(v154 + 896));
                            v192 = v153 + 928;
                            *(v256_t *)v192 = v_fadd32x8(*(v256_t *)v192, *(v256_u *)(v154 + 928));
                            v193 = v153 + 960;
                            *(v256_t *)v193 = v_fadd32x8(*(v256_t *)v193, *(v256_u *)(v154 + 960));
                            v194 = v153 + 992;
                            *(v256_t *)v194 = v_fadd32x8(*(v256_t *)v194, *(v256_u *)(v154 + 992));
                            a1->f0x7bc_f32 = a1->f0x7bc_f32 + *(float_u *)&g_149ab81a4;
                            a4 = (uint32_t)a4;
                            goto continue_b34;
                        }
                        *(v256_t *)v153 = v_fmuladd32x8(v156, v160, v159);
                        v195 = v153 + 32;
                        *(v256_t *)v195 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 32), *(v256_u *)v195);
                        v196 = v153 + 64;
                        *(v256_t *)v196 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 64), *(v256_u *)v196);
                        v197 = v153 + 96;
                        *(v256_t *)v197 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 96), *(v256_u *)v197);
                        v198 = v153 + 128;
                        *(v256_t *)v198 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 128), *(v256_u *)v198);
                        v199 = v153 + 160;
                        *(v256_t *)v199 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 160), *(v256_u *)v199);
                        v200 = v153 + 192;
                        *(v256_t *)v200 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 192), *(v256_u *)v200);
                        v201 = v153 + 224;
                        *(v256_t *)v201 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 224), *(v256_u *)v201);
                        v202 = v153 + 256;
                        *(v256_t *)v202 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 256), *(v256_u *)v202);
                        v203 = v153 + 288;
                        *(v256_t *)v203 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 288), *(v256_u *)v203);
                        v204 = v153 + 320;
                        *(v256_t *)v204 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 320), *(v256_u *)v204);
                        v205 = v153 + 352;
                        *(v256_t *)v205 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 352), *(v256_u *)v205);
                        v206 = v153 + 384;
                        *(v256_t *)v206 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 384), *(v256_u *)v206);
                        v207 = v153 + 416;
                        *(v256_t *)v207 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 416), *(v256_u *)v207);
                        v208 = v153 + 448;
                        *(v256_t *)v208 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 448), *(v256_u *)v208);
                        v209 = v153 + 480;
                        *(v256_t *)v209 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 480), *(v256_u *)v209);
                        v210 = v153 + 512;
                        *(v256_t *)v210 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 512), *(v256_u *)v210);
                        v211 = v153 + 544;
                        *(v256_t *)v211 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 544), *(v256_u *)v211);
                        v212 = v153 + 576;
                        *(v256_t *)v212 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 576), *(v256_u *)v212);
                        v213 = v153 + 608;
                        *(v256_t *)v213 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 608), *(v256_u *)v213);
                        v214 = v153 + 640;
                        *(v256_t *)v214 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 640), *(v256_u *)v214);
                        v215 = v153 + 672;
                        *(v256_t *)v215 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 672), *(v256_u *)v215);
                        v216 = v153 + 704;
                        *(v256_t *)v216 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 704), *(v256_u *)v216);
                        v217 = v153 + 736;
                        *(v256_t *)v217 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 736), *(v256_u *)v217);
                        v218 = v153 + 768;
                        *(v256_t *)v218 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 768), *(v256_u *)v218);
                        v219 = v153 + 800;
                        *(v256_t *)v219 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 800), *(v256_u *)v219);
                        v220 = v153 + 832;
                        *(v256_t *)v220 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 832), *(v256_u *)v220);
                        v221 = v153 + 864;
                        *(v256_t *)v221 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 864), *(v256_u *)v221);
                        v222 = v153 + 896;
                        *(v256_t *)v222 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 896), *(v256_u *)v222);
                        v223 = v153 + 928;
                        *(v256_t *)v223 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 928), *(v256_u *)v223);
                        v224 = v_fmuladd32x8(v156, *(v256_t *)(v154 + 960), *(v256_u *)(v153 + 960));
                        v225 = trunc128_256(v224);
                        v226 = extract128_256(v224, 128);
                        v227 = trunc128_256(v156);
                        v228 = extract128_256(v156, 128);
                    } else {
                        v229 = v_fsub32x8(v156, v158);
                        v230 = v_fmuladd32x8(v229, *(v256_t *)&g_14615f3e0, v158);
                        v231 = v_fmuladd32x8(v229, *(v256_t *)&g_14615f400, v158);
                        v232 = v_fmuladd32x8(v229, *(v256_t *)&g_14615f420, v158);
                        v233 = v_fmuladd32x8(v229, *(v256_u *)&g_14615f440, v158);
                        v234 = v_fmul32x8(v229, v256(0x3e0000003e000000, 0x3e0000003e000000, 0x3e0000003e000000, 0x3e0000003e000000));
                        v235 = v_fadd32x8(v230, v234);
                        *(v256_t *)v153 = v_fmuladd32x8(v230, *(v256_t *)v154, *(v256_u *)v153);
                        v236 = v153 + 32;
                        v237 = v_fadd32x8(v231, v234);
                        *(v256_t *)v236 = v_fmuladd32x8(v231, *(v256_t *)(v154 + 32), *(v256_u *)v236);
                        v238 = v153 + 64;
                        v239 = v_fadd32x8(v232, v234);
                        *(v256_t *)v238 = v_fmuladd32x8(v232, *(v256_t *)(v154 + 64), *(v256_u *)v238);
                        v240 = v153 + 96;
                        v241 = v_fadd32x8(v233, v234);
                        *(v256_t *)v240 = v_fmuladd32x8(v233, *(v256_t *)(v154 + 96), *(v256_u *)v240);
                        v242 = v153 + 128;
                        v243 = v_fadd32x8(v235, v234);
                        *(v256_t *)v242 = v_fmuladd32x8(v235, *(v256_t *)(v154 + 128), *(v256_u *)v242);
                        v244 = v153 + 160;
                        v245 = v_fadd32x8(v237, v234);
                        *(v256_t *)v244 = v_fmuladd32x8(v237, *(v256_t *)(v154 + 160), *(v256_u *)v244);
                        v246 = v153 + 192;
                        v247 = v_fadd32x8(v239, v234);
                        *(v256_t *)v246 = v_fmuladd32x8(v239, *(v256_t *)(v154 + 192), *(v256_u *)v246);
                        v248 = v153 + 224;
                        v249 = v_fadd32x8(v241, v234);
                        *(v256_t *)v248 = v_fmuladd32x8(v241, *(v256_t *)(v154 + 224), *(v256_u *)v248);
                        v250 = v153 + 256;
                        v251 = v_fadd32x8(v243, v234);
                        *(v256_t *)v250 = v_fmuladd32x8(v243, *(v256_t *)(v154 + 256), *(v256_u *)v250);
                        v252 = v153 + 288;
                        v253 = v_fadd32x8(v245, v234);
                        *(v256_t *)v252 = v_fmuladd32x8(v245, *(v256_t *)(v154 + 288), *(v256_u *)v252);
                        v254 = v153 + 320;
                        v255 = v_fadd32x8(v247, v234);
                        *(v256_t *)v254 = v_fmuladd32x8(v247, *(v256_t *)(v154 + 320), *(v256_u *)v254);
                        v256 = v153 + 352;
                        v257 = v_fadd32x8(v249, v234);
                        *(v256_t *)v256 = v_fmuladd32x8(v249, *(v256_t *)(v154 + 352), *(v256_u *)v256);
                        v258 = v153 + 384;
                        v259 = v_fadd32x8(v251, v234);
                        *(v256_t *)v258 = v_fmuladd32x8(v251, *(v256_t *)(v154 + 384), *(v256_u *)v258);
                        v260 = v153 + 416;
                        v261 = v_fadd32x8(v253, v234);
                        *(v256_t *)v260 = v_fmuladd32x8(v253, *(v256_t *)(v154 + 416), *(v256_u *)v260);
                        v262 = v153 + 448;
                        v263 = v_fadd32x8(v255, v234);
                        *(v256_t *)v262 = v_fmuladd32x8(v255, *(v256_t *)(v154 + 448), *(v256_u *)v262);
                        v264 = v153 + 480;
                        v265 = v_fadd32x8(v257, v234);
                        *(v256_t *)v264 = v_fmuladd32x8(v257, *(v256_t *)(v154 + 480), *(v256_u *)v264);
                        v266 = v153 + 512;
                        v267 = v_fadd32x8(v259, v234);
                        *(v256_t *)v266 = v_fmuladd32x8(v259, *(v256_t *)(v154 + 512), *(v256_u *)v266);
                        v268 = v153 + 544;
                        v269 = v_fadd32x8(v261, v234);
                        *(v256_t *)v268 = v_fmuladd32x8(v261, *(v256_t *)(v154 + 544), *(v256_u *)v268);
                        v270 = v153 + 576;
                        v271 = v_fadd32x8(v263, v234);
                        *(v256_t *)v270 = v_fmuladd32x8(v263, *(v256_t *)(v154 + 576), *(v256_u *)v270);
                        v272 = v153 + 608;
                        v273 = v_fadd32x8(v265, v234);
                        *(v256_t *)v272 = v_fmuladd32x8(v265, *(v256_t *)(v154 + 608), *(v256_u *)v272);
                        v274 = v153 + 640;
                        v275 = v_fadd32x8(v267, v234);
                        *(v256_t *)v274 = v_fmuladd32x8(v267, *(v256_t *)(v154 + 640), *(v256_u *)v274);
                        v276 = v153 + 672;
                        v277 = v_fadd32x8(v269, v234);
                        *(v256_t *)v276 = v_fmuladd32x8(v269, *(v256_t *)(v154 + 672), *(v256_u *)v276);
                        v278 = v153 + 704;
                        v279 = v_fadd32x8(v271, v234);
                        *(v256_t *)v278 = v_fmuladd32x8(v271, *(v256_t *)(v154 + 704), *(v256_u *)v278);
                        v280 = v153 + 736;
                        v281 = v_fadd32x8(v273, v234);
                        *(v256_t *)v280 = v_fmuladd32x8(v273, *(v256_t *)(v154 + 736), *(v256_u *)v280);
                        v282 = v153 + 768;
                        *(v256_t *)v282 = v_fmuladd32x8(v275, *(v256_t *)(v154 + 768), *(v256_u *)v282);
                        v283 = v153 + 800;
                        *(v256_t *)v283 = v_fmuladd32x8(v277, *(v256_t *)(v154 + 800), *(v256_u *)v283);
                        v284 = v153 + 832;
                        v285 = v_fadd32x8(v281, v234);
                        *(v256_t *)v284 = v_fmuladd32x8(v279, *(v256_t *)(v154 + 832), *(v256_u *)v284);
                        v286 = v153 + 864;
                        *(v256_t *)v286 = v_fmuladd32x8(v281, *(v256_t *)(v154 + 864), *(v256_u *)v286);
                        v287 = v153 + 896;
                        *(v256_t *)v287 = v_fmuladd32x8(v_fadd32x8(v275, v234), *(v256_t *)(v154 + 896), *(v256_u *)v287);
                        v288 = v153 + 928;
                        *(v256_t *)v288 = v_fmuladd32x8(v_fadd32x8(v277, v234), *(v256_t *)(v154 + 928), *(v256_u *)v288);
                        v289 = v_fmuladd32x8(v_fadd32x8(v279, v234), *(v256_t *)(v154 + 960), *(v256_u *)(v153 + 960));
                        v225 = trunc128_256(v289);
                        v226 = extract128_256(v289, 128);
                        v227 = trunc128_256(v285);
                        v228 = extract128_256(v285, 128);
                    }
                    *(v256_t *)(v153 + 960) = concat256_128(v226, v225);
                    v290 = v153 + 992;
                    *(v256_t *)v290 = v_fmuladd32x8(concat256_128(v228, v227), *(v256_t *)(v154 + 992), *(v256_u *)v290);
                    a1->f0x7bc_f32 = a1->f0x7bc_f32 + *(float_u *)&g_149ab81a4;
                    a4 = (uint32_t)a4;
                    goto continue_b34;
                }
            }
            v291 = v146 << 3;
            v292 = *(ptr_u *)(v4->f0x8_64 + v291);
            if (v292 == NULL) goto continue_b34;
            v293 = *(ptr_u *)(v3->f0x8_64 + v291);
            if (__builtin_expect(!!(v293 == NULL), 1)) {
                sub_144d9f6c0(v292);
                a4 = (uint32_t)a4;
            } else {
                v294 = v292 + 32;
                v295 = *(v256_t *)v294;
                v296 = v292 + 64;
                v297 = *(v256_t *)v296;
                v298 = v292 + 96;
                v299 = *(v256_t *)v298;
                *(v256_t *)v292 = v_fadd32x8(*(v256_t *)v292, *(v256_u *)v293);
                *(v256_t *)v294 = v_fadd32x8(v295, *(v256_u *)(v293 + 32));
                *(v256_t *)v296 = v_fadd32x8(v297, *(v256_u *)(v293 + 64));
                *(v256_t *)v298 = v_fadd32x8(v299, *(v256_u *)(v293 + 96));
                v300 = v292 + 128;
                *(v256_t *)v300 = v_fadd32x8(*(v256_t *)v300, *(v256_u *)(v293 + 128));
                v301 = v292 + 160;
                *(v256_t *)v301 = v_fadd32x8(*(v256_t *)v301, *(v256_u *)(v293 + 160));
                v302 = v292 + 192;
                *(v256_t *)v302 = v_fadd32x8(*(v256_t *)v302, *(v256_u *)(v293 + 192));
                v303 = v292 + 224;
                *(v256_t *)v303 = v_fadd32x8(*(v256_t *)v303, *(v256_u *)(v293 + 224));
                v304 = v292 + 256;
                *(v256_t *)v304 = v_fadd32x8(*(v256_t *)v304, *(v256_u *)(v293 + 256));
                v305 = v292 + 288;
                *(v256_t *)v305 = v_fadd32x8(*(v256_t *)v305, *(v256_u *)(v293 + 288));
                v306 = v292 + 320;
                *(v256_t *)v306 = v_fadd32x8(*(v256_t *)v306, *(v256_u *)(v293 + 320));
                v307 = v292 + 352;
                *(v256_t *)v307 = v_fadd32x8(*(v256_t *)v307, *(v256_u *)(v293 + 352));
                v308 = v292 + 384;
                *(v256_t *)v308 = v_fadd32x8(*(v256_t *)v308, *(v256_u *)(v293 + 384));
                v309 = v292 + 416;
                *(v256_t *)v309 = v_fadd32x8(*(v256_t *)v309, *(v256_u *)(v293 + 416));
                v310 = v292 + 448;
                *(v256_t *)v310 = v_fadd32x8(*(v256_t *)v310, *(v256_u *)(v293 + 448));
                v311 = v292 + 480;
                *(v256_t *)v311 = v_fadd32x8(*(v256_t *)v311, *(v256_u *)(v293 + 480));
                v312 = v292 + 512;
                *(v256_t *)v312 = v_fadd32x8(*(v256_t *)v312, *(v256_u *)(v293 + 512));
                v313 = v292 + 544;
                *(v256_t *)v313 = v_fadd32x8(*(v256_t *)v313, *(v256_u *)(v293 + 544));
                v314 = v292 + 576;
                *(v256_t *)v314 = v_fadd32x8(*(v256_t *)v314, *(v256_u *)(v293 + 576));
                v315 = v292 + 608;
                *(v256_t *)v315 = v_fadd32x8(*(v256_t *)v315, *(v256_u *)(v293 + 608));
                v316 = v292 + 640;
                *(v256_t *)v316 = v_fadd32x8(*(v256_t *)v316, *(v256_u *)(v293 + 640));
                v317 = v292 + 672;
                *(v256_t *)v317 = v_fadd32x8(*(v256_t *)v317, *(v256_u *)(v293 + 672));
                v318 = v292 + 704;
                *(v256_t *)v318 = v_fadd32x8(*(v256_t *)v318, *(v256_u *)(v293 + 704));
                v319 = v292 + 736;
                *(v256_t *)v319 = v_fadd32x8(*(v256_t *)v319, *(v256_u *)(v293 + 736));
                v320 = v292 + 768;
                *(v256_t *)v320 = v_fadd32x8(*(v256_t *)v320, *(v256_u *)(v293 + 768));
                v321 = v292 + 800;
                *(v256_t *)v321 = v_fadd32x8(*(v256_t *)v321, *(v256_u *)(v293 + 800));
                v322 = v292 + 832;
                *(v256_t *)v322 = v_fadd32x8(*(v256_t *)v322, *(v256_u *)(v293 + 832));
                v323 = v292 + 864;
                *(v256_t *)v323 = v_fadd32x8(*(v256_t *)v323, *(v256_u *)(v293 + 864));
                v324 = v292 + 896;
                *(v256_t *)v324 = v_fadd32x8(*(v256_t *)v324, *(v256_u *)(v293 + 896));
                v325 = v292 + 928;
                *(v256_t *)v325 = v_fadd32x8(*(v256_t *)v325, *(v256_u *)(v293 + 928));
                v326 = v292 + 960;
                *(v256_t *)v326 = v_fadd32x8(*(v256_t *)v326, *(v256_u *)(v293 + 960));
                v327 = v292 + 992;
                *(v256_t *)v327 = v_fadd32x8(*(v256_t *)v327, *(v256_u *)(v293 + 992));
                a1->f0x7bc_f32 = a1->f0x7bc_f32 + *(float_u *)&g_149ab81a4;
            }
        continue_b34:
            v146 = v146 + 1;
        } while (a2 != v146);
    } else {
        if (__builtin_expect(!!((uint8_t)a4 == 0), 1)) {
            v328 = a3;
            v329 = (uint128_t)as_u32((float)v328);
            v330 = v_shuffle32x4(v329, v329, 0, 0, 0, 0);
            v331 = rcpps(v330);
            v332 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v331, v330, u128(0xbf800000bf800000, 0xbf800000bf800000))), v331, v331);
            v333 = 0;
            for (;;) {
                v334 = v333 << 2;
                v335 = *(uint32_u *)(v1 + v334);
                v336 = v_fmul32x4(v_shuffle32x4(v335, v335, 0, 0, 0, 0), v332);
                v337 = *(uint32_u *)(v2 + v334);
                v338 = v_fmul32x4(v_shuffle32x4(v337, v337, 0, 0, 0, 0), v332);
                if ((v_fcmp_uge32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v336) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v338)) != 0) goto continue_b13;
                }
                v339 = *(ptr_u *)(v4->f0x8_64 + (v333 << 3));
                if (v339 == NULL) goto continue_b13;
                v340 = *(ptr_u *)v3->f0x8_64;
                if (v340 == NULL) {
                    sub_144d9f6c0(v339);
                } else {
                    v341 = zext256_32((uint32_t)v338);
                    v342 = v_shuffle32x8(v341, v341, 0, 0, 0, 0, 0, 0, 0, 0);
                    v343 = zext256_32((uint32_t)v336);
                    v344 = v_shuffle32x8(v343, v343, 0, 0, 0, 0, 0, 0, 0, 0);
                    if (ne1_256(and256(v_fcmp_une32x8(v344, v342), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                        v345 = v_fsub32x8(v342, v344);
                        v346 = v_fmuladd32x8(v345, *(v256_t *)&g_14615f3e0, v344);
                        v347 = v_fmuladd32x8(v345, *(v256_t *)&g_14615f400, v344);
                        v348 = v_fmuladd32x8(v345, *(v256_t *)&g_14615f420, v344);
                        v349 = v_fmuladd32x8(v345, *(v256_u *)&g_14615f440, v344);
                        v350 = v_fmul32x8(v345, v256(0x3e0000003e000000, 0x3e0000003e000000, 0x3e0000003e000000, 0x3e0000003e000000));
                        v351 = v_fadd32x8(v346, v350);
                        *(v256_t *)v339 = v_fmuladd32x8(v346, *(v256_t *)v340, *(v256_u *)v339);
                        v352 = v339 + 32;
                        v353 = v_fadd32x8(v347, v350);
                        *(v256_t *)v352 = v_fmuladd32x8(v347, *(v256_t *)(v340 + 32), *(v256_u *)v352);
                        v354 = v339 + 64;
                        v355 = v_fadd32x8(v348, v350);
                        *(v256_t *)v354 = v_fmuladd32x8(v348, *(v256_t *)(v340 + 64), *(v256_u *)v354);
                        v356 = v339 + 96;
                        v357 = v_fadd32x8(v349, v350);
                        *(v256_t *)v356 = v_fmuladd32x8(v349, *(v256_t *)(v340 + 96), *(v256_u *)v356);
                        v358 = v339 + 128;
                        v359 = v_fadd32x8(v351, v350);
                        *(v256_t *)v358 = v_fmuladd32x8(v351, *(v256_t *)(v340 + 128), *(v256_u *)v358);
                        v360 = v339 + 160;
                        v361 = v_fadd32x8(v353, v350);
                        *(v256_t *)v360 = v_fmuladd32x8(v353, *(v256_t *)(v340 + 160), *(v256_u *)v360);
                        v362 = v339 + 192;
                        v363 = v_fadd32x8(v355, v350);
                        *(v256_t *)v362 = v_fmuladd32x8(v355, *(v256_t *)(v340 + 192), *(v256_u *)v362);
                        v364 = v339 + 224;
                        v365 = v_fadd32x8(v357, v350);
                        *(v256_t *)v364 = v_fmuladd32x8(v357, *(v256_t *)(v340 + 224), *(v256_u *)v364);
                        v366 = v339 + 256;
                        v367 = v_fadd32x8(v359, v350);
                        *(v256_t *)v366 = v_fmuladd32x8(v359, *(v256_t *)(v340 + 256), *(v256_u *)v366);
                        v368 = v339 + 288;
                        v369 = v_fadd32x8(v361, v350);
                        *(v256_t *)v368 = v_fmuladd32x8(v361, *(v256_t *)(v340 + 288), *(v256_u *)v368);
                        v370 = v339 + 320;
                        v371 = v_fadd32x8(v363, v350);
                        *(v256_t *)v370 = v_fmuladd32x8(v363, *(v256_t *)(v340 + 320), *(v256_u *)v370);
                        v372 = v339 + 352;
                        v373 = v_fadd32x8(v365, v350);
                        *(v256_t *)v372 = v_fmuladd32x8(v365, *(v256_t *)(v340 + 352), *(v256_u *)v372);
                        v374 = v339 + 384;
                        v375 = v_fadd32x8(v367, v350);
                        *(v256_t *)v374 = v_fmuladd32x8(v367, *(v256_t *)(v340 + 384), *(v256_u *)v374);
                        v376 = v339 + 416;
                        v377 = v_fadd32x8(v369, v350);
                        *(v256_t *)v376 = v_fmuladd32x8(v369, *(v256_t *)(v340 + 416), *(v256_u *)v376);
                        v378 = v339 + 448;
                        v379 = v_fadd32x8(v371, v350);
                        *(v256_t *)v378 = v_fmuladd32x8(v371, *(v256_t *)(v340 + 448), *(v256_u *)v378);
                        v380 = v339 + 480;
                        v381 = v_fadd32x8(v373, v350);
                        *(v256_t *)v380 = v_fmuladd32x8(v373, *(v256_t *)(v340 + 480), *(v256_u *)v380);
                        v382 = v339 + 512;
                        v383 = v_fadd32x8(v375, v350);
                        *(v256_t *)v382 = v_fmuladd32x8(v375, *(v256_t *)(v340 + 512), *(v256_u *)v382);
                        v384 = v339 + 544;
                        v385 = v_fadd32x8(v377, v350);
                        *(v256_t *)v384 = v_fmuladd32x8(v377, *(v256_t *)(v340 + 544), *(v256_u *)v384);
                        v386 = v339 + 576;
                        v387 = v_fadd32x8(v379, v350);
                        *(v256_t *)v386 = v_fmuladd32x8(v379, *(v256_t *)(v340 + 576), *(v256_u *)v386);
                        v388 = v339 + 608;
                        v389 = v_fadd32x8(v381, v350);
                        *(v256_t *)v388 = v_fmuladd32x8(v381, *(v256_t *)(v340 + 608), *(v256_u *)v388);
                        v390 = v339 + 640;
                        v391 = v_fadd32x8(v383, v350);
                        *(v256_t *)v390 = v_fmuladd32x8(v383, *(v256_t *)(v340 + 640), *(v256_u *)v390);
                        v392 = v339 + 672;
                        v393 = v_fadd32x8(v385, v350);
                        *(v256_t *)v392 = v_fmuladd32x8(v385, *(v256_t *)(v340 + 672), *(v256_u *)v392);
                        v394 = v339 + 704;
                        v395 = v_fadd32x8(v387, v350);
                        *(v256_t *)v394 = v_fmuladd32x8(v387, *(v256_t *)(v340 + 704), *(v256_u *)v394);
                        v396 = v339 + 736;
                        v397 = v_fadd32x8(v389, v350);
                        *(v256_t *)v396 = v_fmuladd32x8(v389, *(v256_t *)(v340 + 736), *(v256_u *)v396);
                        v398 = v339 + 768;
                        *(v256_t *)v398 = v_fmuladd32x8(v391, *(v256_t *)(v340 + 768), *(v256_u *)v398);
                        v399 = v339 + 800;
                        *(v256_t *)v399 = v_fmuladd32x8(v393, *(v256_t *)(v340 + 800), *(v256_u *)v399);
                        v400 = v339 + 832;
                        v401 = v_fadd32x8(v397, v350);
                        *(v256_t *)v400 = v_fmuladd32x8(v395, *(v256_t *)(v340 + 832), *(v256_u *)v400);
                        v402 = v339 + 864;
                        *(v256_t *)v402 = v_fmuladd32x8(v397, *(v256_t *)(v340 + 864), *(v256_u *)v402);
                        v403 = v339 + 896;
                        *(v256_t *)v403 = v_fmuladd32x8(v_fadd32x8(v391, v350), *(v256_t *)(v340 + 896), *(v256_u *)v403);
                        v404 = v339 + 928;
                        *(v256_t *)v404 = v_fmuladd32x8(v_fadd32x8(v393, v350), *(v256_t *)(v340 + 928), *(v256_u *)v404);
                        v405 = v_fmuladd32x8(v_fadd32x8(v395, v350), *(v256_t *)(v340 + 960), *(v256_u *)(v339 + 960));
                        v406 = trunc128_256(v405);
                        v407 = extract128_256(v405, 128);
                        v408 = trunc128_256(v401);
                        v409 = extract128_256(v401, 128);
                    } else {
                        v410 = *(v256_t *)v339;
                        v411 = *(v256_t *)v340;
                        if (eq1_256(and256(v_fcmp_une32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v342), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                            *(v256_t *)v339 = v_fadd32x8(v410, v411);
                            v412 = v339 + 32;
                            v413 = v339 + 64;
                            v414 = *(v256_t *)v413;
                            v415 = v339 + 96;
                            v416 = *(v256_t *)v415;
                            v417 = v339 + 128;
                            v418 = *(v256_t *)v417;
                            *(v256_t *)v412 = v_fadd32x8(*(v256_t *)v412, *(v256_u *)(v340 + 32));
                            *(v256_t *)v413 = v_fadd32x8(v414, *(v256_u *)(v340 + 64));
                            *(v256_t *)v415 = v_fadd32x8(v416, *(v256_u *)(v340 + 96));
                            *(v256_t *)v417 = v_fadd32x8(v418, *(v256_u *)(v340 + 128));
                            v419 = v339 + 160;
                            *(v256_t *)v419 = v_fadd32x8(*(v256_t *)v419, *(v256_u *)(v340 + 160));
                            v420 = v339 + 192;
                            *(v256_t *)v420 = v_fadd32x8(*(v256_t *)v420, *(v256_u *)(v340 + 192));
                            v421 = v339 + 224;
                            *(v256_t *)v421 = v_fadd32x8(*(v256_t *)v421, *(v256_u *)(v340 + 224));
                            v422 = v339 + 256;
                            *(v256_t *)v422 = v_fadd32x8(*(v256_t *)v422, *(v256_u *)(v340 + 256));
                            v423 = v339 + 288;
                            *(v256_t *)v423 = v_fadd32x8(*(v256_t *)v423, *(v256_u *)(v340 + 288));
                            v424 = v339 + 320;
                            *(v256_t *)v424 = v_fadd32x8(*(v256_t *)v424, *(v256_u *)(v340 + 320));
                            v425 = v339 + 352;
                            *(v256_t *)v425 = v_fadd32x8(*(v256_t *)v425, *(v256_u *)(v340 + 352));
                            v426 = v339 + 384;
                            *(v256_t *)v426 = v_fadd32x8(*(v256_t *)v426, *(v256_u *)(v340 + 384));
                            v427 = v339 + 416;
                            *(v256_t *)v427 = v_fadd32x8(*(v256_t *)v427, *(v256_u *)(v340 + 416));
                            v428 = v339 + 448;
                            *(v256_t *)v428 = v_fadd32x8(*(v256_t *)v428, *(v256_u *)(v340 + 448));
                            v429 = v339 + 480;
                            *(v256_t *)v429 = v_fadd32x8(*(v256_t *)v429, *(v256_u *)(v340 + 480));
                            v430 = v339 + 512;
                            *(v256_t *)v430 = v_fadd32x8(*(v256_t *)v430, *(v256_u *)(v340 + 512));
                            v431 = v339 + 544;
                            *(v256_t *)v431 = v_fadd32x8(*(v256_t *)v431, *(v256_u *)(v340 + 544));
                            v432 = v339 + 576;
                            *(v256_t *)v432 = v_fadd32x8(*(v256_t *)v432, *(v256_u *)(v340 + 576));
                            v433 = v339 + 608;
                            *(v256_t *)v433 = v_fadd32x8(*(v256_t *)v433, *(v256_u *)(v340 + 608));
                            v434 = v339 + 640;
                            *(v256_t *)v434 = v_fadd32x8(*(v256_t *)v434, *(v256_u *)(v340 + 640));
                            v435 = v339 + 672;
                            *(v256_t *)v435 = v_fadd32x8(*(v256_t *)v435, *(v256_u *)(v340 + 672));
                            v436 = v339 + 704;
                            *(v256_t *)v436 = v_fadd32x8(*(v256_t *)v436, *(v256_u *)(v340 + 704));
                            v437 = v339 + 736;
                            *(v256_t *)v437 = v_fadd32x8(*(v256_t *)v437, *(v256_u *)(v340 + 736));
                            v438 = v339 + 768;
                            *(v256_t *)v438 = v_fadd32x8(*(v256_t *)v438, *(v256_u *)(v340 + 768));
                            v439 = v339 + 800;
                            *(v256_t *)v439 = v_fadd32x8(*(v256_t *)v439, *(v256_u *)(v340 + 800));
                            v440 = v339 + 832;
                            *(v256_t *)v440 = v_fadd32x8(*(v256_t *)v440, *(v256_u *)(v340 + 832));
                            v441 = v339 + 864;
                            *(v256_t *)v441 = v_fadd32x8(*(v256_t *)v441, *(v256_u *)(v340 + 864));
                            v442 = v339 + 896;
                            *(v256_t *)v442 = v_fadd32x8(*(v256_t *)v442, *(v256_u *)(v340 + 896));
                            v443 = v339 + 928;
                            *(v256_t *)v443 = v_fadd32x8(*(v256_t *)v443, *(v256_u *)(v340 + 928));
                            v444 = v339 + 960;
                            *(v256_t *)v444 = v_fadd32x8(*(v256_t *)v444, *(v256_u *)(v340 + 960));
                            v445 = v339 + 992;
                            *(v256_t *)v445 = v_fadd32x8(*(v256_t *)v445, *(v256_u *)(v340 + 992));
                            a1->f0x7bc_f32 = a1->f0x7bc_f32 + *(float_u *)&g_149ab81a4;
                            goto continue_b13;
                        }
                        *(v256_t *)v339 = v_fmuladd32x8(v342, v411, v410);
                        v446 = v339 + 32;
                        *(v256_t *)v446 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 32), *(v256_u *)v446);
                        v447 = v339 + 64;
                        *(v256_t *)v447 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 64), *(v256_u *)v447);
                        v448 = v339 + 96;
                        *(v256_t *)v448 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 96), *(v256_u *)v448);
                        v449 = v339 + 128;
                        *(v256_t *)v449 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 128), *(v256_u *)v449);
                        v450 = v339 + 160;
                        *(v256_t *)v450 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 160), *(v256_u *)v450);
                        v451 = v339 + 192;
                        *(v256_t *)v451 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 192), *(v256_u *)v451);
                        v452 = v339 + 224;
                        *(v256_t *)v452 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 224), *(v256_u *)v452);
                        v453 = v339 + 256;
                        *(v256_t *)v453 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 256), *(v256_u *)v453);
                        v454 = v339 + 288;
                        *(v256_t *)v454 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 288), *(v256_u *)v454);
                        v455 = v339 + 320;
                        *(v256_t *)v455 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 320), *(v256_u *)v455);
                        v456 = v339 + 352;
                        *(v256_t *)v456 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 352), *(v256_u *)v456);
                        v457 = v339 + 384;
                        *(v256_t *)v457 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 384), *(v256_u *)v457);
                        v458 = v339 + 416;
                        *(v256_t *)v458 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 416), *(v256_u *)v458);
                        v459 = v339 + 448;
                        *(v256_t *)v459 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 448), *(v256_u *)v459);
                        v460 = v339 + 480;
                        *(v256_t *)v460 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 480), *(v256_u *)v460);
                        v461 = v339 + 512;
                        *(v256_t *)v461 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 512), *(v256_u *)v461);
                        v462 = v339 + 544;
                        *(v256_t *)v462 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 544), *(v256_u *)v462);
                        v463 = v339 + 576;
                        *(v256_t *)v463 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 576), *(v256_u *)v463);
                        v464 = v339 + 608;
                        *(v256_t *)v464 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 608), *(v256_u *)v464);
                        v465 = v339 + 640;
                        *(v256_t *)v465 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 640), *(v256_u *)v465);
                        v466 = v339 + 672;
                        *(v256_t *)v466 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 672), *(v256_u *)v466);
                        v467 = v339 + 704;
                        *(v256_t *)v467 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 704), *(v256_u *)v467);
                        v468 = v339 + 736;
                        *(v256_t *)v468 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 736), *(v256_u *)v468);
                        v469 = v339 + 768;
                        *(v256_t *)v469 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 768), *(v256_u *)v469);
                        v470 = v339 + 800;
                        *(v256_t *)v470 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 800), *(v256_u *)v470);
                        v471 = v339 + 832;
                        *(v256_t *)v471 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 832), *(v256_u *)v471);
                        v472 = v339 + 864;
                        *(v256_t *)v472 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 864), *(v256_u *)v472);
                        v473 = v339 + 896;
                        *(v256_t *)v473 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 896), *(v256_u *)v473);
                        v474 = v339 + 928;
                        *(v256_t *)v474 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 928), *(v256_u *)v474);
                        v475 = v_fmuladd32x8(v342, *(v256_t *)(v340 + 960), *(v256_u *)(v339 + 960));
                        v406 = trunc128_256(v475);
                        v407 = extract128_256(v475, 128);
                        v408 = trunc128_256(v342);
                        v409 = extract128_256(v342, 128);
                    }
                    *(v256_t *)(v339 + 960) = concat256_128(v407, v406);
                    v476 = v339 + 992;
                    *(v256_t *)v476 = v_fmuladd32x8(concat256_128(v409, v408), *(v256_t *)(v340 + 992), *(v256_u *)v476);
                    a1->f0x7bc_f32 = a1->f0x7bc_f32 + *(float_u *)&g_149ab81a4;
                }
            continue_b13:
                v333 = v333 + 1;
                if ((uint64_t)v328 == v333) {
                    return;
                }
            }
        }
        v477 = *(ptr_u *)v4->f0x8_64;
        if (v477 == NULL) {
            return;
        }
        v478 = *(ptr_u *)v3->f0x8_64;
        if (v478 == NULL) {
            sub_144d9f6c0(v477); return;
        }
        v479 = zext256_32(*(uint32_u *)&g_1476500b0);
        v480 = v_shuffle32x8(v479, v479, 0, 0, 0, 0, 0, 0, 0, 0);
        if (__builtin_expect(!!(eq1_256(and256(v_fcmp_uno32x8(v480, v256(0, 0, 0, 0)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))), 0)) {
            v481 = *(v256_t *)v477;
            v482 = *(v256_t *)v478;
            if (eq1_256(and256(v_fcmp_une32x8(v480, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                *(v256_t *)v477 = v_fadd32x8(v481, v482);
                v483 = v477 + 32;
                v484 = v477 + 64;
                v485 = *(v256_t *)v484;
                v486 = v477 + 96;
                v487 = *(v256_t *)v486;
                v488 = v477 + 128;
                v489 = *(v256_t *)v488;
                *(v256_t *)v483 = v_fadd32x8(*(v256_t *)v483, *(v256_u *)(v478 + 32));
                *(v256_t *)v484 = v_fadd32x8(v485, *(v256_u *)(v478 + 64));
                *(v256_t *)v486 = v_fadd32x8(v487, *(v256_u *)(v478 + 96));
                *(v256_t *)v488 = v_fadd32x8(v489, *(v256_u *)(v478 + 128));
                v490 = v477 + 160;
                *(v256_t *)v490 = v_fadd32x8(*(v256_t *)v490, *(v256_u *)(v478 + 160));
                v491 = v477 + 192;
                *(v256_t *)v491 = v_fadd32x8(*(v256_t *)v491, *(v256_u *)(v478 + 192));
                v492 = v477 + 224;
                *(v256_t *)v492 = v_fadd32x8(*(v256_t *)v492, *(v256_u *)(v478 + 224));
                v493 = v477 + 256;
                *(v256_t *)v493 = v_fadd32x8(*(v256_t *)v493, *(v256_u *)(v478 + 256));
                v494 = v477 + 288;
                *(v256_t *)v494 = v_fadd32x8(*(v256_t *)v494, *(v256_u *)(v478 + 288));
                v495 = v477 + 320;
                *(v256_t *)v495 = v_fadd32x8(*(v256_t *)v495, *(v256_u *)(v478 + 320));
                v496 = v477 + 352;
                *(v256_t *)v496 = v_fadd32x8(*(v256_t *)v496, *(v256_u *)(v478 + 352));
                v497 = v477 + 384;
                *(v256_t *)v497 = v_fadd32x8(*(v256_t *)v497, *(v256_u *)(v478 + 384));
                v498 = v477 + 416;
                *(v256_t *)v498 = v_fadd32x8(*(v256_t *)v498, *(v256_u *)(v478 + 416));
                v499 = v477 + 448;
                *(v256_t *)v499 = v_fadd32x8(*(v256_t *)v499, *(v256_u *)(v478 + 448));
                v500 = v477 + 480;
                *(v256_t *)v500 = v_fadd32x8(*(v256_t *)v500, *(v256_u *)(v478 + 480));
                v501 = v477 + 512;
                *(v256_t *)v501 = v_fadd32x8(*(v256_t *)v501, *(v256_u *)(v478 + 512));
                v502 = v477 + 544;
                *(v256_t *)v502 = v_fadd32x8(*(v256_t *)v502, *(v256_u *)(v478 + 544));
                v503 = v477 + 576;
                *(v256_t *)v503 = v_fadd32x8(*(v256_t *)v503, *(v256_u *)(v478 + 576));
                v504 = v477 + 608;
                *(v256_t *)v504 = v_fadd32x8(*(v256_t *)v504, *(v256_u *)(v478 + 608));
                v505 = v477 + 640;
                *(v256_t *)v505 = v_fadd32x8(*(v256_t *)v505, *(v256_u *)(v478 + 640));
                v506 = v477 + 672;
                *(v256_t *)v506 = v_fadd32x8(*(v256_t *)v506, *(v256_u *)(v478 + 672));
                v507 = v477 + 704;
                *(v256_t *)v507 = v_fadd32x8(*(v256_t *)v507, *(v256_u *)(v478 + 704));
                v508 = v477 + 736;
                *(v256_t *)v508 = v_fadd32x8(*(v256_t *)v508, *(v256_u *)(v478 + 736));
                v509 = v477 + 768;
                *(v256_t *)v509 = v_fadd32x8(*(v256_t *)v509, *(v256_u *)(v478 + 768));
                v510 = v477 + 800;
                *(v256_t *)v510 = v_fadd32x8(*(v256_t *)v510, *(v256_u *)(v478 + 800));
                v511 = v477 + 832;
                *(v256_t *)v511 = v_fadd32x8(*(v256_t *)v511, *(v256_u *)(v478 + 832));
                v512 = v477 + 864;
                *(v256_t *)v512 = v_fadd32x8(*(v256_t *)v512, *(v256_u *)(v478 + 864));
                v513 = v477 + 896;
                *(v256_t *)v513 = v_fadd32x8(*(v256_t *)v513, *(v256_u *)(v478 + 896));
                v514 = v477 + 928;
                *(v256_t *)v514 = v_fadd32x8(*(v256_t *)v514, *(v256_u *)(v478 + 928));
                v515 = v477 + 960;
                *(v256_t *)v515 = v_fadd32x8(*(v256_t *)v515, *(v256_u *)(v478 + 960));
                v516 = v477 + 992;
                *(v256_t *)v516 = v_fadd32x8(*(v256_t *)v516, *(v256_u *)(v478 + 992));
                a1->f0x7bc_f32 = a1->f0x7bc_f32 + *(float_u *)&g_149ab81a4;
                return;
            }
            *(v256_t *)v477 = v_fmuladd32x8(v480, v482, v481);
            v517 = v477 + 32;
            *(v256_t *)v517 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 32), *(v256_u *)v517);
            v518 = v477 + 64;
            *(v256_t *)v518 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 64), *(v256_u *)v518);
            v519 = v477 + 96;
            *(v256_t *)v519 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 96), *(v256_u *)v519);
            v520 = v477 + 128;
            *(v256_t *)v520 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 128), *(v256_u *)v520);
            v521 = v477 + 160;
            *(v256_t *)v521 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 160), *(v256_u *)v521);
            v522 = v477 + 192;
            *(v256_t *)v522 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 192), *(v256_u *)v522);
            v523 = v477 + 224;
            *(v256_t *)v523 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 224), *(v256_u *)v523);
            v524 = v477 + 256;
            *(v256_t *)v524 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 256), *(v256_u *)v524);
            v525 = v477 + 288;
            *(v256_t *)v525 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 288), *(v256_u *)v525);
            v526 = v477 + 320;
            *(v256_t *)v526 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 320), *(v256_u *)v526);
            v527 = v477 + 352;
            *(v256_t *)v527 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 352), *(v256_u *)v527);
            v528 = v477 + 384;
            *(v256_t *)v528 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 384), *(v256_u *)v528);
            v529 = v477 + 416;
            *(v256_t *)v529 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 416), *(v256_u *)v529);
            v530 = v477 + 448;
            *(v256_t *)v530 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 448), *(v256_u *)v530);
            v531 = v477 + 480;
            *(v256_t *)v531 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 480), *(v256_u *)v531);
            v532 = v477 + 512;
            *(v256_t *)v532 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 512), *(v256_u *)v532);
            v533 = v477 + 544;
            *(v256_t *)v533 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 544), *(v256_u *)v533);
            v534 = v477 + 576;
            *(v256_t *)v534 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 576), *(v256_u *)v534);
            v535 = v477 + 608;
            *(v256_t *)v535 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 608), *(v256_u *)v535);
            v536 = v477 + 640;
            *(v256_t *)v536 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 640), *(v256_u *)v536);
            v537 = v477 + 672;
            *(v256_t *)v537 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 672), *(v256_u *)v537);
            v538 = v477 + 704;
            *(v256_t *)v538 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 704), *(v256_u *)v538);
            v539 = v477 + 736;
            *(v256_t *)v539 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 736), *(v256_u *)v539);
            v540 = v477 + 768;
            *(v256_t *)v540 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 768), *(v256_u *)v540);
            v541 = v477 + 800;
            *(v256_t *)v541 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 800), *(v256_u *)v541);
            v542 = v477 + 832;
            *(v256_t *)v542 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 832), *(v256_u *)v542);
            v543 = v477 + 864;
            *(v256_t *)v543 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 864), *(v256_u *)v543);
            v544 = v477 + 896;
            *(v256_t *)v544 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 896), *(v256_u *)v544);
            v545 = v477 + 928;
            *(v256_t *)v545 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 928), *(v256_u *)v545);
            v546 = v_fmuladd32x8(v480, *(v256_t *)(v478 + 960), *(v256_u *)(v477 + 960));
            v547 = trunc128_256(v546);
            v548 = extract128_256(v546, 128);
            v549 = trunc128_256(v480);
            v550 = extract128_256(v480, 128);
        } else {
            v551 = *(uint128_t *)&g_1476500b0;
            v552 = as_f32((uint32_t)v_fsub32x4(v551, v551));
            v553 = v_shuffle32x8(zext256_32(as_u32(v552)), zext256_32(as_u32(v552)), 0, 0, 0, 0, 0, 0, 0, 0);
            v554 = v_fmuladd32x8(v553, *(v256_t *)&g_14615f3e0, v480);
            v555 = v_fmuladd32x8(v553, *(v256_t *)&g_14615f400, v480);
            v556 = v_fmuladd32x8(v553, *(v256_t *)&g_14615f420, v480);
            v557 = v_fmuladd32x8(v553, *(v256_u *)&g_14615f440, v480);
            v558 = zext256_32(as_u32(v552 * 0.125f));
            v559 = v_shuffle32x8(v558, v558, 0, 0, 0, 0, 0, 0, 0, 0);
            *(v256_t *)v477 = v_fmuladd32x8(v554, *(v256_t *)v478, *(v256_u *)v477);
            v560 = v477 + 32;
            *(v256_t *)v560 = v_fmuladd32x8(v555, *(v256_t *)(v478 + 32), *(v256_u *)v560);
            v561 = v477 + 64;
            *(v256_t *)v561 = v_fmuladd32x8(v556, *(v256_t *)(v478 + 64), *(v256_u *)v561);
            v562 = v477 + 96;
            v563 = v_fadd32x8(v557, v559);
            *(v256_t *)v562 = v_fmuladd32x8(v557, *(v256_t *)(v478 + 96), *(v256_u *)v562);
            v564 = v_fadd32x8(v554, v559);
            v565 = v_fadd32x8(v555, v559);
            v566 = v_fadd32x8(v556, v559);
            v567 = v477 + 128;
            v568 = v_fadd32x8(v564, v559);
            *(v256_t *)v567 = v_fmuladd32x8(v564, *(v256_t *)(v478 + 128), *(v256_u *)v567);
            v569 = v477 + 160;
            v570 = v_fadd32x8(v565, v559);
            *(v256_t *)v569 = v_fmuladd32x8(v565, *(v256_t *)(v478 + 160), *(v256_u *)v569);
            v571 = v477 + 192;
            v572 = v_fadd32x8(v566, v559);
            *(v256_t *)v571 = v_fmuladd32x8(v566, *(v256_t *)(v478 + 192), *(v256_u *)v571);
            v573 = v477 + 224;
            v574 = v_fadd32x8(v563, v559);
            *(v256_t *)v573 = v_fmuladd32x8(v563, *(v256_t *)(v478 + 224), *(v256_u *)v573);
            v575 = v477 + 256;
            v576 = v_fadd32x8(v568, v559);
            *(v256_t *)v575 = v_fmuladd32x8(v568, *(v256_t *)(v478 + 256), *(v256_u *)v575);
            v577 = v477 + 288;
            v578 = v_fadd32x8(v570, v559);
            *(v256_t *)v577 = v_fmuladd32x8(v570, *(v256_t *)(v478 + 288), *(v256_u *)v577);
            v579 = v477 + 320;
            v580 = v_fadd32x8(v572, v559);
            *(v256_t *)v579 = v_fmuladd32x8(v572, *(v256_t *)(v478 + 320), *(v256_u *)v579);
            v581 = v477 + 352;
            v582 = v_fadd32x8(v574, v559);
            *(v256_t *)v581 = v_fmuladd32x8(v574, *(v256_t *)(v478 + 352), *(v256_u *)v581);
            v583 = v477 + 384;
            v584 = v_fadd32x8(v576, v559);
            *(v256_t *)v583 = v_fmuladd32x8(v576, *(v256_t *)(v478 + 384), *(v256_u *)v583);
            v585 = v477 + 416;
            v586 = v_fadd32x8(v578, v559);
            *(v256_t *)v585 = v_fmuladd32x8(v578, *(v256_t *)(v478 + 416), *(v256_u *)v585);
            v587 = v477 + 448;
            v588 = v_fadd32x8(v580, v559);
            *(v256_t *)v587 = v_fmuladd32x8(v580, *(v256_t *)(v478 + 448), *(v256_u *)v587);
            v589 = v477 + 480;
            v590 = v_fadd32x8(v582, v559);
            *(v256_t *)v589 = v_fmuladd32x8(v582, *(v256_t *)(v478 + 480), *(v256_u *)v589);
            v591 = v477 + 512;
            v592 = v_fadd32x8(v584, v559);
            *(v256_t *)v591 = v_fmuladd32x8(v584, *(v256_t *)(v478 + 512), *(v256_u *)v591);
            v593 = v477 + 544;
            v594 = v_fadd32x8(v586, v559);
            *(v256_t *)v593 = v_fmuladd32x8(v586, *(v256_t *)(v478 + 544), *(v256_u *)v593);
            v595 = v477 + 576;
            v596 = v_fadd32x8(v588, v559);
            *(v256_t *)v595 = v_fmuladd32x8(v588, *(v256_t *)(v478 + 576), *(v256_u *)v595);
            v597 = v477 + 608;
            v598 = v_fadd32x8(v590, v559);
            *(v256_t *)v597 = v_fmuladd32x8(v590, *(v256_t *)(v478 + 608), *(v256_u *)v597);
            v599 = v477 + 640;
            v600 = v_fadd32x8(v592, v559);
            *(v256_t *)v599 = v_fmuladd32x8(v592, *(v256_t *)(v478 + 640), *(v256_u *)v599);
            v601 = v477 + 672;
            v602 = v_fadd32x8(v594, v559);
            *(v256_t *)v601 = v_fmuladd32x8(v594, *(v256_t *)(v478 + 672), *(v256_u *)v601);
            v603 = v477 + 704;
            v604 = v_fadd32x8(v596, v559);
            *(v256_t *)v603 = v_fmuladd32x8(v596, *(v256_t *)(v478 + 704), *(v256_u *)v603);
            v605 = v477 + 736;
            v606 = v_fadd32x8(v598, v559);
            *(v256_t *)v605 = v_fmuladd32x8(v598, *(v256_t *)(v478 + 736), *(v256_u *)v605);
            v607 = v477 + 768;
            *(v256_t *)v607 = v_fmuladd32x8(v600, *(v256_t *)(v478 + 768), *(v256_u *)v607);
            v608 = v477 + 800;
            *(v256_t *)v608 = v_fmuladd32x8(v602, *(v256_t *)(v478 + 800), *(v256_u *)v608);
            v609 = v477 + 832;
            *(v256_t *)v609 = v_fmuladd32x8(v604, *(v256_t *)(v478 + 832), *(v256_u *)v609);
            v610 = v477 + 864;
            v611 = v_fadd32x8(v606, v559);
            *(v256_t *)v610 = v_fmuladd32x8(v606, *(v256_t *)(v478 + 864), *(v256_u *)v610);
            v612 = v477 + 896;
            *(v256_t *)v612 = v_fmuladd32x8(v_fadd32x8(v600, v559), *(v256_t *)(v478 + 896), *(v256_u *)v612);
            v613 = v477 + 928;
            *(v256_t *)v613 = v_fmuladd32x8(v_fadd32x8(v602, v559), *(v256_t *)(v478 + 928), *(v256_u *)v613);
            v614 = v_fmuladd32x8(v_fadd32x8(v604, v559), *(v256_t *)(v478 + 960), *(v256_u *)(v477 + 960));
            v547 = trunc128_256(v614);
            v548 = extract128_256(v614, 128);
            v549 = trunc128_256(v611);
            v550 = extract128_256(v611, 128);
        }
        *(v256_t *)(v477 + 960) = concat256_128(v548, v547);
        v615 = v477 + 992;
        *(v256_t *)v615 = v_fmuladd32x8(concat256_128(v550, v549), *(v256_t *)(v478 + 992), *(v256_u *)v615);
        a1->f0x7bc_f32 = a1->f0x7bc_f32 + *(float_u *)&g_149ab81a4;
    }
    return;
}

void sub_144e5e450(struct s_144e5e450_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t xmm5;
    uint128_t xmm0;
    uint32_t v1, v7, v9;
    uint64_t v2, v3, v11, v12;
    void *v4;
    uint128_t v5, v6, v8, v10, v13, v14;
    uint8_t local_d8[128];

    v1 = a1->f0x7d0_32;
    if (v1 != 0) {
        v2 = v1 < 4 ? v1 : 4;
        v3 = 0;
        do {
            v4 = *(ptr_u *)((void *)a1 + (v3 << 3) + 1648);
            if (v4 == NULL) {
                v5 = 0;
                v6 = 0;
            } else {
                v7 = 0xfffffffc;
                v5 = 0;
                v6 = 0;
                do {
                    v8 = *(uint128_t *)v4;
                    v9 = v7 + 4;
                    v5 = v_fmuladd32x4(v8, v8, v5);
                    v6 = v_fmax_x86_32x4(v6, v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v4 = v4 + 16;
                    v7 = v9;
                } while (v7 < 252);
            }
            v10 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v12 = (uint64_t)local_d8 + (v3 << 4);
            v11 = v3 + 1;
            *(uint128_t *)(v12 + 64) = v6;
            v13 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), u128(0x3b8000003b800000, 0x3b8000003b800000));
            v14 = rsqrtps(v13);
            *(uint128_t *)v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
            v3 = v11;
        } while (v3 != v2);
        a3 = *(uint128_t *)&local_d8[32];
        xmm4 = *(uint128_t *)&local_d8[48];
        xmm0 = *(uint128_t *)local_d8;
        a2 = *(uint128_t *)&local_d8[16];
        xmm6 = *(uint128_t *)&local_d8[96];
        xmm7 = *(uint128_t *)&local_d8[112];
        xmm5 = *(uint128_t *)&local_d8[80];
        a4 = *(uint128_t *)&local_d8[64];
    }
    a1->f0x410_f32 = (as_f32((uint32_t)a3) + as_f32((uint32_t)xmm4) + as_f32((uint32_t)a2) + as_f32((uint32_t)xmm0)) * 0.25f;
    a1->f0x414_f32 = f32_max_x86(f32_max_x86(as_f32((uint32_t)xmm0), as_f32((uint32_t)a2)), f32_max_x86(as_f32((uint32_t)a3), as_f32((uint32_t)xmm4)));
    a1->f0x420_f32 = (as_f32((uint32_t)xmm6) + as_f32((uint32_t)xmm7) + as_f32((uint32_t)xmm5) + as_f32((uint32_t)a4)) * 0.25f;
    a1->f0x424_f32 = f32_max_x86(f32_max_x86(as_f32((uint32_t)a4), as_f32((uint32_t)xmm5)), f32_max_x86(as_f32((uint32_t)xmm6), as_f32((uint32_t)xmm7)));
    *(uint128_t *)((void *)a1 + 1024) = v_shuffle32x4(insert128(a4, (uint64_t)xmm5, 64, 64), insert128(xmm6, (uint64_t)xmm7, 64, 64), 0, 2, 4, 6);
    *(uint128_t *)((void *)a1 + 1008) = v_shuffle32x4(insert128(xmm0, (uint64_t)a2, 64, 64), insert128(a3, (uint64_t)xmm4, 64, 64), 0, 2, 4, 6);
    return;
}

void sub_144e5e670(struct s_144e5e670_0 *a1, uint64_t a2, uint128_t a3)
{
    uint32_t v1, v8, v10, v11, v18, v20, v26;
    uint128_t v2, v3, v5, v6, v9, v12, v16, v17, v19, v21;
    int32_t v4, v13;
    void *v7, *v15, *v23;
    uint64_t v14;
    float v22, v24, v25;

    v1 = a1->f0x7d0_32;
    if (a1->f0x7f8_32 != 1) {
        if (v1 == 0) {
            v2 = 0;
            a3 = 0;
            v3 = 0;
        } else {
            v4 = 0;
            v5 = 0;
            v6 = 0;
            v2 = 0;
            do {
                v7 = *(ptr_u *)((void *)a1 + ((int64_t)v4 << 3) + 1648);
                if (v7 == NULL) goto continue_b14;
                v8 = 0xfffffffc;
                do {
                    v9 = *(uint128_t *)v7;
                    v10 = v8 + 4;
                    v5 = v_fmuladd32x4(v9, v9, v5);
                    v6 = v_fadd32x4(v9, v6);
                    v2 = v_fmax_x86_32x4(v2, v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v7 = v7 + 16;
                    v8 = v10;
                } while (v8 < 252);
            continue_b14:
                v11 = v4 + 1;
                v4 = v11;
            } while ((uint32_t)v4 != v1);
            a3 = v_fmul32x4(v5, u128(0x3b8000003b800000, 0x3b8000003b800000));
            v3 = v_fmul32x4(v6, u128(0x3b8000003b800000, 0x3b8000003b800000));
        }
        *(uint128_t *)((void *)a1 + 720) = v2;
        *(uint128_t *)a1 = v_fmax_x86_32x4(*(uint128_t *)a1, v2);
        v12 = rsqrtps(a3);
        *(uint128_t *)((void *)a1 + 288) = v3;
        *(uint128_t *)((void *)a1 + 144) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), a3) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), a3), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), a3);
    } else {
        if (v1 == 0) {
            sub_144e5e8c0(a1, __noarg, a3); return;
        }
        v13 = 0;
        do {
            v14 = v13;
            v15 = *(ptr_u *)((void *)a1 + (v14 << 3) + 1648);
            if (v15 == NULL) {
                v16 = 0;
                v17 = 0;
            } else {
                v18 = 0xfffffffc;
                v16 = 0;
                v17 = 0;
                do {
                    v19 = *(uint128_t *)v15;
                    v20 = v18 + 4;
                    v16 = v_fmuladd32x4(v19, v19, v16);
                    v17 = v_fmax_x86_32x4(v17, v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v15 = v15 + 16;
                    v18 = v20;
                } while (v18 < 252);
            }
            v21 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v22 = f32_max_x86(as_f32((uint32_t)v17), f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v17, v17, 3, 3, 7, 7)), f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v17, v17, 2, 2, 6, 6)))));
            v23 = (void *)a1 + (v14 << 2);
            *(float_u *)(v23 + 720) = v22;
            v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) * 0.00390625f;
            *(float_u *)v23 = f32_max_x86(*(float_u *)v23, v22);
            v25 = as_f32(rsqrtss(as_u32(v24)));
            *(uint32_u *)(v23 + 144) = (uint32_t)-(int32_t)(1.1754944e-38f <= v24) & as_u32(f32_fma(f32_fma(-0.5f, v25 * v25 * v24, 0.5f), v25, v25) * v24);
            v26 = v13 + 1;
            v13 = v26;
        } while ((uint32_t)v13 != v1);
        a3 = 0x3f000000;
    }
    sub_144e5e8c0(a1, __noarg, a3); return;
}

void sub_144e5e8c0(struct s_144e5e8c0_0 *a1, uint64_t a2, uint128_t a3)
{
    uint32_t v1, v2, v6;
    float v3, v5, v7;
    int32_t v4;

    if (__builtin_expect(!!(a1->f0x806_8 != 1), 0)) {
        v1 = 0xc2c80000;
    } else {
        v2 = a1->f0x7d0_32;
        if (v2 == 0) {
            v3 = 0.0f;
        } else {
            v4 = 0;
            v5 = 0.0f;
            do {
                v3 = f32_max_x86(v5, *(float_u *)((void *)a1 + ((int64_t)v4 << 2) + 720));
                v6 = v4 + 1;
                v4 = v6;
                v5 = v3;
            } while (v2 != (uint32_t)v4);
        }
        a1->f0x41c_f32 = v3;
        v7 = as_f32((as_u32(v3) & 0x7fffff) | 0x3f800000);
        v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 + -1e-5f), insert128(a3, as_u32(f32_fma(v7, f32_fma(v7, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v3) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    }
    a1->f0x418_32 = v1;
    return;
}

void sub_144e5e980(struct s_144e5e980_0 *a1, uint32_t a2)
{
    uint128_t xmm1;
    uint32_t v1, v2, v3;

    if (a1->f0x168_32 != 4) {
        a1->f0x16c_32 = a2;
        return;
    }
    if ((v_sext16to32x4((uint64_t)v_eq16x8((uint128_t)a1->f0x120_64, v_eq32x4(xmm1, xmm1))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        a1->f0x16c_32 = a2;
        return;
    }
    if (__builtin_expect(!!(a2 != 1), 0)) {
        if (a2 == 0) {
            sub_1443a8570(a1->f0x0_64, a1->f0x8_64, a1->f0x10_64, a1->f0x18_64);
        }
    } else {
        sub_144e5eae0(a1->f0x0_64, g_149af3f30, &g_149af4330, &g_149af4730, &g_149af4b30);
        sub_144e5eae0(a1->f0x8_64, &g_149af4030, &g_149af4430, &g_149af4830, &g_149af4c30);
        sub_144e5eae0(a1->f0x10_64, &g_149af4130, &g_149af4530, &g_149af4930, &g_149af4d30);
        sub_144e5eae0(a1->f0x18_64, &g_149af4230, &g_149af4630, &g_149af4a30, &g_149af4e30);
    }
    if (a1->f0x168_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            memcpy(*(uint64_u *)((void *)a1 + ((int64_t)(int32_t)v1 << 3)), g_149af3f30 + ((uint64_t)v2 << 2), 1024);
            v3 = v1 + 1;
            v1 = v3;
            v2 = v2 + 256;
        } while (v1 < a1->f0x168_32);
    }
    a1->f0x16c_32 = a2;
    return;
}

void sub_144e5eae0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3, v9;
    uint128_t v5, v6, v7, v8, v10, v11, v12, v13;

    v1 = (void *)a5;
    v2 = 0;
    v3 = 0xfffffffc;
    do {
        v4 = a1 + (v2 << 2);
        v5 = *(uint128_t *)v4;
        v6 = *(uint128_t *)(v4 + 16);
        v7 = *(uint128_t *)(v4 + 32);
        v8 = *(uint128_t *)(v4 + 48);
        v9 = v3 + 4;
        v10 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
        v11 = v_shuffle32x4(v5, v6, 2, 6, 3, 7);
        v12 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
        v13 = v_shuffle32x4(v7, v8, 2, 6, 3, 7);
        *(uint128_t *)(a2 + v2) = insert128(v10, (uint64_t)v12, 64, 64);
        *(uint128_t *)(a3 + v2) = v_shuffle64x2(v10, v12, 1, 3);
        *(uint128_t *)(a4 + v2) = insert128(v11, (uint64_t)v13, 64, 64);
        *(uint128_t *)(v1 + v2) = v_shuffle64x2(v11, v13, 1, 3);
        v2 = v2 + 16;
        v3 = v9;
    } while (v3 < 60);
    return;
}

void sub_144e5eb50(struct s_144e5eb50_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v13, v14, v15, v19, v20, v21, v22, v25, v27, v31, v33, v36, v37, v38, v39, v40, v41,
        v43, v44, v46, v48, v62, v67, v68, v73, v74, v75;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v28, v45, v49, v50, v59, v60, v61, v77, v78, v80, v85,
        v86, v104, v105, v110, v111;
    float v8, v24, v26, v30, v42, v47, v72, v76, v127;
    void *v12, *v17, *v18, *v29, *v32, *v34, *v35;
    struct s_144e5eb50_32 *v16;
    int32_t v23, v128;
    uint128_t v51, v52, v53, v54, v55, v56, v57, v58, v70, v71, v83, v84, v91, v93, v94, v95, v96, v100,
        v101, v102, v108, v109, v116, v118, v119, v120, v121, v125, v126;
    v256_t v63, v64, v65, v66, v69, v79, v81, v82, v87, v88, v89, v90, v92, v97, v98, v99, v103, v106,
        v107, v112, v113, v114, v115, v117, v122, v123, v124;
    struct s_144e5eb50_33 *v129;
    uint8_t local_1f8[272];
    uint8_t local_e8[48];
    uint128_t local_b8;

    v1 = a1->f0x9894_32;
    *(uint64_u *)&local_1f8[48] = a2;
    *(ptr_u *)&local_1f8[32] = a1;
    if (__builtin_expect(!!(((a1->f0x8d84_32 != 0) & (v1 != 0)) == 1), 0)) {
        if (__builtin_expect(!!((int32_t)a4 >= 1), 1)) {
            *(ptr_u *)&local_1f8[56] = (void *)a1 + 0x8d40;
            *(uint64_u *)&local_1f8[40] = (uint32_t)a4;
            if (__builtin_expect(!!(a3 != 1), 0)) {
                v2 = *(uint64_u *)&local_1f8[40];
                v3 = v2 << 2;
                v4 = v2 * 3;
                v5 = v2 << 1;
                v6 = 0;
                do {
                    if (*(uint64_u *)(*(uint64_u *)&local_1f8[48] + (v6 << 3)) == 0) goto continue_b43;
                    v7 = 0;
                    v8 = 0.0f;
                    v9 = 0;
                    do {
                        if (v7 != 0) goto continue_b35;
                        v10 = v6;
                        v11 = v7;
                        do {
                            v12 = *(ptr_u *)&local_1f8[48];
                            v13 = (uint32_t)*(uint64_u *)&local_1f8[40] + (uint32_t)v10;
                            v14 = v5 + v10;
                            v15 = v4 + v10;
                            *(uint128_u *)(local_1f8 + (v11 << 2) + 304) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(*(uint64_u *)(v12 + ((uint64_t)((uint32_t)v10 >> 8) << 3)) + ((uint64_t)((uint32_t)v10 & 0xff) << 2)), (uint128_t)*(uint32_u *)(*(uint64_u *)(v12 + ((uint64_t)(v13 >> 8) << 3)) + ((uint64_t)(v13 & 0xff) << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(*(uint64_u *)(v12 + ((uint64_t)(v14 >> 8) << 3)) + ((uint64_t)(v14 & 0xff) << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(*(uint64_u *)(v12 + ((uint64_t)(v15 >> 8) << 3)) + ((uint64_t)(v15 & 0xff) << 2)), 0, 1, 2, 4);
                            v10 = v10 + v3;
                            v11 = v11 + 4;
                        } while (v11 != 4);
                    continue_b35:
                        local_b8 = insert128(v_shuffle32x4(*(uint128_u *)&local_e8[32], (uint128_t)*(uint32_u *)&local_e8[36], 0, 4, 2, 3), *(uint64_u *)&local_e8[40], 64, 64);
                        v8 = as_f32((uint32_t)sub_144e5f5e0(*(uint64_u *)&local_1f8[32], &local_b8, (uint32_t)v6)) + v8;
                        v7 = v7 + 4;
                        v9 = v9 + 1;
                    } while (v9 != 64);
                    v16 = *(ptr_u *)&local_1f8[32];
                    v17 = (void *)v16 + v6 * 2260;
                    v18 = v17 + 2252;
                    v19 = *(uint32_u *)v18;
                    *(float_u *)(v17 + ((uint64_t)v19 << 2)) = v8;
                    v20 = v19 + 1;
                    v21 = *(uint32_u *)(v17 + 2256);
                    v22 = v20 >= v21 ? 0 : v20;
                    *(uint32_u *)v18 = v22;
                    v23 = v16->f0xa3a0_32;
                    if (__builtin_expect(!!(v23 < 1), 0)) {
                        v24 = 0.0f;
                    } else {
                        v25 = v22 + v21;
                        v26 = 0.0f;
                        v27 = v23;
                        do {
                            v24 = v26 + *(float_u *)(v17 + ((uint64_t)(v25 % v21) << 2));
                            v25 = v25 - 1;
                            v26 = v24;
                            v27 = v27 - 1;
                        } while (v27 != 0);
                    }
                    *(float_u *)(*(uint64_u *)&local_1f8[56] + (v6 << 2)) = v24 / (float)(v23 << 8);
                continue_b43:
                    a1 = *(ptr_u *)&local_1f8[32];
                    v6 = v6 + 1;
                } while (v6 != *(uint64_u *)&local_1f8[40]);
            } else {
                v28 = 0;
                do {
                    v29 = *(ptr_u *)(*(uint64_u *)&local_1f8[48] + (v28 << 3));
                    if (v29 == NULL) goto continue_b16;
                    v30 = 0.0f;
                    v31 = 0xfffffffc;
                    do {
                        v32 = v29 + 16;
                        *(uint128_t *)local_e8 = *(uint128_t *)v29;
                        v30 = as_f32((uint32_t)sub_144e5f5e0(a1, local_e8, (uint32_t)v28)) + v30;
                        v33 = v31 + 4;
                        v29 = v32;
                        v31 = v33;
                    } while (v31 < 252);
                    v34 = (void *)a1 + v28 * 2260;
                    v35 = v34 + 2252;
                    v36 = *(uint32_u *)v35;
                    *(float_u *)(v34 + ((uint64_t)v36 << 2)) = v30;
                    v37 = v36 + 1;
                    v38 = *(uint32_u *)(v34 + 2256);
                    if (v37 >= v38) {
                        v39 = 0;
                    } else {
                        v39 = v37;
                    }
                    *(uint32_u *)v35 = v39;
                    v40 = a1->f0xa3a0_32;
                    if ((int32_t)v40 < 1) {
                        v41 = v40;
                        v42 = 0.0f;
                        ymm4h = 0;
                        *(float_u *)(*(uint64_u *)&local_1f8[56] + (v28 << 2)) = v42 / (float)(int32_t)(v41 << 8);
                    } else {
                        v43 = v39 + v38;
                        if (v40 < 32) {
                            v44 = v40;
                            v45 = v43;
                            v46 = 0;
                            v47 = 0.0f;
                            ymm4h = 0;
                        } else {
                            *(uint32_u *)&local_1f8[72] = v40;
                            v48 = v40 & 0x7fffffe0;
                            v49 = v43 - 1;
                            *(uint32_u *)&local_1f8[68] = v48;
                            *(uint32_u *)&local_1f8[76] = -v48;
                            *(uint64_u *)&local_1f8[80] = v43;
                            v45 = v43;
                            v50 = 0;
                            v51 = 0;
                            v52 = 0;
                            v53 = 0;
                            v54 = 0;
                            v55 = 0;
                            v56 = 0;
                            v57 = 0;
                            v58 = 0;
                            do {
                                v59 = v49 + v50;
                                *(uint64_u *)&local_1f8[264] = (uint32_t)(v45 + v50) % v38;
                                *(uint64_u *)&local_1f8[256] = (uint32_t)v59 % v38;
                                *(uint64_u *)&local_1f8[240] = (uint32_t)(v59 - 1) % v38;
                                *(uint64_u *)&local_1f8[248] = (uint32_t)(v59 - 2) % v38;
                                *(uint64_u *)&local_1f8[232] = (uint32_t)(v59 - 3) % v38;
                                *(uint64_u *)&local_1f8[224] = (uint32_t)(v59 - 4) % v38;
                                *(uint64_u *)&local_1f8[208] = (uint32_t)(v59 - 5) % v38;
                                *(uint64_u *)&local_1f8[200] = (uint32_t)(v59 - 6) % v38;
                                *(uint64_u *)&local_1f8[216] = (uint32_t)(v59 - 7) % v38;
                                *(uint64_u *)&local_1f8[192] = (uint32_t)(v59 - 8) % v38;
                                *(uint64_u *)&local_1f8[176] = (uint32_t)(v59 - 9) % v38;
                                *(uint64_u *)&local_1f8[184] = (uint32_t)(v59 - 10) % v38;
                                *(uint64_u *)&local_1f8[168] = (uint32_t)(v59 - 11) % v38;
                                *(uint64_u *)&local_1f8[160] = (uint32_t)(v59 - 12) % v38;
                                *(uint64_u *)&local_1f8[144] = (uint32_t)(v59 - 13) % v38;
                                *(uint64_u *)&local_1f8[136] = (uint32_t)(v59 - 14) % v38;
                                *(uint64_u *)&local_1f8[152] = (uint32_t)(v59 - 15) % v38;
                                *(uint64_u *)&local_1f8[128] = (uint32_t)(v59 - 16) % v38;
                                *(uint64_u *)&local_1f8[112] = (uint32_t)(v59 - 17) % v38;
                                *(uint64_u *)&local_1f8[120] = (uint32_t)(v59 - 18) % v38;
                                *(uint64_u *)&local_1f8[104] = (uint32_t)(v59 - 19) % v38;
                                *(uint64_u *)&local_1f8[96] = (uint32_t)(v59 - 20) % v38;
                                v60 = (uint32_t)(v59 - 21) % v38;
                                v61 = (uint32_t)(v59 - 22) % v38;
                                *(uint64_u *)&local_1f8[88] = (uint32_t)(v59 - 23) % v38;
                                v62 = (uint32_t)v50 - 32;
                                ymm4h = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v34 + ((uint64_t)((uint32_t)(v59 - 27) % v38) << 2)), (uint128_t)*(uint32_u *)(v34 + ((uint64_t)((uint32_t)(v59 - 28) % v38) << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v34 + ((uint64_t)((uint32_t)(v59 - 29) % v38) << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v34 + ((uint64_t)((uint32_t)(v59 - 30) % v38) << 2)), 0, 1, 2, 4);
                                v63 = v_fadd32x8(concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[232] << 2)), (uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[224] << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[208] << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[200] << 2)), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[264] << 2)), (uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[256] << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[240] << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[248] << 2)), 0, 1, 2, 4)), concat256_128(v52, v51));
                                v45 = *(uint64_u *)&local_1f8[80];
                                v64 = v_fadd32x8(concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[168] << 2)), (uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[160] << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[144] << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[136] << 2)), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[216] << 2)), (uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[192] << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[176] << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[184] << 2)), 0, 1, 2, 4)), concat256_128(v54, v53));
                                xmm4 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[88] << 2)), (uint128_t)*(uint32_u *)(v34 + ((uint64_t)((uint32_t)(v59 - 24) % v38) << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v34 + ((uint64_t)((uint32_t)(v59 - 25) % v38) << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v34 + ((uint64_t)((uint32_t)(v59 - 26) % v38) << 2)), 0, 1, 2, 4);
                                v65 = v_fadd32x8(concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[104] << 2)), (uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[96] << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v34 + (v60 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v34 + (v61 << 2)), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[152] << 2)), (uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[128] << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[112] << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v34 + (*(uint64_u *)&local_1f8[120] << 2)), 0, 1, 2, 4)), concat256_128(v56, v55));
                                v66 = v_fadd32x8(concat256_128(ymm4h, xmm4), concat256_128(v58, v57));
                                v50 = v62;
                                v51 = trunc128_256(v63);
                                v52 = extract128_256(v63, 128);
                                v53 = trunc128_256(v64);
                                v54 = extract128_256(v64, 128);
                                v55 = trunc128_256(v65);
                                v56 = extract128_256(v65, 128);
                                v57 = trunc128_256(v66);
                                v58 = extract128_256(v66, 128);
                            } while (*(uint32_u *)&local_1f8[76] != v62);
                            v67 = *(uint32_u *)&local_1f8[72];
                            v68 = *(uint32_u *)&local_1f8[68];
                            a1 = *(ptr_u *)&local_1f8[32];
                            v69 = v_fadd32x8(v66, v_fadd32x8(v65, v_fadd32x8(v64, v63)));
                            v70 = v_fadd32x4(trunc128_256(v69), extract128_256(v69, 128));
                            v71 = v_fadd32x4(v70, v_shuffle64x2(v70, v70, 1, 2));
                            v72 = as_f32((uint32_t)v71) + as_f32((uint32_t)v_shuffle32x4(v71, v71, 1, 1, 3, 3));
                            if (v67 == v68) {
                                v73 = v67;
                                *(float_u *)(*(uint64_u *)&local_1f8[56] + (v28 << 2)) = v72 / (float)(int32_t)(v73 << 8);
                                goto continue_b16;
                            }
                            v44 = v67;
                            v46 = v68;
                            v47 = v72;
                        }
                        v74 = (uint32_t)v45 - v46;
                        v75 = v44 - v46;
                        do {
                            v76 = v47 + *(float_u *)(v34 + ((uint64_t)(v74 % v38) << 2));
                            v74 = v74 - 1;
                            v47 = v76;
                            v75 = v75 - 1;
                        } while (v75 != 0);
                        *(float_u *)(*(uint64_u *)&local_1f8[56] + (v28 << 2)) = v76 / (float)(int32_t)(v44 << 8);
                    }
                continue_b16:
                    v28 = v28 + 1;
                } while (v28 != *(uint64_u *)&local_1f8[40]);
            }
            v77 = *(uint64_u *)&local_1f8[40];
            v78 = *(uint64_u *)&local_1f8[56];
            v79 = concat256_128(ymm4h, xmm4);
            v80 = (uint32_t)(v77 + 7) & 0xfffffff8;
            v81 = zext256_64(v77 - 1);
            v82 = xor256(v_shuffle64x4(v81, v81, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v83 = 0;
            v84 = 0;
            v85 = 0;
            v86 = (uint64_t)&g_1466d0aa0;
            do {
                v87 = v_shuffle64x4(zext256_64(v85), zext256_64(v85), 0, 0, 0, 0);
                v88 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v87, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v82)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v87, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v82)));
                v89 = v_shuffle64x4(v88, v88, 0, 2, 1, 3);
                v90 = xor256(v89, v_eq32x8(v79, v79));
                v91 = ((uint128_t)v_truncsats32to16x4(extract128_256(v90, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v90));
                v92 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v91, v91, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v85,   v78,   trunc128_256(v92),   extract128_256(v92, 128),   &v93,   &v94);
                __unknown("unlifted vmaskmovps mem=read",   v86,   trunc128_256(v92),   extract128_256(v92, 128),   &v95,   &v96);
                v85 = v85 + 8;
                v97 = concat256_128(v84, v83);
                v98 = v_fmuladd32x8(concat256_128(v93, v94), concat256_128(v95, v96), v97);
                v83 = trunc128_256(v98);
                v84 = extract128_256(v98, 128);
                v86 = v86 + 32;
            } while (v80 != v85);
            v99 = v_select32x8(v_shuffle64x4(v89, v89, 0, 2, 1, 3), v97, v98);
            v100 = v_fadd32x4(v_shuffle32x4(extract128_256(v99, 128), trunc128_256(v99), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v99, 128), trunc128_256(v99), 1, 3, 5, 7));
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            goto L_b20;
        }
    }
    if ((int32_t)a4 < 1) {
        v102 = 0;
        a1 = *(ptr_u *)&local_1f8[32];
    } else {
        v103 = concat256_128(ymm4h, xmm4);
        v104 = (uint32_t)(a4 + 7) & 0xfffffff8;
        v105 = *(uint64_u *)&local_1f8[32] + 0x8d40;
        v106 = zext256_64((uint64_t)(uint32_t)a4 - 1);
        v107 = xor256(v_shuffle64x4(v106, v106, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v108 = 0;
        v109 = 0;
        v110 = 0;
        v111 = (uint64_t)&g_1466d0aa0;
        do {
            v112 = v_shuffle64x4(zext256_64(v110), zext256_64(v110), 0, 0, 0, 0);
            v113 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v112, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v107)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v112, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v107)));
            v114 = v_shuffle64x4(v113, v113, 0, 2, 1, 3);
            v115 = xor256(v114, v_eq32x8(v103, v103));
            v116 = ((uint128_t)v_truncsats32to16x4(extract128_256(v115, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v115));
            v117 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v116, v116, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v105,   v110,   trunc128_256(v117),   extract128_256(v117, 128),   &v118,   &v119);
            __unknown("unlifted vmaskmovps mem=read",   v111,   trunc128_256(v117),   extract128_256(v117, 128),   &v120,   &v121);
            v110 = v110 + 8;
            v122 = concat256_128(v109, v108);
            v123 = v_fmuladd32x8(concat256_128(v118, v119), concat256_128(v120, v121), v122);
            v108 = trunc128_256(v123);
            v109 = extract128_256(v123, 128);
            v111 = v111 + 32;
        } while (v104 != v110);
        v124 = v_select32x8(v_shuffle64x4(v114, v114, 0, 2, 1, 3), v122, v123);
        v125 = v_fadd32x4(v_shuffle32x4(extract128_256(v124, 128), trunc128_256(v124), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v124, 128), trunc128_256(v124), 1, 3, 5, 7));
        v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
        v102 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
        a1 = *(ptr_u *)&local_1f8[32];
    }
L_b20:
    v127 = f32_max_x86(-100.0f, f32_fma(as_f32((uint32_t)as_u128(log10f(v102))), 10.0f, -0.691f));
    a1->f0xa3a4_f32 = v127;
    if (__builtin_expect(!!(a1->f0xa3b8_8 == 1 && v127 > -70.0f), 0)) {
        v128 = a1->f0xadb8_32;
        if (v128 == 75) {
            sub_144acf6e0(*(uint64_u *)&local_1f8[32]); return;
        }
        v129 = *(ptr_u *)&local_1f8[32];
        v129->f0xadb8_32 = v128 + 1;
        *(float_u *)((void *)v129 + ((int64_t)v128 << 2) + 0xac8c) = v127;
    }
    return;
}

uint128_t sub_144e5f5e0(void *a1, void *a2, uint32_t a3)
{
    void *v1, *v2;
    uint128_t v3, v4, v5;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1 + (uint64_t)a3 * 176;
    v2 = v1 + 0x98a0;
    local_18 = *(uint128_t *)a2;
    local_28 = sub_144e5f640(v1 + 0x8d90, &local_18);
    v3 = sub_144e5f640(v2, &local_28);
    v4 = v_fmul32x4(v3, v3);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
}

uint128_t sub_144e5f640(void *a1, struct s_144e5f640_1 *a2)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9;
    void *v5;

    v1 = a2->f0xc_32;
    v2 = a2->f0x8_32;
    v3 = a2->f0x4_32;
    v4 = a2->f0x0_32;
    v5 = a1 + 16;
    v6 = *(uint128_t *)v5;
    v7 = *(uint128_t *)a1;
    v8 = v_fmuladd32x4(v6, *(uint128_u *)(a1 + 160), v_fmuladd32x4(v7, *(uint128_u *)(a1 + 144), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(a1 + 128), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a1 + 112), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(a1 + 96), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(a1 + 80)))))));
    v9 = v_fmuladd32x4(v8, *(uint128_u *)(a1 + 32), v_fmuladd32x4(v_shuffle32x4(insert128(v6, (uint64_t)v7, 64, 64), v8, 0, 2, 4, 5), *(uint128_u *)(a1 + 64), v_fmul32x4(v_shuffle32x4(insert128(v7, (uint64_t)v8, 64, 64), v8, 0, 2, 5, 6), *(uint128_u *)(a1 + 48))));
    *(uint128_t *)v5 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
    *(uint128_t *)a1 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
    return v9;
}
