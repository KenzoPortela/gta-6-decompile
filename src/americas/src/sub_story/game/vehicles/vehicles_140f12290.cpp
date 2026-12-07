#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140f12290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/frontend/frontend_145318170.h"

int32_t class_1464f77f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140f12290_32 *v1;
    struct s_140072980_0 *v2;
    uint64_t v3;
    struct s_140f12290_33 *v4;

    v1 = (struct s_140f12290_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140072980_0 *)sub_144f1bf10(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_144ed5a70(v1, 11);
        if ((uint32_t)v3 != -1) {
            v4 = (struct s_140f12290_33 *)sub_140072980(v2, (uint32_t)v3);
            if (v4 != NULL) {
                return sub_140f12310(((struct s_140052c00_37 *)(v4->f0x8_64)), *(uint32_u *)(v4->f0x10_64 + 156));
            }
        }
    }
    return 0;
}

int8_t sub_140f12310(struct s_140f12310_0 *a1, uint32_t a2)
{
    struct s_140f12310_34 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_38[32];

    v1 = (struct s_140f12310_34 *)sub_144e98ae0(((struct s_140007c20_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e25990(a2))) + 24) + 368))));
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_145318170(((struct s_140238170_36 *)(v1->f0x78_64)), a1->f0x30_32);
    if ((uint32_t)v2 != 0xffff) {
        if ((uint8_t)sub_14048f6d0(v1->f0x12c_32, ((void *)(v1->f0x130_64)), (uint32_t)v2) != 0) {
            *(uint64_u *)local_38 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_38[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_38[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_38[24] = 0xff7fffffff7fffff;
            sub_1447f70b0(v1, (uint32_t)v2, local_38);
            v3 = 1;
            if (*(float_u *)&local_38[24] - *(float_u *)&local_38[8] > 0.75f) {
                return v3;
            }
        }
    }
    return 0;
}
