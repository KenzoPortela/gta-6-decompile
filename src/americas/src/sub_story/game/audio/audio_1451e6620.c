#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e6620.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"

int32_t sub_1451e6620(struct s_1451e6620_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1451e6620_32 *v2, *v5;
    uint64_t v3, v4, v6, v7;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    if (a3 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = (struct s_1451e6620_32 *)a1->f0x8_64;
        v3 = *(uint64_u *)(v2->f0x0_64 + 128);
        if (__builtin_expect(!!(v3 != (uint64_t)sub_1451e66d0), 0)) {
            if (v3 == (uint64_t)sub_140004810) goto continue_b9;
            v4 = ((fn_t)v3)(v2);
        } else {
            v4 = sub_1451e66d0(v2);
        }
        if (v4 == 0) goto continue_b9;
        v5 = (struct s_1451e6620_32 *)a1->f0x8_64;
        v6 = *(uint64_u *)(v5->f0x0_64 + 128);
        if (v6 != (uint64_t)sub_1451e66d0) {
            v7 = ((fn_t)v6)(v5);
        } else {
            v7 = sub_1451e66d0(v5);
        }
        *(uint64_u *)(a2 + ((uint64_t)v1 << 3)) = v7;
        v1 = v1 + 1;
    continue_b9:
        a1 = (struct s_1451e6620_0 *)a1->f0x10_64;
    } while (((a1 != NULL) & (v1 < a3)) != 0);
    return v1;
}

uint64_t sub_1451e66d0(struct s_1451e66d0_0 *a1)
{
    return a1->f0x60_64;
}
