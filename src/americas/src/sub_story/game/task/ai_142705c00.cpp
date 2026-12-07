#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142705c00.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2d590.h"

int8_t class_146248cf0::vf2(struct s_142705c00_1 *a2)
{
    uint32_t v1;

    if (a2->f0x10_32 == this->f0x10_32) {
        if ((uint32_t)memcmp(((char *)((void *)a2)) + 160, ((char *)((void *)this)) + 160, 68) == 0 && this->f0xe8_32 == a2->f0xe8_32) {
            v1 = this->f0xf0_32;
            return v1 == a2->f0xf0_32;
        }
    }
    return 0;
}
