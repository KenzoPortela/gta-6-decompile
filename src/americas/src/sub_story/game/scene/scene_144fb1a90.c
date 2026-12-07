#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144fb1a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a620.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"

int32_t sub_144fb1a90(struct s_144fb1a90_0 *a1, uint16_t a2)
{
    uint32_t local_c;

    sub_14010a620(*(uint64_u *)(a1->f0x1a8_64 + 32), &local_c, a2);
    return sub_14010a630(a1, local_c);
}
