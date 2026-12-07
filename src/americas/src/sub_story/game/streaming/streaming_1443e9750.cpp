#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443e9750.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/system/system_140f22be0.h"
#include "americas/src/sub_story/game/physics/physics_14198c9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1443e96c0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int32_t class_1465ff390::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e9750_32 *v1;
    void *v2;
    struct s_14198c9e0_0 *v3;
    struct s_140f22be0_0 *v4;
    uint64_t v5;
    uint32_t local_c;

    v1 = (struct s_1443e9750_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL && v1->f0x30_8 == 2) {
        local_c = 0;
        v2 = (void *)sub_144e3bfa0(v1);
        v3 = (struct s_14198c9e0_0 *)sub_144e8f430(v2, *(uint32_u *)&g_149dc6254);
        if (v3 != NULL) {
            v4 = (struct s_140f22be0_0 *)sub_14198c9e0(v3, 0x45eebd7d);
            if (v4 != NULL) {
                sub_140f22be0(v4, &local_c);
                v5 = sub_142b236b0(local_c);
                return v5;
            }
        }
    }
    return 0;
}
