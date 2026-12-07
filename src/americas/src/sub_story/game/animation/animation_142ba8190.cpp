#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba8190.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/stats/stats_14046a430.h"
#include "americas/src/sub_story/game/peds/peds_1407e00f0.h"
#include "americas/src/sub_story/game/audio/audio_141fc9d20.h"
#include "americas/src/sub_story/game/peds/peds_142ba85c0.h"
#include "americas/src/sub_story/game/animation/animation_142ba85d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ba85e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/stats/stats_145961490.h"

void class_14633bae0::vf3(uint8_t a2, uint64_t a3, void *a4)
{
    void *v1, *v8, *v9, *v10, *v11;
    uint64_t v2;
    uint8_t v3, v5, v7;
    struct s_142ba8190_32 *v4;
    struct s_142ba8190_33 *v6;
    v256_t v12;
    uint32_t local_28;
    uint32_t local_24;

    if (__builtin_expect(!!(a2 > 5), 0)) {
        if (a2 == 6) {
            if (*(uint8_t *)a4 == 0) {
                sub_141fc9d20(this); return;
            }
            return;
        }
        if (a2 != 16) {
            return;
        }
    } else {
        if (a2 != 0) {
            if (a2 != 1) {
                return;
            }
            sub_141fc9d20(this);
            v1 = (void *)this->f0x8_64;
            v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
            v3 = *(uint8_t *)(((char *)(v1)) + v2 + 25);
            if (v3 != 30) {
                v4 = ((struct s_14046a660_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v3 << 3) + 160)));
                if (v4 != NULL && (v4->f0x12_8 & 4) == 0) {
                    sub_144ffb190(((struct s_14003bdc0_0 *)(v4->f0x18_64 + 224)), 0x9c5ecfb3, ((struct s_140034e90_1 *)(this->f0x80_64)), 0);
                    sub_144ffb190(((struct s_14003bdc0_0 *)(v4->f0x18_64 + 224)), 0x26b83d7a, ((struct s_140034e90_1 *)(this->f0x88_64)), 0);
                    sub_144ffb190(((struct s_14003bdc0_0 *)(v4->f0x18_64 + 224)), 0x34458c6c, ((struct s_140034e90_1 *)(this->f0x90_64)), 0);
                    sub_144ffb190(((struct s_14003bdc0_0 *)(v4->f0x18_64 + 224)), 0xf1af78df, ((struct s_140034e90_1 *)(this->f0x98_64)), 0);
                    sub_1453de320(((struct s_14003bdc0_0 *)(v4->f0x18_64 + 224)), 0xeb137df3, ((struct s_1403c8e30_32 *)(this->f0xa0_64)));
                    sub_1453de320(((struct s_14003bdc0_0 *)(v4->f0x18_64 + 224)), 0xfc7ee429, ((struct s_1403c8e30_32 *)(*(uint64_u *)&g_14800a028)));
                    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
                    v1 = (void *)this->f0x8_64;
                }
            }
            v5 = *(uint8_t *)(((char *)(v1)) + v2 + 27);
            if (v5 == 30) {
                return;
            }
            v6 = ((struct s_14046a660_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v5 << 3) + 160)));
            if (v6 == NULL || (v6->f0x12_8 & 4) != 0) {
                return;
            }
            sub_144ffb190(((struct s_14003bdc0_0 *)(v6->f0x18_64 + 224)), 0x9c5ecfb3, ((struct s_140034e90_1 *)(this->f0x80_64)), 0);
            sub_144ffb190(((struct s_14003bdc0_0 *)(v6->f0x18_64 + 224)), 0x26b83d7a, ((struct s_140034e90_1 *)(this->f0x88_64)), 0);
            sub_144ffb190(((struct s_14003bdc0_0 *)(v6->f0x18_64 + 224)), 0x34458c6c, ((struct s_140034e90_1 *)(this->f0x90_64)), 0);
            sub_144ffb190(((struct s_14003bdc0_0 *)(v6->f0x18_64 + 224)), 0xf1af78df, ((struct s_140034e90_1 *)(this->f0x98_64)), 0); return;
        }
        v7 = this->f0x12_8;
        if ((v7 & 1) == 0) {
            return;
        }
        this->f0x12_8 = v7 & 0xfe;
        v8 = *(ptr_u *)(*(uint64_u *)this->f0x8_64 + 32);
        if (v8 != NULL) {
            VCALL(v8, 19)(v8, &local_24);
            if (local_24 != 0) {
                v9 = ((char *)((void *)this)) + 24;
                VCALL(v8, 19)(v8, &local_28);
                sub_142ba8430(((struct s_1400f9e50_32 *)(v9)), local_28);
            }
        }
    }
    v10 = (void *)this->f0x8_64;
    if (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(sub_144db7870(v10) + 128) + 64) + 8) == 0) {
        return;
    }
    v11 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(sub_144db7870(v10) + 128) + 64) + 8);
    v12 = *(v256_u *)(((char *)(v11)) + 32);
    *(v256_u *)(((char *)((void *)this)) + 48) = *(v256_u *)v11;
    *(v256_u *)(((char *)((void *)this)) + 80) = v12;
    return;
}

void sub_142ba8430(struct s_142ba8430_0 *a1, uint32_t a2)
{
    struct s_142ba8630_0 *v1;
    uint32_t v2, v4, v13, v14;
    uint64_t v3, v6, v7, v8, v10, v15;
    void *v5, *v9;
    struct s_142ba8430_32 *v11;
    struct s_142ba8430_33 *v12;
    uint64_t local_50;
    uint32_t local_44;

    sub_142ba8570(a1);
    v1 = (struct s_142ba8630_0 *)sub_142ba85c0(a2);
    if (v1 == NULL) {
        return;
    }
    local_44 = 0;
    sub_142ba85e0(v1, ((uint64_t)(sub_142ba85d0)));
    v2 = local_44;
    if (a1->f0x0_32 < v2) {
        v3 = sub_144d9c140(8, (uint64_t)v2 << 3);
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            local_50 = v3;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = local_50 + v7;
                if (v8 != 0) {
                    v9 = ((char *)(v5)) + v7;
                    *(uint64_u *)v8 = *(uint64_u *)v9;
                    *(uint64_u *)v9 = 0;
                }
                v7 = v7 + 8;
            } while (v6 != v7);
            v10 = 0;
            do {
                v11 = ((struct s_142ba8430_32 *)(*(ptr_u *)(((char *)(v5)) + v10)));
                if (v11 == NULL) goto continue_b16;
                v12 = (struct s_142ba8430_33 *)v11->f0x18_64;
                v13 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v11, 0)(v11, 1);
                }
                if (v12 == NULL) goto continue_b16;
                v14 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                if (v14 == 1) {
                    VCALL(v12, 0)(v12, 1);
                }
            continue_b16:
                v3 = local_50;
                v10 = v10 + 8;
            } while (v6 != v10);
        }
        v15 = a1->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v2;
    }
    sub_142ba85e0(v1, ((uint64_t)(sub_142ba85f0)));
    a1->f0x10_32 = a2;
    return;
}

void sub_142ba8570(struct s_142ba8570_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            sub_145961960(((struct s_141ba8980_0 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    a1->f0x10_32 = 0;
    return;
}
