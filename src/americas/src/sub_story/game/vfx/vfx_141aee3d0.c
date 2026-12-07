#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aee3d0.h"
#include "americas/src/sub_story/game/audio/audio_140111480.h"

void sub_141aee3d0(uint32_t a1, uint64_t a2, struct class_14668b450 *a3, struct s_141aee3d0_3 *a4)
{
    void *v1, *v3, *v7;
    uint128_t v2, v6;
    uint32_t v4;
    uint64_t v5, v8;
    uint128_t local_58;
    uint128_t local_48;

    if ((a1 | (uint32_t)a2) == 0) {
        return;
    }
    if (a4->f0x8_32 == 0) {
        a3->vt->vf10(a3, a2, a3, a4); return;
    }
    v1 = (void *)a4 + 32;
    v3 = *(ptr_u *)a4->f0x0_64;
    v2 = a4->f0x38_32;
    local_48 = *(uint128_u *)v1;
    VCALL(v3, 6)(v3, a3, &local_48, v2);
    v4 = a4->f0x8_32;
    if (v4 >= 2) {
        v5 = 1;
        do {
            v6 = a4->f0x38_32;
            v7 = *(ptr_u *)(a4->f0x0_64 + (v5 << 3));
            local_58 = *(uint128_u *)v1;
            VCALL(v7, 6)(v7, a3, &local_58, v6);
            a3->vt->vf1(a3, *(uint32_u *)(a4->f0x10_64 + (v5 << 2)));
            v5 = v5 + 1;
        } while (v4 != v5);
    }
    v8 = a4->f0x30_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        a3->vt->vf8(a3, v8);
        a3->vt->vf2(a3, a4->f0x3c_32);
    }
    return;
}
