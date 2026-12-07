#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14050e480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int8_t sub_14050e480(struct s_14050e480_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_14050e480_32 *v2;
    uint64_t v3;
    struct s_14399c030_0 *v4;
    uint8_t local_6a;
    uint8_t local_69;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14050e480_32 *)sub_144dd7510(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144eb3750(v2->f0x9c_32);
    if (((v3 == (uint64_t)a1) & a2) != 0) {
        return 0;
    }
    local_69 = 0;
    local_6a = 0;
    v4 = (struct s_14399c030_0 *)sub_145226dc0(v1);
    if (v4 != NULL) {
        *(ptr_u *)local_68 = &local_69;
        *(ptr_u *)&local_68[8] = &local_6a;
        *(ptr_u *)&local_68[16] = v2;
        *(uint64_u *)&local_68[24] = v3;
        *(ptr_u *)local_48 = local_68;
        *(ptr_u *)&local_48[8] = (void *)sub_14350c020;
        *(ptr_u *)&local_48[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        ((void (*)(FD_ANYARGS))sub_14399c030)(v4, local_48,   &v4);
    }
    if (a2 == 0 || local_6a == 0) {
        return local_69;
    }
    return 0;
}
