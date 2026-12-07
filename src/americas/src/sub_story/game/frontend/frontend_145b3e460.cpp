#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3e460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

void class_14666dee0::vf33()
{
    void *v1;

    this->f0xc4_8 = this->f0xc4_8 | 0x80;
    sub_145b3e4b0(this);
    v1 = (void *)this->f0x108_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_1454d6430(((char *)((void *)this)) + 264, 0); return;
}

void sub_145b3e4b0(struct class_14666dee0 *a1)
{
    struct s_145b3e4b0_33 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v6;
    struct s_145b3e4b0_34 *v5;

    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x40000), 1)) {
        return;
    }
    v1 = (struct s_145b3e4b0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL && (v1->f0x10_8 & 0x20) != 0 && v1->f0x898_64 != 0) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    if (((v2 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return;
    }
    v3 = VCALL(v2, 67)(v2, 0);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    a1->f0x100_32 = v4;
    a1->f0x104_16 = ((uint16_t (*)(FD_ANYARGS))VCALL(v2, 68))(v2);
    return;
}
