#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/physics/physics_143c8b740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1453fba30.h"

void class_146509f00::vf5()
{
    uint32_t v1;
    struct s_140868e60_0 *v2;

    sub_1453fba30(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v1 = *(uint32_u *)&g_148fe3a7c;
    if (__builtin_expect(!!(this->f0x20_32 * 1392 / 100 < v1), 0)) {
        sub_140869320(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)), v1);
    }
    this->f0x44_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x5d_64 = 0;
    v2 = (struct s_140868e60_0 *)this->f0x30_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct s_140868e60_0 *)sub_144f97130(96);
        sub_140869270(v2, *(uint32_u *)&g_148fe3a7c, 1, 0);
        this->f0x30_64 = (uint64_t)v2;
    }
    sub_140868e60(v2); return;
}

int32_t class_14650a060::vf4()
{
    sub_140868f70(this);
    return sub_140868fe0(this);
}

void sub_140868e60(struct s_140868e60_0 *a1)
{
    bool v1, v4, v7, v12, v16;
    uint32_t v2, v3, v6, v8, v10;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    v1 = a1->f0x58_32 == 0;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = a1->f0x0_32;
        for (;;) {
            if ((v2 & 0x10000ff) == 0) {
                v3 = atomic_cas32((uint64_t)a1, v2, v2 | 0x1000000);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)a1, v2, v2 + 0x10000);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
                if (v8 != 0) {
                    v9 = a1->f0x10_64;
                    v10 = v8;
                    for (;;) {
                        if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                            pause();
                            v9 = a1->f0x10_64;
                        } else {
                            v11 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                            v12 = v9 == v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) goto L_b19;
                            v9 = v13;
                        }
                        if (v10 == 1) break;
                        v10 = v10 - 1;
                    }
                }
                v14 = a1->f0x10_64;
                do {
                    local_40 = v14;
                    for (; v14 <= 4294967295; v14 = local_40) {
                        if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 16, 1, &local_40) != 0) goto L_b19;
                    }
                    v15 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (local_40 != (uint64_t)v14);
            L_b19:
                v2 = v5;
            }
        }
    }
    a1->f0x50_32 = (uint32_t)a1->f0x54_8 << 2;
    a1->f0x4c_32 = 0;
    sub_14268d440(a1, v1); return;
}

void sub_140868f70(struct class_14650a060 *a1)
{
    if (a1->f0x88_32 != 0) {
        sub_140255b70();
        a1->f0x88_32 = 0;
    }
    return;
}

void class_14650a320__vf4(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148fe3bb4 = 0;
    v1 = *(uint64_u *)&g_148fe3bb8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148fe3bb8 = 0;
    *(uint32_u *)&g_148fe3bb0 = 0;
    return;
}

int32_t sub_140868fe0(struct class_14650a060 *a1)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4;

    v1 = a1->f0x74_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = v1;
        a1->f0x70_64 = 4;
        return v2;
    }
    v3 = 0;
    v2 = v1;
    for (;;) {
        v4 = (uint64_t)a1 + (v3 << 2) + 120;
        v5 = *(uint32_u *)v4;
        if (v5 != -1) {
            sub_14094bf40(v5);
            *(uint32_u *)v4 = 0xffffffff;
            v2 = a1->f0x74_32;
        }
        v3 = v3 + 1;
        if (v3 >= v2) break;
    }
    a1->f0x70_64 = 4;
    return v2;
}

void class_14650a270::vf5()
{
    int32_t v1;
    uint64_t v2, v3;

    this->vt->vf4(this);
    ((struct class_146509f00 *)((struct class_146509f00 *)this))->vf5();
    this->f0xa4_32 = 0;
    v1 = this->f0xc0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (int64_t)v1 << 2;
        v3 = 0;
        for (;;) {
            sub_143c8b7a0(*(uint32_u *)(((char *)((void *)this)) + v3 + 168));
            v3 = v3 + 4;
            if (v2 == v3) break;
        }
    }
    this->f0xc0_32 = 0;
    return;
}

void class_14650a270::vf4()
{
    int32_t v1, v4;
    uint64_t v2, v3, v5, v6;

    v1 = this->f0xa4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (int64_t)v1 << 2;
        v3 = 0;
        for (;;) {
            sub_140c3c590(*(uint32_u *)(((char *)((void *)this)) + v3 + 152));
            v3 = v3 + 4;
            if (v2 == v3) break;
        }
    }
    v4 = this->f0xc0_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (int64_t)v4 << 2;
        v6 = 0;
        for (;;) {
            sub_143c8b7a0(*(uint32_u *)(((char *)((void *)this)) + v6 + 168));
            v6 = v6 + 4;
            if (v5 == v6) break;
        }
    }
    this->f0xc0_32 = 0;
    return;
}

uint64_t class_14650a110::vf5()
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    v1 = this->f0x78_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x80_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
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
            v4 = v4 + 144;
            if (v3 == v4) break;
        }
    }
    this->f0x7c_32 = 0;
    ((struct class_146509f00 *)((struct class_146509f00 *)this))->vf5();
    return this->vt->vf4(this);
}

uint64_t class_14650a110::vf4()
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x70_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = sub_140255b70();
        this->f0x70_32 = 0;
    } else {
        v2 = v1;
    }
    return v2;
}

struct s_140869270_0 *sub_140869270(struct s_140869270_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5, *v6, *v7;

    a1->f0x0_32 = 0;
    a1->f0x8_64 = 127;
    a1->f0x10_64 = 127;
    a1->f0x4c_32 = 0;
    a1->f0x54_8 = a4;
    a1->f0x58_32 = a3;
    v1 = a2 + ((uint64_t)a4 << 2);
    a1->f0x48_32 = v1;
    a1->f0x50_32 = (uint32_t)a4 << 2;
    v2 = sub_144d9c140(16, (int64_t)(v1 * 24));
    a1->f0x18_64 = v2;
    v3 = (int64_t)v1 << 2;
    v4 = (void *)(v2 + v3);
    v5 = ((char *)(v4)) + v3;
    a1->f0x20_64 = (uint64_t)v4;
    v6 = ((char *)(v5)) + v3;
    a1->f0x28_64 = (uint64_t)v5;
    v7 = ((char *)(v6)) + v3;
    a1->f0x30_64 = (uint64_t)v6;
    a1->f0x38_64 = (uint64_t)v7;
    a1->f0x40_64 = (uint64_t)v7 + v3;
    memset(v6, 0, v3);
    memset(v7, 0, v3);
    return a1;
}

void sub_140869320(struct s_140869320_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v24, *v26, *v30, *v33;
    int32_t v2, v19, v20, v21, v22, v23, v28, v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v25, v34, v35;
    uint128_t v27;
    v256_t v31, v32;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 3088;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 3088;
    } while (v10 != v12);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v13 = (uint64_t)v2 * 3088 + (uint64_t)v1;
    v14 = v1;
    for (;;) {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b8;
            v18 = ((char *)(v15)) + v16 * 192;
            v19 = *(uint32_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v21 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
            v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
            v23 = (v22 >> 16) ^ v22;
            v24 = (void *)a1->f0x8_64;
            v25 = (v23 >> 7) & v20;
            for (;;) {
                v26 = ((char *)(v24)) + v25 * 3088;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v28 != 0) break;
                v25 = ((uint32_t)v25 + 1) & v20;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v23 & 0x7f;
            v30 = ((char *)(v26)) + v29 * 192;
            *(uint32_u *)(((char *)(v30)) + 16) = *(uint32_u *)v18;
            v31 = *(v256_u *)(((char *)(v18)) + 48);
            v32 = *(v256_u *)(((char *)(v18)) + 80);
            *(v256_u *)(((char *)(v30)) + 32) = *(v256_u *)(((char *)(v18)) + 16);
            *(v256_u *)(((char *)(v30)) + 64) = v31;
            *(v256_u *)(((char *)(v30)) + 96) = v32;
            sub_145072400(((struct s_1400ff690_0 *)(((char *)(v30)) + 128)), ((struct s_1404e9720_34 *)(((char *)(v18)) + 112)));
            v33 = ((char *)(v18)) + 176;
            v34 = *(uint64_u *)v33;
            *(uint64_u *)v33 = 0;
            *(uint64_u *)(((char *)(v30)) + 192) = v34;
            *(uint32_u *)(((char *)(v30)) + 200) = *(uint32_u *)(((char *)(v18)) + 184);
            *(uint8_t *)v17 = 128;
            v35 = *(uint64_u *)v33;
            if (v35 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 2);
            }
        continue_b8:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 3088;
        if ((uint64_t)v14 == v13) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
