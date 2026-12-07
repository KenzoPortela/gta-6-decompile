#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abbdd0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"

uint64_t class_146568df0::vf107(uint32_t a2)
{
    struct s_140abbdd0_32 *v1;
    void *v2, *v3;

    v1 = (struct s_140abbdd0_32 *)this->f0x9bb0_64;
    sub_14517acc0(v1, a2, 0);
    v2 = (void *)v1->f0x12198_64;
    if ((*(uint32_u *)v2 & 0xc000000) != 0) {
        return (uint64_t)v2;
    }
    v2 = (void *)sub_144e88f60(v1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v2 == 0), 1)) {
        return (uint64_t)v2;
    }
    v3 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v3 & 0xe000000) != 0x2000000) {
        sub_140037a50(v3, 0, 1);
    }
    return ((uint64_t)(sub_140056cb0(v1, __noarg, __noarg)));
}
