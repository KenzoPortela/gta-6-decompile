#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142449b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/audio/audio_1411ce140.h"
#include "americas/src/sub_story/game/script/script_1414a4810.h"
#include "americas/src/sub_story/game/camera/camera_142449840.h"

uint64_t sub_142449b00(void *a1)
{
    uint64_t rax;
    uint32_t v1, v3, v4, v5;
    struct s_142449b00_32 *v2;
    void *v6;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return   rax;
    }
    v2 = *(ptr_u *)&g_1499fc8f0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        rax = v3;
    } else {
        v5 = v2->f0x30_32;
        if ((v4 & v5) != v5) {
            rax = v3;
        } else {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                return ((uint64_t (*)(FD_ANYARGS))sub_142449c30)(v6 + v3 * v2->f0x8_32);
            }
            rax = v3;
        }
    }
    return   rax;
}

void sub_142449b50(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142449b50_32 *v2;
    void *v6;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_1499fc8f0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_1411ce140(v6 + v3 * v2->f0x8_32); return;
            }
        }
    }
    return;
}

void sub_142449ba0(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142449ba0_32 *v2;
    void *v6;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_1499fc8f0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_142449bf0(v6 + v3 * v2->f0x8_32); return;
            }
        }
    }
    return;
}

uint64_t sub_142449bf0(struct s_142449bf0_0 *a1)
{
    uint64_t v1;
    uint8_t local_20[16];

    a1->f0x14_8 = 9;
    v1 = a1->f0xc_64;
    sub_140073530(local_20, v1, v1 >> 32);
    sub_1414a4810(local_20);
    return VCALL(a1, 6)(a1);
}

void sub_142449c30(struct s_142449c30_0 *a1)
{
    a1->f0x14_8 = 7;
    return;
}
