#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440fb720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3740.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe8890.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t sub_1440fb720(struct s_1440fb720_0 *a1)
{
    uint64_t rsi;
    struct s_1440fb720_33 *v1;
    struct s_1440fb720_32 *v2;
    bool v3;
    struct s_1440fb720_34 *v4;
    struct s_1440fb720_35 *v5;
    uint8_t v6;
    uint32_t v7, v10, v12, v13;
    struct s_1440fb720_36 *v8;
    struct s_1440fb720_37 *v9;
    struct s_1440fb720_38 *v11;
    void *v14;
    struct s_1440fb720_40 *v15;

    v1 = (struct s_1440fb720_33 *)sub_14504fd10(a1->f0x8_64);
    if (v1 != NULL) {
        if ((v1->f0xa9_8 & 2) != 0) {
            rsi = (rsi & 0xffffffffffffff00) | 1;
            if ((int32_t)v1->f0x520_32 > 0) {
                return rsi;
            }
            if ((v1->f0x5d9_8 & 2) != 0) {
                return rsi;
            }
        }
    }
    v2 = (struct s_1440fb720_32 *)a1->f0x8_64;
    v3 = v2 == NULL;
    if (!v3) {
        v4 = (struct s_1440fb720_34 *)sub_144da6540(v2->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_1440fb720_35 *)v4->f0x10b8_64;
            if (v5 != NULL) {
                rsi = (rsi & 0xffffffffffffff00) | 1;
                if (v5->f0xe32_8 != 0) {
                    return rsi;
                }
            }
        }
    }
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0xcb1_8 & 0x40) != 0) {
        return rsi;
    }
    if (a1->f0xc9c_32 != 0 || (a1->f0xcb2_8 & 1) != 0) {
        return rsi;
    }
    v6 = a1->f0xcb3_8;
    if ((uint8_t)sub_14089f650(v2, v6) != 0) {
        return rsi;
    }
    if ((((int8_t)v6 < 0) | v3) != 0) {
        rsi = (uint32_t)(((uint64_t)a1 & 0xffffffffffffff00) | (v6 >> 7));
        return rsi;
    }
    v7 = v2->f0x9c_32;
    if ((uint8_t)sub_140ee3740(v7, 350) == 0) {
        rsi = 0;
        return rsi;
    }
    v8 = (struct s_1440fb720_36 *)sub_1450e1520(v7);
    if (v8 == NULL) {
        rsi = 0;
        return rsi;
    }
    v9 = (struct s_1440fb720_37 *)v8->f0x88_64;
    if (v9 == NULL) {
        rsi = 0;
        return rsi;
    }
    v10 = v9->f0x18_32;
    if (v10 == 0x1ffff) {
        rsi = 0;
        return rsi;
    }
    v11 = *(ptr_u *)&g_14abbe2e8;
    v12 = v10 & 0x1ffff;
    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
    if ((~v13 & v11->f0x30_32) != 0) {
        rsi = 0;
        return rsi;
    }
    if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
        v14 = (void *)v11->f0x0_64;
        if (v14 != NULL) {
            if (sub_144eaa5a0(*(uint32_u *)(v14 + v12 * v11->f0x8_32 + 156)) != 0) {
                v15 = *(ptr_u *)(sub_144da6540(v7) + 4296);
                if (sub_144fe8890(v15->f0x8_64, v15->f0xfc0_32) == 0) {
                    return rsi;
                }
            }
        }
    }
    rsi = 0;
    return rsi;
}
