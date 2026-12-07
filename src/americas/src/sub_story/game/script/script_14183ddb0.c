#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183ddb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_14006cfb0.h"
#include "americas/src/sub_story/game/peds/peds_1451620d0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

void sub_14183ddb0(struct s_14183ddd0_0 *a1)
{
    if (a1 != NULL) {
        sub_14183ddc0(a1); return;
    }
    return;
}

void sub_14183ddc0(struct s_14183ddd0_0 *a1)
{
    sub_14183ddd0(a1); return;
}

void sub_14183ddd0(struct s_14183ddd0_0 *a1)
{
    struct s_14183ddd0_32 *v1, *v11;
    uint32_t v2, v3, v6, v7;
    struct s_14006cfb0_0 *v4;
    struct s_14183ddd0_33 *v5;
    uint8_t v8, v9, v12, v14;
    void *v10;
    uint64_t v13, v15;

    if (a1->f0x94_8 != 1) {
        return;
    }
    v1 = (struct s_14183ddd0_32 *)a1->f0x40_64;
    v2 = a1->f0x90_32;
    v3 = *(uint32_u *)(v1->f0x58_32 != 0 ? (uint64_t)&v1->f0x58_32 : a1->f0x48_64 + 68);
    if (v2 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)&g_14abbe2e8;
        v6 = v2 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_14006cfb0_0 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    if (v3 != 0) {
        sub_14006cfb0(v4, v3, 0);
        v1 = (struct s_14183ddd0_32 *)a1->f0x40_64;
    }
    v8 = v1->f0x54_8;
    if (v8 != 63) {
        v9 = v8;
    } else {
        v10 = (void *)a1->f0x48_64;
        v9 = *(uint8_t *)(v10 + 64);
    }
    sub_145290d30(v4, v9);
    v11 = (struct s_14183ddd0_32 *)a1->f0x40_64;
    v12 = v11->f0x56_8;
    if (v12 != 255) {
        v13 = (__clobbered_r8 & 0xffffffffffffff00) | v12;
    } else {
        v13 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x48_64 + 66);
    }
    v14 = v11->f0x55_8;
    if (v14 != 255) {
        v15 = (__clobbered_rdx & 0xffffffffffffff00) | v14;
    } else {
        v15 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x48_64 + 65);
    }
    sub_1451620d0(v4, v15, v13); return;
}
