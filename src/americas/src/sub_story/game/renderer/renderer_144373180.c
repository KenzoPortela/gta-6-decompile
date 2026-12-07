#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144373180.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/script/script_1408983b0.h"
#include "americas/src/sub_story/game/script/script_140898b40.h"

void sub_144373180(struct s_144373180_0 *a1, uint32_t a2)
{
    struct s_144373180_32 *v1;

    v1 = (struct s_144373180_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_140899390(a1); return;
    }
    v1->f0x30_32 = a2;
    sub_140899390(a1); return;
}
