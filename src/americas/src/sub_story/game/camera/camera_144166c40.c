#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144166c40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_14030a5f0.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/camera/camera_145761f60.h"

uint64_t sub_144166c40(struct s_145761f60_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4, uint64_t a5)
{
    struct s_145761f60_1 *v1;

    v1 = (struct s_145761f60_1 *)sub_1411c5ea0(a2, *(uint64_u *)&g_146d43058);
    if (v1 == NULL) {
        return 0;
    }
    return sub_145761f60(a1, v1, a3, a4, a5);
}
