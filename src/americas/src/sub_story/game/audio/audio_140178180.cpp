#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/text/text_14547cd30.h"

uint64_t class_1466508f0::vf15()
{
    if (__builtin_expect(!!((uint8_t)sub_1401781c0(this->f0x248_32) != 0), 0)) {
        sub_14547cd30(((struct s_1400016d0_33 *)(this->f0x10_64)));
        this->f0x248_8 = this->f0x248_8 & 0xfb;
    }
    return ((uint64_t)(sub_1401781d0(*(uint32_u *)(this->f0x10_64 + 156))));
}

int32_t sub_1401781c0(uint32_t a1)
{
    return (a1 & 4) >> 2;
}

struct s_1401781d0_16 *sub_1401781d0(uint32_t a1)
{
    struct s_1401781d0_16 *v1;
    void *v2;

    v1 = (struct s_1401781d0_16 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x6e70_64;
        if (v2 != NULL) {
            return ((struct s_1401781d0_16 *)(VCALL(v2, 4)(v2)));
        }
    }
    return v1;
}
