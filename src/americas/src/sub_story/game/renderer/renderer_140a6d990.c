#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6d990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6da90.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6daa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

int8_t sub_140a6d990(struct s_140a6d9a0_0 *a1)
{
    return sub_140a6d9a0(a1);
}

int8_t sub_140a6d9a0(struct s_140a6d9a0_0 *a1)
{
    struct s_140a6d9a0_32 *v1;
    uint8_t v2;
    struct s_140a6d9a0_33 *v3;
    uint32_t v4, v6, v7, v8, v10;
    struct s_140a6d9a0_36 *v5;
    struct s_140a6d9a0_34 *v9;
    uint64_t v11;
    struct s_140a6d9a0_35 *v12;

    if (a1 == NULL) {
        return 0;
    }
    if ((a1->f0x154_8 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_140a6d9a0_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_8;
    if (v2 != 4) {
        if (v2 != 3) {
            v3 = (struct s_140a6d9a0_33 *)(uint64_t)v2;
            return 1;
        }
        v3 = (struct s_140a6d9a0_33 *)sub_144f03110(v1->f0x9c_32);
        if (v3 == NULL) {
            return 1;
        }
        v4 = v3->f0x50_32;
        if (v4 == 0x1ffff) {
            v3 = (struct s_140a6d9a0_33 *)(uint64_t)v4;
            return 1;
        }
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
        if ((~v6 & v5->f0x30_32) != 0) {
            v3 = (struct s_140a6d9a0_33 *)(uint64_t)v4;
        } else {
            v7 = v4 & 0xfffe0000;
            if ((v6 & 0x7fe0000) != v7) {
                v3 = (struct s_140a6d9a0_33 *)(uint64_t)v7;
            } else {
                if (v5->f0x0_64 != 0) {
                    return 0;
                }
                v3 = (struct s_140a6d9a0_33 *)(uint64_t)v7;
            }
        }
    } else {
        v8 = v1->f0x9c_32;
        v9 = (struct s_140a6d9a0_34 *)sub_144fbbe70(v8);
        if (v9 != NULL) {
            if ((uint8_t)sub_140a6da90(v9->f0x40_64) == 0) {
                v10 = v8;
            } else {
                v11 = sub_140c83910(v9->f0x8_64);
                if ((uint8_t)v11 == 0) {
                    return 1;
                }
                v10 = v1->f0x9c_32;
            }
        } else {
            v10 = v8;
        }
        v12 = (struct s_140a6d9a0_35 *)sub_144fa0d70(v10);
        if (v12 == NULL) {
            return 0;
        }
        v3 = (struct s_140a6d9a0_33 *)sub_140a6daa0(v12->f0x10_32);
        if ((uint8_t)(uint64_t)v3 == 0) {
            return 0;
        }
    }
    return 1;
}
