#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b9ae70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbd110.h"

struct class_1463ecbc0 *class_1463ecbc0::ctor(struct class_146399310 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t v2;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ecbc0_vtbl *)((void *)&g_1463ecbc0));
    v1 = sub_140e6b1c0(a2->f0x2b50_32);
    v2 = (a3 << 2) | (a4 << 1) | ((uint32_t)v1 == 0) | (this->f0x10_8 & 0xf8);
    this->f0x10_8 = v2;
    this->f0x10_8 = (v2 & 0xf7) | ((uint8_t)sub_145b9aee0(((struct s_145b9aee0_0 *)(a2))) << 3);
    this->f0x8_8 = 1;
    return this;
}

int8_t sub_145b9aee0(struct s_145b9aee0_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v3, v4;
    struct s_145b9aee0_32 *v2;

    if (a1->f0x2b58_32 != 1) {
        return 0;
    }
    if ((a1->f0xb243_32 & 0x80000080) != 0) {
        return 1;
    }
    v1 = a1->f0x49ec_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return 0;
    }
    v4 = v1 & 0xfffe0000;
    if (__builtin_expect(!!((v3 & 0x7fe0000) == v4 && v2->f0x0_64 != 0), 1)) {
        rax = v4;
        return 1;
    }
    return 0;
}
