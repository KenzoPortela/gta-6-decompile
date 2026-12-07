#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int32_t sub_1450e1760(void *a1, uint32_t a2, uint32_t a3)
{
    return sub_1450e1800(a1, a2, a3);
}

int32_t sub_1450e1770(struct s_144db62b0_0 *a1)
{
    struct s_1450e1770_32 *v1;
    uint32_t v2;

    v1 = (struct s_1450e1770_32 *)sub_144db62b0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x83c_8;
    }
    return v2;
}

uint64_t sub_1450e1790(struct s_144db62b0_0 *a1, uint32_t a2)
{
    struct s_1450e1790_32 *v1;

    v1 = (struct s_1450e1790_32 *)sub_144db62b0(a1);
    if (v1 != NULL) {
        if (v1->f0x83c_8 > a2) {
            return sub_1450e17d0(v1, a2);
        }
    }
    return 0;
}

void *sub_1450e17d0(struct s_1450e17d0_0 *a1, uint32_t a2)
{
    return (void *)(a2 == -1 ? 0 : (a1->f0x83c_8 <= a2 ? 0 : (uint64_t)a1 + (uint64_t)a2 * 56 + 8));
}

int32_t sub_1450e1800(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5;
    int32_t v2;
    uint64_t v4;

    v1 = *(uint32_u *)(a1 + 44);
    if (v1 == -1) {
        return 0xffffffff;
    }
    v2 = *(uint32_u *)(a1 + 40);
    if (v2 == 0) {
        return 0xffffffff;
    }
    if (__builtin_expect(!!(v1 == 0), 1)) {
        if (a2 == 0) {
            return *(uint32_u *)a1;
        }
        if (a2 != 1) {
            return *(uint32_u *)(a1 + 8);
        }
        return *(uint32_u *)(a1 + 4);
    }
    v3 = *(uint32_u *)a1;
    if (__builtin_expect(!!(((v2 < 1) | (a3 == -1)) == 0), 1)) {
        v4 = 0;
        do {
            v5 = *(uint32_u *)(a1 + (v4 << 2));
            v3 = v5 == a3 ? v5 : v3;
            v4 = v4 + 1;
        } while ((uint32_t)v2 != v4);
    }
    return v3;
}
