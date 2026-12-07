#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418fb300.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/peds/peds_14082a330.h"
#include "americas/src/sub_story/game/frontend/frontend_141293d70.h"
#include "americas/src/sub_story/game/scene/scene_1418fb380.h"
#include "americas/src/sub_story/game/scene/scene_145054ec0.h"

struct s_1418fb300_16 *class_1465c7620::vf6()
{
    struct s_1418fb300_16 *v1;
    struct s_1418fb300_32 *v2;
    uint8_t v3;

    v1 = (struct s_1418fb300_16 *)this->f0x10_64;
    if (v1 == NULL) {
        return v1;
    }
    v2 = (struct s_1418fb300_32 *)v1->f0x10_64;
    if (v2 == NULL) {
        return v1;
    }
    if (v2->f0x30_8 == 3) {
        v3 = (uint8_t)sub_141293d70(v2->f0x9c_32);
        this->f0x30_8 = v3;
        if (v3 == 0) {
            sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 184))), v2->f0x9c_32, ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149a9e8c0);
            sub_1418fb380(this);
        }
        return ((struct s_1418fb300_16 *)(sub_145054ec0(((struct s_14019ab30_1 *)(((char *)((void *)this)) + 96)))));
    }
    return v1;
}
