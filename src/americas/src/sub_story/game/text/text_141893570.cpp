#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141893570.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/text/text_1415a52d0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_146702620::vf44(uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    struct s_1418935f0_0 *v7;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 8);
    v4 = sub_14544ed30((uint32_t)v3, 16);
    v5 = sub_14544ed30((uint32_t)v4, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v5;
    ((uint64_t (*)(FD_ANYARGS))sub_140c92be0)(this, 1,   &v6);
    v7 = (struct s_1418935f0_0 *)this->f0xd0_64;
    if (v7 == NULL) {
        return   v6;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1418935f0)(v7, a2, this)));
}

void sub_1418935f0(struct s_1418935f0_0 *a1, uint64_t a2, void *a3)
{
    a1->f0x18_64 = a2;
    a1->f0x30_64 = (uint64_t)a3;
    return;
}
