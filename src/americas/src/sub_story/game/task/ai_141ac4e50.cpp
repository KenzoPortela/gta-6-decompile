#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ac4e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/peds/peds_1408dbc10.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14174ab10.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"
#include "americas/src/sub_story/game/network/network_145884530.h"

int32_t class_14621c380::vf97(struct s_1400016d0_33 *a2)
{
    struct s_141ac4e50_32 *v1;
    struct s_1452b35c0_0 *v2;
    struct s_141ac4e50_33 *v3;

    if (a2 == NULL) {
        return ((struct class_14621ad00 *)((struct class_14621ad00 *)this))->vf97(a2);
    }
    if ((uint8_t)sub_144ef6160(a2) == 0) {
        return ((struct class_14621ad00 *)((struct class_14621ad00 *)this))->vf97(a2);
    }
    v1 = (struct s_141ac4e50_32 *)sub_145884530(this->f0xbc_32);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_1452b35c0_0 *)sub_144f20050(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_141ac4e50_33 *)sub_1452b35c0(v2, v1);
            if (v3 != NULL) {
                v3->f0x1b8_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    return ((struct class_14621ad00 *)((struct class_14621ad00 *)this))->vf97(a2);
}

int32_t class_14621ad00::vf97(struct s_1400016d0_33 *a2)
{
    struct s_141ac4ed0_32 *v1;
    int32_t v2;
    uint64_t v3;

    if (a2 != NULL) {
        v1 = (struct s_141ac4ed0_32 *)sub_144da10f0(a2->f0x9c_32);
        if (v1 == NULL || (v1->f0x3c2_8 & 4) == 0) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        v2 = v1->f0x3b8_32;
        if (v2 < 1) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        v3 = 0;
        for (;;) {
            if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v3 << 2) + 850) << 16 == 0x1920000) break;
            v3 = v3 + 1;
            if ((uint64_t)v2 == v3) {
                sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
                return 7;
            }
        }
        return 451;
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
