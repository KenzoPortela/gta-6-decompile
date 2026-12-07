#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a1310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_143867f10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void class_1464e3c50__vf63(uint64_t a1, struct s_1436a1310_1 *a2)
{
    struct s_1436a1310_32 *v1;
    struct s_1436a1310_33 *v2;

    v1 = (struct s_1436a1310_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1436a1310_33 *)v1->f0x898_64;
        if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) == 0) {
            sub_143867f10(v2->f0x9c_32, 0); return;
        }
    }
    return;
}
