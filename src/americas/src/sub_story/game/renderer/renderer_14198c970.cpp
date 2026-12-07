#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14198c970.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/physics/physics_14198c9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14198ca00.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int8_t class_1463a3ec0::vf2(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    struct s_14198c9e0_0 *v4;
    struct s_14198c9e0_0 *v5;
    uint8_t local_9;

    v1 = ((uint64_t)(sub_144e6ea20(a2, this->f0xc_32)));
    if (v1 != 0) {
        local_9 = 0;
        v2 = this->f0x8_32;
        v3 = (void *)sub_144e3bfa0(((void *)(v1)));
        v4 = (struct s_14198c9e0_0 *)sub_144e8f430(v3, *(uint32_u *)&g_149dc6254);
        if (v4 != NULL) {
            v5 = (struct s_14198c9e0_0 *)sub_14198c9e0(v4, v2);
            if (v5 != NULL) {
                sub_14198ca00(v5, &local_9);
                return local_9 & 1;
            }
        }
    }
    return 0 & 1;
}
