#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574dfc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"

void *sub_14574dfc0(struct s_14574dfc0_0 *a1)
{
    struct s_14574dfc0_32 *v1;

    if (a1->f0x18_32 == 2) {
        v1 = (struct s_14574dfc0_32 *)sub_14574e050((void *)a1 + 24);
        if (v1 != NULL) {
            return v1->f0x30_8 == 2 ? (void *)v1 : NULL;
        }
    }
    return NULL;
}

void sub_14574dff0(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_14574dff0_32 *v2;
    void *v6;

    if (a1 == 0x1ffff) {
        v1 = 0xffffffff;
        *(uint32_u *)a2 = v1;
        return;
    }
    v2 = *(ptr_u *)&g_14a1e8388;
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((a1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        v1 = 0xffffffff;
    } else {
        v6 = (void *)v2->f0x0_64;
        if (v6 == NULL) {
            v1 = 0xffffffff;
        } else {
            v1 = *(uint32_u *)(v6 + v3 * v2->f0x8_32 + 24);
        }
    }
    *(uint32_u *)a2 = v1;
    return;
}

void *sub_14574e050(struct s_14574e050_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14574e050_32 *v3;

    if (a1->f0x0_32 == 2) {
        v1 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)a1->f0x18_32 << 2));
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                return (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

uint64_t sub_14574e0d0(struct s_14574e0d0_0 *a1)
{
    struct s_14574e0d0_32 *v1;

    if (a1->f0x18_32 == 2) {
        v1 = (struct s_14574e0d0_32 *)sub_14574e050((void *)a1 + 24);
        if (v1 != NULL) {
            return v1->f0x30_8 == 3 ? (uint64_t)v1 : 0;
        }
    }
    return 0;
}
