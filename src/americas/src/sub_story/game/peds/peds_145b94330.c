#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b94330.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/game/scene/scene_141da80e0.h"
#include "americas/src/sub_story/game/peds/peds_145b94380.h"
#include "americas/src/sub_story/game/peds/peds_145b943c0.h"

uint64_t sub_145b94330(struct s_141da80e0_0 *a1, struct s_1407b4e10_0 *a2)
{
    uint64_t v1, v2;

    v1 = sub_145b94380(a2);
    v2 = sub_145b943c0(a2);
    return sub_141da80e0(a1, 0xd90a8d1, 0xb500b4, (uint32_t)v2, (uint32_t)v1, 1);
}
