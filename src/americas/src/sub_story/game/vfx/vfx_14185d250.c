#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14185d250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/vfx/vfx_14185d330.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"

int8_t sub_14185d250(struct s_14185d250_0 *a1)
{
    uint32_t v1, v6;
    struct s_14185d250_32 *v2;
    uint8_t v3;
    struct s_14185d250_33 *v4;
    struct s_14185d250_34 *v5;
    struct s_14185d250_35 *v7;
    struct s_14185d250_36 *v8;
    struct s_14185d250_37 *v9;
    uint64_t v10, v11;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14185d250_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        v3 = 0;
    L_b3:
        return v3;
    }
    v4 = (struct s_14185d250_33 *)sub_1452f0240(v2->f0x650_64);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14185d250_34 *)sub_14185d330(v4->f0x220_32, v4->f0x270_8);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x9c_32;
    v7 = (struct s_14185d250_35 *)sub_144da10f0(v6);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_14185d250_36 *)sub_1452f0240(v7->f0x650_64);
    if (v8 == NULL) {
        return 0;
    }
    if (sub_14185d330(v8->f0x220_32, v8->f0x270_8) != (uint64_t)a1) {
        return 0;
    }
    v9 = (struct s_14185d250_37 *)v4->f0x128_64;
    if (v9 != NULL) {
        if ((v9->f0x7d_8 & 1) != 0) {
            if ((uint8_t)sub_144e72530(v6) == 0) {
                return 0;
            }
            v10 = v6;
            goto L_b14;
        }
    }
    if ((uint8_t)sub_144e72530(v1) == 0) {
        return 0;
    }
    v10 = v1;
L_b14:
    v11 = sub_144ed25d0(v10);
    v3 = 1;
    if ((uint8_t)v11 == 0) goto L_b3;
    return 0;
}
