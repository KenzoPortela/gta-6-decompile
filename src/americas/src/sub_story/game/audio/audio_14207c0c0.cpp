#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14207c0c0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"

void class_14652c9b8::sub_14207c0c0()
{
    struct s_14207c0c0_32 *v1;
    uint32_t v2, v3;
    struct s_14207c0c0_33 *v4;
    uint64_t v5, v6;
    uint8_t v7;

    v1 = ((struct s_14207c0c0_32 *)(*(ptr_u *)&g_149283b60));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v4 = (struct s_14207c0c0_33 *)v1->f0x8_64;
    v3 = this->f0x70_32;
    v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
    for (; v4->f0x0_32 != v3; v5 = v6) {
        v4 = ((struct s_14207c0c0_33 *)(((char *)((void *)v4)) + 24));
        v6 = v5 - 24;
        if (v5 == 24) {
            return;
        }
    }
    sub_1402aee20(this, ((struct s_140007de0_32 *)(v4->f0x10_64)));
    if (__builtin_expect(!!(*(uint64_u *)&g_149283b68 == 0), 0)) {
        v7 = 0;
    } else {
        v7 = v4->f0x8_8;
    }
    this->f0x188_8 = v7;
    return;
}
