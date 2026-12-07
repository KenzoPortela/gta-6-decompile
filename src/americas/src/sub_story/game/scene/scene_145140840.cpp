#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145140840.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14011c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1451407e0.h"

uint64_t class_146514960::vf17()
{
    struct s_145140840_32 *v1;
    uint64_t v2;

    v1 = (struct s_145140840_32 *)sub_1451407e0(((struct s_14046ac00_0 *)(((char *)((void *)this)) + 24)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_64;
    }
    return v2;
}
