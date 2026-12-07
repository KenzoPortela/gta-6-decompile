#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a99d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d4b30.h"

int32_t sub_1455a99d0(struct s_1455a99d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v6, v8, v9;
    uint16_t v7;
    void *v10;

    v1 = (uint32_t)a2 & 0x3e0000;
    if (v1 != 0x40000) {
        return v1;
    }
    v2 = a1->f0x1c_32;
    if (v2 == 0) {
        return v2;
    }
    v3 = (uint32_t)a2 & 0x1ffff;
    v4 = v2;
    v5 = 0;
    v6 = 8;
    do {
        v7 = *(uint16_u *)(a1->f0x28_64 + ((uint64_t)(v4 * v3 + (uint32_t)v5) << 1));
        if (v7 == 0xffff) goto continue_b4;
        v8 = a1->f0x38_64 + v6;
        v9 = *(uint64_u *)(v8 - 8);
        if (v9 != 0) {
            v10 = *(ptr_u *)(a1->f0x10_64 + (v5 << 3));
            VCALL(v10, 2)(v10, a2, v9 + v7 * *(uint64_u *)v8);
            v4 = a1->f0x1c_32;
            a2 = (uint32_t)a2;
        }
    continue_b4:
        v5 = v5 + 1;
        v6 = v6 + 16;
    } while (v5 < v4);
    return v4;
}
