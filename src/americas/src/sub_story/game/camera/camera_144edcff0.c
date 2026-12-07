#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_144edd020.h"
#include "americas/src/sub_story/game/network/network_145097680.h"

int32_t sub_144edcff0(struct s_145097680_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_145097680(a1, a2);
    if (v1 == NULL) {
        return 2;
    }
    return sub_144edd020(v1);
}
