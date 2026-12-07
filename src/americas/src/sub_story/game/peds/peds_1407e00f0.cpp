#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407e00f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9050.h"
#include "americas/src/sub_story/game/network/network_1407e0090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1453de3f0.h"

void sub_1407e00f0(struct s_1407e00f0_0 *a1, struct s_1407e00f0_1 *a2)
{
    struct class_14667a918 *v1, *v2;
    uint16_t v3;

    a1->f0x30_64 = (uint64_t)a2;
    v1 = (struct class_14667a918 *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14667a918 *)(v1))->sub_1407e0430(a2);
    } else {
        v2 = (struct class_14667a918 *)sub_144f97130(48);
        if (v2 != NULL) {
            ((struct class_14667a918 *)(v2))->ctor(a2);
        }
        a1->f0x38_64 = (uint64_t)v2;
        v3 = a2->f0x6c_16;
        if (v3 != 0) {
            memset(((void *)(v2->f0x18_64)), 0, (uint32_t)v3 << 2);
        }
    }
    a1->f0xc_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 17))(a1);
    return;
}

struct class_14667a918 *class_14667a918::ctor(struct s_14002cb00_35 *a2)
{
    this->vt = ((struct class_14667a918_vtbl *)((void *)&g_14667a918));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->sub_1407e0430(a2);
    return this;
}

void sub_1407e01c0(void)
{
    struct s_1407e01c0_32 *v1;
    uint32_t v2, v4;
    struct s_1407e01c0_33 *v3;

    if (*(uint64_u *)&g_14800a028 != 0 && *(uint64_u *)&g_14800a030 != 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c17bf0)));
    if (*(uint64_u *)&g_14800a028 == 0) {
        v1 = (struct s_1407e01c0_32 *)sub_1402a23d0(0x16fcaafa, 0x6f0783f5);
        if (v1 != NULL) {
            v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
            *(ptr_u *)&g_14800a028 = v1;
        }
    }
    if (*(uint64_u *)&g_14800a030 == 0) {
        v3 = (struct s_1407e01c0_33 *)sub_1402a23d0(0xddbd33e4, 0x6f0783f5);
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
            *(ptr_u *)&g_14800a030 = v3;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c17bf0))); return;
}

void sub_1407e0250(struct s_1407e0250_0 *a1, struct s_1407e0250_1 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v6;
    struct s_1407e0250_32 *v5;
    struct s_1407e0250_33 *v7;
    uint32_t local_44;

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = (struct s_1407e0250_32 *)a1->f0x30_64;
            v6 = a2->f0x0_64 + v2;
            if ((uint8_t)sub_140047dc0(v5, *(uint32_u *)(v6 - 8), &local_44) != 0) {
                v7 = (struct s_1407e0250_33 *)a1->f0x38_64;
                sub_1407e0300(((void *)(v7->f0x18_64)), ((struct s_1400095a0_32 *)(v7->f0x28_64)), *(uint16_u *)(v5->f0x28_64 + (int64_t)(int32_t)local_44 * 80 + 72), *(uint32_u *)v6, *(uint8_t *)(v6 - 4));
                v4 = a2->f0x8_32;
            }
            v3 = v3 + 1;
            v2 = v2 + 12;
        } while (v3 < v4);
    }
    a1->f0xc_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 17))(a1);
    return;
}

void sub_1407e0300(void *a1, struct s_1407e0300_1 *a2, uint32_t a3, float a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v7, v11;
    void *v3;
    struct s_1407e0300_32 *v4, *v5;
    uint16_t v6, v8, v9, v10;

    v1 = a5;
    v2 = a3;
    *(float_u *)(((char *)(a1)) + (v2 << 2)) = a4;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v3 = (void *)a2->f0x28_64;
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct s_1407e0300_32 *)(((char *)(v3)) + v2 * 80));
    v5 = v4;
    for (;;) {
        if (__builtin_expect(!!((v5->f0x41_8 & 0x10) != 0), 0)) {
            v5 = ((struct s_1407e0300_32 *)(((char *)((void *)v5)) + 80));
        } else {
            if (v5 == v4) break;
            v6 = v5->f0x44_16;
            v7 = v5->f0x48_16;
            if (v6 < 0) {
                v8 = v5->f0x46_16;
                if (v8 < 0) break;
                v5 = ((struct s_1407e0300_32 *)(((char *)((void *)v5)) + (v8 - v7) * 80));
                for (;;) {
                    v9 = v5->f0x44_16;
                    v7 = v5->f0x48_16;
                    if (v9 > -1) break;
                    if (v5 == v4) {
                        return;
                    }
                    v10 = v5->f0x46_16;
                    if (v10 <= -1) {
                        return;
                    }
                    v5 = ((struct s_1407e0300_32 *)(((char *)((void *)v5)) + (v10 - v7) * 80));
                }
                if (v5 == v4) break;
                v11 = v9;
            } else {
                v11 = v6;
            }
            v5 = ((struct s_1407e0300_32 *)(((char *)((void *)v5)) + (v11 - v7) * 80));
        }
        *(float_u *)(((char *)(a1)) + ((uint64_t)v5->f0x48_16 << 2)) = a4;
    }
    return;
}

int32_t class_14667a400::vf17()
{
    uint64_t v1, v4;
    struct s_1407e03c0_32 *v2;
    uint16_t v3;
    struct s_1453de3f0_1 *v5;

    v1 = ((struct class_14667a370 *)((struct class_14667a370 *)this))->vf17();
    v2 = (struct s_1407e03c0_32 *)this->f0x38_64;
    v3 = v2->f0x20_16;
    v4 = (uint64_t)v3 << 2;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_1453de3f0_1 *)v2->f0x18_64;
    }
    return sub_1407e0400((uint32_t)v1, v5, v4);
}

int32_t sub_1407e0400(uint32_t a1, struct s_1453de3f0_1 *a2, uint32_t a3)
{
    if (a2 != NULL) {
        return sub_1453de3f0(a1, a2, a3);
    }
    return 0;
}

int32_t class_14667a370::vf17()
{
    return sub_1407e0400(0, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 40)), 1);
}

void class_14667a918::sub_1407e0430(struct s_14002cb00_35 *a2)
{
    uint16_t v1, v4;
    uint64_t v2;
    void *v3, *v5;
    v256_t v6, v7, v8, v13, v14;
    uint128_t v9, v10, v11, v12;

    this->f0x28_64 = (uint64_t)a2;
    v1 = a2->f0x6c_16;
    if (__builtin_expect(!!(this->f0x22_16 >= v1), 0)) {
        this->f0x20_16 = v1;
        if (v1 == 0) {
            return;
        }
        v2 = (uint64_t)v1 << 2;
        v3 = (void *)this->f0x18_64;
    } else {
        v4 = this->f0x20_16;
        v5 = (void *)this->f0x18_64;
        v2 = (uint64_t)v1 << 2;
        v3 = (void *)sub_144d9c140(4, v2);
        if (v4 != 0) {
            if (v4 != 16) {
                if (v4 != 32) {
                    memcpy(v3, v5, (uint32_t)v4 << 2);
                    goto L_b2;
                }
                v6 = *(v256_u *)(((char *)(v5)) + 64);
                v7 = *(v256_u *)v5;
                v8 = *(v256_u *)(((char *)(v5)) + 32);
                *(v256_u *)(((char *)(v3)) + 96) = *(v256_u *)(((char *)(v5)) + 96);
                *(v256_u *)(((char *)(v3)) + 64) = v6;
                v9 = trunc128_256(v8);
                v10 = extract128_256(v8, 128);
                v11 = trunc128_256(v7);
                v12 = extract128_256(v7, 128);
            } else {
                v13 = *(v256_u *)v5;
                v14 = *(v256_u *)(((char *)(v5)) + 32);
                v9 = trunc128_256(v14);
                v10 = extract128_256(v14, 128);
                v11 = trunc128_256(v13);
                v12 = extract128_256(v13, 128);
            }
            *(v256_u *)(((char *)(v3)) + 32) = concat256_128(v10, v9);
            *(v256_u *)v3 = concat256_128(v12, v11);
            goto L_b8;
        }
    L_b2:
        if (__builtin_expect(!!(v5 != NULL), 0)) {
        L_b8:
            sub_144d9c130(((uint64_t)(v5)));
        }
        this->f0x22_16 = v1;
        this->f0x18_64 = (uint64_t)v3;
        this->f0x20_16 = v1;
    }
    memset(v3, 0, v2); return;
}
