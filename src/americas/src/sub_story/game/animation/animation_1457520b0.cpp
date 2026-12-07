#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1457520b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_140aec130.h"
#include "americas/src/sub_story/game/scene/scene_1413328d0.h"
#include "americas/src/sub_story/game/scene/scene_141332950.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1462b07f0::vf7()
{
    void *v1;

    sub_1413328d0(this);
    v1 = ((char *)((void *)this)) + 216;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_141332950(this, ((struct s_141332950_1 *)(((char *)((void *)this)) + 120)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}
