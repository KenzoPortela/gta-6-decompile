#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144483460.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/script/script_14074a300.h"
#include "americas/src/sub_story/game/scene/scene_14135a9e0.h"

void sub_144483460(uint64_t a1)
{
    struct s_144483460_32 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = (void *)sub_14074a300(v1->f0x0_32, v1->f0x8_64, a1);
    if (v2 == NULL) {
        return;
    }
    sub_14135a9e0(v2, 0); return;
}
