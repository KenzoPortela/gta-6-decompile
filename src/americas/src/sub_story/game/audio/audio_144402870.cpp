#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144402870.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/audio/audio_144402800.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccaf0.h"

int8_t class_146614bd0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    struct s_144402870_32 *v2;
    int32_t v3;
    uint32_t v4;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        return 0;
    }
    if (sub_1451ccaf0(((void *)(v1))) == 0) {
        return 0;
    }
    v2 = ((struct s_1402a36a0_32 *)(*(ptr_u *)&g_14a94b7a8));
    if (v2 != NULL) {
        v3 = v2->f0x194_32;
        if (v3 > 1) {
            v4 = 2;
            return v4 == this->f0x14_32;
        }
        if (v3 == 0) {
            v4 = 0;
            return v4 == this->f0x14_32;
        }
    }
    v4 = 1;
    return v4 == this->f0x14_32;
}
