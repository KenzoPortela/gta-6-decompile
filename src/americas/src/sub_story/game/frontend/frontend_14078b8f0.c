#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a21e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int8_t sub_14078b8f0(void)
{
    return sub_14078b900();
}

int8_t sub_14078b900(void)
{
    struct s_14078b900_32 *v1;
    uint32_t v2;
    struct s_14078b900_33 *v3;
    struct s_14078b900_34 *v4;

    if ((uint8_t)sub_1401a2230() == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14078b900_33 *)sub_144dd7540(v2);
    if (v3 == NULL || (v3->f0x4b1_8 & 1) == 0) {
        v4 = (struct s_14078b900_34 *)sub_144eda700(v2);
        if (v4 != NULL) {
            return v4->f0xf864_8 == 2;
        }
    }
    return 0;
}
