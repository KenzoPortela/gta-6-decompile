#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1426ae6b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1413329e0.h"
#include "americas/src/sub_story/game/scene/scene_141332f10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1462b0690::vf7()
{
    void *v1;

    sub_1413329e0(((struct class_1462b0640 *)(this)));
    v1 = ((char *)((void *)this)) + 0x8cd8;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_141332f10(this, ((struct s_141332f10_1 *)(((char *)((void *)this)) + 0x4678)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}
