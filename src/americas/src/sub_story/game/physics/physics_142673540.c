#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142673540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_14044d8f0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/camera/camera_1426532d0.h"
#include "americas/src/sub_story/game/peds/peds_1439a94d0.h"
#include "americas/src/sub_story/game/peds/peds_1440d1930.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_145253d10.h"

void sub_142673540(uint8_t a1, uint8_t a2, uint8_t a3)
{
    struct s_142673540_32 *v1;
    uint32_t v2, v4, v9, v13;
    void *v3, *v8;
    bool v5;
    uint8_t v6;
    struct s_142673540_33 *v7;
    uint64_t v10;
    struct s_142673540_34 *v11;
    struct s_1440d3300_0 *v12;

    if (a1 != 0) {
        sub_142654670(a2);
    }
    v1 = *(ptr_u *)&g_149974c88;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x0_64;
        v4 = v2 & 0x1ffff;
        v5 = (~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0;
        v6 = (v3 == NULL) | v5;
        if (v6 != 0) goto continue_b26;
        v7 = (struct s_142673540_33 *)(*(uint64_u *)(v3 + v4 * v1->f0x8_32 + 8) & 0xfffffffffffffff0);
        if (v7 == NULL) goto continue_b26;
        if ((uint8_t)sub_144e23920(v7->f0x9c_32) == 0) goto continue_b26;
        v8 = (void *)v7->f0xe0_64;
        if (v8 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 2))(v8, v5, v6)   == 0) goto continue_b26;
        }
        if ((v7->f0xe8_32 & 0x3c0000) == 0x40000) {
            if ((v7->f0xb4_32 & 0x3e) == 8 && (a2 != 0 || (v7->f0xed_8 & 1) == 0)) goto continue_b26;
        }
        v9 = v7->f0x9c_32;
        if ((uint8_t)sub_144e52850(v9) != 0) goto continue_b26;
        v10 = sub_144ef6280(v9);
        if (v10 != 0) {
            if ((*(uint8_t *)(v10 + 37) & 0x20) != 0 || (*(uint8_t *)(v10 + 177) & 0x20) != 0) goto continue_b26;
        }
        if ((uint8_t)sub_14003d050(v7, 7) != 0 || (a2 == 0 && (v7->f0xed_8 & 1) != 0)) goto continue_b26;
        if (a3 == 0) {
            v11 = (struct s_142673540_34 *)sub_144de6230(v7->f0x9c_32);
            if (v11 != NULL) {
                v12 = (struct s_1440d3300_0 *)sub_140548400(v11->f0x9c_32);
                if (v12 != NULL) {
                    if (sub_1440d3300(v12, v7) != 0) goto continue_b26;
                }
            }
        }
        sub_145253d10(v7, 1);
        sub_1439a94d0(sub_144e59150(v7->f0x9c_32));
    continue_b26:
        v13 = v2 + 1;
        v2 = v13;
    } while (v2 < v1->f0xc_32);
    return;
}
