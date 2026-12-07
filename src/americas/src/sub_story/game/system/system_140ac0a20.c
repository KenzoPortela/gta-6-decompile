#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140ac0a20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_145318170.h"

int32_t sub_140ac0a20(struct s_140ac0a20_0 *a1, uint32_t a2)
{
    struct s_140ac0a20_34 *v1;
    uint64_t v2;

    v1 = (struct s_140ac0a20_34 *)sub_144e98ae0(*(uint64_u *)(*(uint64_u *)(sub_144e25990(a2) + 24) + 368));
    if (v1 != NULL) {
        v2 = sub_145318170(v1->f0x78_64, a1->f0x30_32);
        return sub_14048f6d0(v1->f0x12c_32, v1->f0x130_64, (uint32_t)v2);
    }
    return 0;
}
