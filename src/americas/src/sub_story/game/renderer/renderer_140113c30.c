#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140113c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf50.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"

int32_t sub_140113c30(struct s_140113c30_0 *a1, struct s_140113c30_1 *a2)
{
    struct s_140113c30_32 *v1;
    uint8_t v2, v3;
    struct s_140113c30_33 *v4;
    uint32_t v5, v7, v8, v9;
    struct s_140113c30_34 *v6;
    uint32_t local_1c;

    if ((uint8_t)sub_144ef6160(a1) == 0) {
        return 0;
    }
    v1 = (struct s_140113c30_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0xfa_8;
        if (v2 <= 6 && ((uint32_t)98 >> ((uint32_t)v2 & 0x1f)) & 1) {
            return 0;
        }
    }
    v3 = a2->f0x30_8;
    if (v3 == 2) {
        v4 = (struct s_140113c30_33 *)sub_144fcdf50(a1);
        if (v4 == NULL || v4->f0x2b58_32 != 1) {
            sub_1401331f0(&local_1c, a1);
            return sub_140bf2a70(local_1c, a2->f0x9c_32, 0);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 17))(v4)   != 0) {
            sub_1401331f0(&local_1c, a1);
            return sub_140bf2a70(local_1c, a2->f0x9c_32, 0);
        }
        v5 = v4->f0xac34_32;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)&g_14abbe8c8;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) == 0) {
                if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000) && v7 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a2) {
                    return 0;
                }
            }
        }
    } else {
        if (v3 != 3) {
            sub_1401331f0(&local_1c, a1);
            return sub_140bf2a70(local_1c, a2->f0x9c_32, 0);
        }
        v9 = a2->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v9) == 0) {
            if ((uint8_t)sub_145226d60(v9) == 0) {
                return 0;
            }
        }
        if (sub_1402eb370(a2, 0) != 0) {
            return 0;
        }
    }
    sub_1401331f0(&local_1c, a1);
    return sub_140bf2a70(local_1c, a2->f0x9c_32, 0);
}
