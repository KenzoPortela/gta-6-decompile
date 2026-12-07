#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140c173e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_145097680.h"

int32_t sub_140c173e0(struct s_145097680_0 *a1, uint32_t a2)
{
    struct s_140c173e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140c173e0_32 *)sub_140c17400(a1, a2);
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
    } else {
        v2 = 0;
    }
    return v2;
}

void *sub_140c17400(struct s_145097680_0 *a1, uint32_t a2)
{
    struct s_140c17400_32 *v1;
    void *v2;

    v1 = (struct s_140c17400_32 *)sub_140c17420(a1, a2);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x28_64;
    } else {
        v2 = NULL;
    }
    return v2;
}

void *sub_140c17420(struct s_145097680_0 *a1, uint32_t a2)
{
    struct s_140c17420_32 *v1;
    void *v2;

    v1 = (struct s_140c17420_32 *)sub_145097680(a1, a2);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x20_64;
        if (v2 == NULL) {
            v2 = (void *)v1->f0x70_64;
        }
    } else {
        v2 = NULL;
    }
    return v2;
}
