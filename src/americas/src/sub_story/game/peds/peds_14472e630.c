#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14472e630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_142f56520.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/system/system_145125400.h"

int8_t sub_14472e630(uint32_t a1)
{
    struct s_14472e630_32 *v1;
    struct s_14472e630_33 *v2;
    uint64_t v3, v10;
    uint32_t v4, v6, v7, v11;
    struct s_14472e630_34 *v5;
    void *v8, *v9;

    v1 = (struct s_14472e630_32 *)sub_144ef6310(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14472e630_33 *)sub_144fce000(v1->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2)   == 0) {
        return 0;
    }
    v3 = sub_142f56520(v2->f0x58_32, v2->f0xe0_32);
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    v4 = v2->f0xe0_32;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v3 = v6;
        } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v3 = v6;
        } else {
            v8 = (void *)v5->f0x0_64;
            if (v8 == NULL) {
                v3 = v6;
            } else {
                v9 = v8 + v6 * v5->f0x8_32;
                v10 = sub_144e23940(*(uint32_u *)(v9 + 156));
                v3 = sub_145125400(v9, (uint32_t)v10);
                if ((uint8_t)v3 != 0) {
                    return 0;
                }
            }
        }
    }
    v11 = v2->f0xe8_32;
    if (v11 != 0) {
        v3 = sub_144dc06c0(v11);
        if ((uint32_t)v3 >= 2001) {
            return 0;
        }
    }
    return 1;
}
