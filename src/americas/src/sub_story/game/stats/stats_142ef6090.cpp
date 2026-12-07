#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142ef6090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef6000.h"
#include "americas/src/sub_story/game/scene/scene_145ecf750.h"

int8_t class_1463a36d0::vf4(struct s_1404bed30_32 *a2)
{
    void *v1;
    struct s_142ef6090_32 *v2;

    v1 = (void *)a2->f0xc8_64;
    if (v1 != NULL) {
        v2 = (struct s_142ef6090_32 *)sub_142ef60e0(*(uint32_u *)*(uint64_u *)v1);
        if (v2 != NULL && v2->f0x50_32 != 0) {
            if (v2->f0x54_32 == this->f0x10_32) {
                return 1;
            }
        }
    }
    return 0;
}

struct class_14659e650 *class_1463a36d0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a6f5b0));
}

uint64_t sub_142ef60e0(uint32_t a1)
{
    struct s_142ef60e0_32 *v1;

    v1 = (struct s_142ef60e0_32 *)sub_1404e2c40(a1);
    if (v1 != NULL) {
        return ((uint64_t)(sub_145ecf750(v1->f0x9c_32)));
    }
    return 0;
}
