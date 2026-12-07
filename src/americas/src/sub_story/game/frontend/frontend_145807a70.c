#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145807a70.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/control/control_141a22220.h"

uint64_t sub_145807a70(struct s_145807a70_0 *a1, void *a2)
{
    struct s_141a22220_0 *v1;

    v1 = (struct s_141a22220_0 *)a1->f0x50_64;
    if (v1 != NULL) {
        return sub_141a22220(v1, a1, a2);
    }
    return 0;
}
