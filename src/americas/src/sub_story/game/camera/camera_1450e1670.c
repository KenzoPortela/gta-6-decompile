#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/camera/camera_1450e1860.h"

int32_t sub_1450e1670(struct s_144db62b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6, v7, v8, v10, v11, v12;
    struct s_1450e1670_33 *v3;
    struct s_1450e1670_34 *v4;
    struct s_1450e1670_32 *v9;

    if ((uint8_t)sub_1450e1860(a1, a2) == 0) {
        return 0xffffffff;
    }
    v1 = (uint32_t)sub_1450e1770(a1);
    if (v1 == 0) {
        return 0xffffffff;
    }
    if (a3 != 13) {
        v2 = 0;
        do {
            v3 = (struct s_1450e1670_33 *)sub_144ed5ad0(a1, v2);
            if (v3 != NULL && v3->f0x34_32 != a3) goto continue_b13;
            v4 = (struct s_1450e1670_34 *)sub_1450e1790(a1, v2);
            if (v4->f0x2c_32 != 0) {
                v5 = (uint32_t)sub_1402176e0(v4, a2);
                v6 = 0;
            } else {
                v5 = (uint32_t)sub_1450e1760(v4, 0, 0xffffffff);
                v6 = a2;
            }
            if (v5 == v6) {
                return v2;
            }
        continue_b13:
            v7 = v2 + 1;
            v2 = v7;
        } while (v1 != v2);
        v8 = 0xffffffff;
    } else {
        v8 = 0;
        do {
            v9 = (struct s_1450e1670_32 *)sub_1450e1790(a1, v8);
            if (v9->f0x2c_32 != 0) {
                v10 = (uint32_t)sub_1402176e0(v9, a2);
                v11 = 0;
            } else {
                v10 = (uint32_t)sub_1450e1760(v9, 0, 0xffffffff);
                v11 = a2;
            }
            if (v10 == v11) {
                return v8;
            }
            v12 = v8 + 1;
            v8 = v12;
        } while (v1 != v8);
        v8 = 0xffffffff;
    }
    return v8;
}
