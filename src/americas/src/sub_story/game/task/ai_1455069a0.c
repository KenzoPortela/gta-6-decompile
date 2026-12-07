#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455069a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"

int8_t sub_1455069a0(uint32_t a1, void *a2, struct s_1455069a0_2 *a3)
{
    struct s_1455069a0_32 *v1;
    struct s_1455069a0_33 *v2;
    void *v3;

    if (a3 == NULL) {
        return 0;
    }
    if (a2 == a3) {
        return 1;
    }
    if (a1 != 0) {
        v1 = (struct s_1455069a0_32 *)sub_144e23c00(a3->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1455069a0_33 *)sub_1452efd90(v1->f0x48_32);
            if (v2 != NULL) {
                v3 = (void *)v2->f0x50_64;
                return *(uint32_u *)v3 == a1;
            }
        }
    }
    return 0;
}
