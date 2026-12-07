#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141489370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/frontend/frontend_1404b1fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"

int32_t class_14625e170::vf97(struct s_1400016d0_33 *a2)
{
    struct s_1452b35c0_0 *v1;
    uint64_t v2, v4;
    struct s_141489370_32 *v3;
    struct s_141489370_33 *v5;

    this->vt->vf176(this, a2);
    if (a2 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    if ((uint8_t)sub_144ef6160(a2) == 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v1 = (struct s_1452b35c0_0 *)sub_144f20050(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v2 = this->vt->vf57(this);
    if (v2 != 0) {
        v3 = (struct s_141489370_32 *)sub_1452b35c0(v1, ((void *)(v2)));
        if (v3 != NULL) {
            v3->f0x1b8_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    v4 = this->vt->vf61(this);
    if (v4 != 0) {
        v5 = (struct s_141489370_33 *)sub_1452b35c0(v1, ((void *)(v4)));
        if (v5 != NULL) {
            v5->f0x1b8_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
