#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ada70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int32_t sub_1420ada70(struct s_1420ada70_0 *a1)
{
    uint32_t v1, v2, v7, v9;
    struct s_1420ada70_32 *v3;
    uint64_t v4;
    struct s_1420ada70_33 *v5;
    struct s_1420ada70_34 *v6;
    struct s_1420ada70_35 *v8;
    struct s_1420ada70_36 *v10;
    struct s_1420ada70_37 *v11;

    if (a1 == NULL) {
        v1 = 0;
    L_b3:
        return v1;
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_144e72540(v2) == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_144ef6280(v3->f0x9c_32);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 111) & 0x40) != 0 || (*(uint8_t *)(v4 + 251) & 0x40) != 0) {
            return 0;
        }
    }
    v5 = (struct s_1420ada70_33 *)sub_1414fc240(v2, 0);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1420ada70_34 *)sub_145226dc0(v5->f0x9c_32);
    if ((void *)v3 != v5) {
        if (v6 == NULL) {
            return 0;
        }
        v7 = v6->f0x664_32;
        if (v7 == 0x1ffff) {
            return 0;
        }
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
        if ((~v9 & v8->f0x30_32) != 0) {
            return 0;
        }
        if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000) || v8->f0x0_64 == 0) {
            return 0;
        }
    }
    v10 = (struct s_1420ada70_36 *)sub_144e59150(a1->f0x9c_32);
    if (v10 == NULL) {
        return 1;
    }
    v11 = (struct s_1420ada70_37 *)v10->f0x88_64;
    if (v11 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_1402f4220(v11->f0x4c_32, v11->f0x50_64, 0x8eb0970a) == 0) {
        v1 = 1;
        goto L_b3;
    }
    return 0;
}
