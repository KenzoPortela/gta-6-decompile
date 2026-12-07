#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446f3d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/task/ai_141628870.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_1446f3d00(struct s_1446f3d00_0 *a1)
{
    struct s_141628870_0 *v1;
    struct s_141628870_1 *v2;

    v1 = (struct s_141628870_0 *)sub_144dd7540(*(uint32_u *)(a1->f0x0_64 + 156));
    v2 = (struct s_141628870_1 *)a1->f0x8_64;
    if (((v1 == NULL) | (v2 == NULL)) == 0) {
        sub_141628870(v1, v2, a1->f0x10_32, 0x400000010, 0xbf800000);
    }
    return;
}
