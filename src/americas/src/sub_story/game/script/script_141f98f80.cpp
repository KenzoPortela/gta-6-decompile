#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f98f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/physics/physics_14082ec90.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"

int32_t class_14626d670::vf97(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v7;
    struct s_141f98f80_32 *v3;
    struct s_1452b35c0_0 *v8;
    struct s_141f98f80_33 *v9;

    if (a2 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    if ((uint8_t)sub_144ef6160(a2) == 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v1 = this->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v6 = v3->f0x0_64;
    if (v6 != 0) {
        v7 = (uint32_t)v2 * v3->f0x8_32;
        v8 = (struct s_1452b35c0_0 *)sub_144f20050(a2->f0x9c_32);
        if (v8 != NULL) {
            v9 = (struct s_141f98f80_33 *)sub_1452b35c0(v8, ((void *)(v6 + v7)));
            if (v9 != NULL) {
                v9->f0x1b8_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
