#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa6150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

int32_t sub_144aa6150(struct s_144aa6150_0 *a1)
{
    uint32_t v1;
    struct s_144aa6150_32 *v2;
    struct s_1450aa8f0_0 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_144aa6150_32 *)sub_1451cada0(v1);
    if (v2 != NULL) {
        v3 = (struct s_1450aa8f0_0 *)sub_1452ce3c0((void *)v2 + 5136, 0);
        if (v3 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_1450aa7c0(v3, 0xffffffff) != 0) {
            v2->f0x44_8 = v2->f0x44_8 | 8;
            return 1;
        }
    }
    return 0;
}
