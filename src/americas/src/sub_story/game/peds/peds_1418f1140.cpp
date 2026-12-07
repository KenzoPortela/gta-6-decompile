#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1418f1140.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"

int32_t class_14665a3c0::vf4()
{
    uint64_t v1;

    v1 = ((struct class_14665a330 *)((struct class_14665a330 *)this))->vf4();
    this->f0xfc_8 = 0;
    this->f0xf8_32 = 0xffffffff;
    return v1;
}

int32_t class_14665a330::vf4()
{
    uint32_t v1, v3, v4, v5;
    struct s_1418f1170_32 *v2;

    v1 = this->f0xd8_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return v1;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if (__builtin_expect(!!((~v3 & v2->f0x30_32) != 0), 0)) {
        v4 = v1;
    } else {
        v5 = v1 & 0xfffe0000;
        if ((v3 & 0x7fe0000) != v5 || v2->f0x0_64 == 0) {
            v4 = v5;
        } else {
            this->f0xd8_32 = 0x1ffff;
            v4 = v5;
        }
    }
    return v4;
}
