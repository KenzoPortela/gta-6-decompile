#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456a45b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"

void sub_1456a45b0(struct s_1456a45b0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1456a45b0_32 *v3;
    uint128_t local_28;

    v1 = a1->f0x2b0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5 && v3->f0x0_64 != 0 && (a1->f0x484_8 & 4) != 0) {
        sub_1456a4660(a1, &local_28, *(uint32_u *)&g_14abbef4c);
        *(uint128_t *)((void *)a1 + 1088) = local_28;
        a1->f0x450_32 = *(uint32_u *)&g_14abbef44;
    }
    return;
}

void sub_1456a4660(struct s_1456a4660_0 *a1, void *a2, uint128_t a3)
{
    void *v1, *v3, *v5, *v7;
    uint128_t v2, v4, v6, v8, v9;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = (void *)a1->f0x3a0_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(as_f32((uint32_t)a3) > 1e-6f), 1)) {
            v2 = VCALL(v1, 11)(v1);
            v3 = (void *)a1->f0x3a0_64;
            v4 = VCALL(v3, 33)(v3, a3);
            v5 = (void *)a1->f0x3a0_64;
            v6 = insert128(v4, as_u32(as_f32((uint32_t)v4) + as_f32((uint32_t)v2)), 0, 32);
            VCALL(v5, 2)(v5, local_88, v2);
            v7 = (void *)a1->f0x3a0_64;
            VCALL(v7, 2)(v7, local_c8, v6);
            v8 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)a3));
            v9 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_c8[48], *(uint128_u *)&local_88[48]), v_shuffle32x4(v8, v8, 0, 0, 0, 0));
            *(uint128_t *)a2 = v9;
            return;
        }
    }
    v9 = 0;
    *(uint128_t *)a2 = v9;
    return;
}
