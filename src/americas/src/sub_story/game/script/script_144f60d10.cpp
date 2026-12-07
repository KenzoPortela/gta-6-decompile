#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"

struct class_146699e40 *class_1462e6510::vf29(uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4;
    struct s_145026220_0 *v3;

    v1 = (uint64_t)this->vt->vf21;
    if (v1 != (uint64_t)class_1462e6510__vf21) {
        v2 = ((fn_t)v1)(this);
    } else {
        v2 = class_1462e6510__vf21(this);
    }
    if (v2 == 0) {
        v3 = (struct s_145026220_0 *)sub_144e25a00(((struct class_146568df0 *)(this->f0xf0_64)));
        if (v3 == NULL) {
            return v3;
        }
    } else {
        v4 = (uint64_t)this->vt->vf21;
        if (v4 != (uint64_t)class_1462e6510__vf21) {
            v3 = (struct s_145026220_0 *)((fn_t)v4)(this);
        } else {
            v3 = (struct s_145026220_0 *)class_1462e6510__vf21(this);
        }
    }
    return ((struct class_146699e40 *)(sub_145026220(v3, a2, a3)));
}
