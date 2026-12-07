#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b2c990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"
#include "americas/src/sub_story/game/system/system_141a02150.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"

uint64_t sub_141b2c990(struct s_141b2c990_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_141b2c990_32 *v1;
    void *v2, *v7, *v12, *v20;
    int32_t v3, v13, v21;
    uint64_t v4, v5, v6, v14, v22;
    uint32_t v8, v9, v15, v16, v17, v23;
    struct s_141b2c990_38 *v10;
    struct s_141b2c990_39 *v11;
    struct s_141b2c990_35 *v18;
    struct s_141b2c990_36 *v19;

    v1 = (struct s_141b2c990_32 *)sub_144ef4040(a1);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141b2c990_32 *)sub_1454dcdb0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1 + 24;
        sub_140004b40(v2);
        v3 = v1->f0x48_32;
        v4 = sub_144d9dab0(v2);
        if (v3 < 1) {
            v1 = (struct s_141b2c990_32 *)v4;
        } else {
            v5 = sub_140c37480(v1);
            if ((uint8_t)v5 == a2) {
                v1 = (struct s_141b2c990_32 *)v5;
            } else {
                sub_141a02150((void *)v1 + 96, a1);
                ((uint64_t (*)(FD_ANYARGS))sub_140c1baf0)(v1,   &v1);
            }
        }
    }
    if (a3 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141b2c990_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v6 = sub_144db6280(*(uint64_u *)((void *)v1 + 8));
    if ((uint32_t)v6 == 0) {
        return v6;
    }
    v7 = (void *)v1 + 64;
    if (a2 != 0) {
        v8 = 0;
        do {
            v1 = (struct s_141b2c990_32 *)sub_144db6390(v7, v8);
            if (v1 == NULL) goto continue_b17;
            v9 = *(uint32_u *)((void *)v1 + 156);
            v10 = (struct s_141b2c990_38 *)sub_144e59150(v9);
            if ((v10->f0x10_8 & 2) != 0) {
                v1 = (struct s_141b2c990_32 *)v10;
                goto continue_b17;
            }
            v11 = (struct s_141b2c990_39 *)sub_1454dcdb0(v9);
            if (v11 == NULL) {
                v1 = (struct s_141b2c990_32 *)v11;
                goto continue_b17;
            }
            v12 = (void *)v11 + 24;
            sub_140004b40(v12);
            v13 = v11->f0x48_32;
            v14 = sub_144d9dab0(v12);
            if (v13 < 1) {
                v1 = (struct s_141b2c990_32 *)v14;
                goto continue_b17;
            }
            sub_141a02150((void *)v11 + 96, v1);
            v1 = (struct s_141b2c990_32 *)sub_140c37480(v11);
            if ((uint8_t)(uint64_t)v1 == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_140c1baf0)(v11,   &v1);
            }
        continue_b17:
            v15 = v8 + 1;
            v8 = v15;
        } while ((uint32_t)v6 != v8);
    } else {
        v16 = 0;
        do {
            v1 = (struct s_141b2c990_32 *)sub_144db6390(v7, v16);
            if (v1 == NULL) goto continue_b8;
            v17 = *(uint32_u *)((void *)v1 + 156);
            v18 = (struct s_141b2c990_35 *)sub_144e59150(v17);
            if ((v18->f0x10_8 & 2) != 0) {
                v1 = (struct s_141b2c990_32 *)v18;
                goto continue_b8;
            }
            v19 = (struct s_141b2c990_36 *)sub_1454dcdb0(v17);
            if (v19 == NULL) {
                v1 = (struct s_141b2c990_32 *)v19;
                goto continue_b8;
            }
            v20 = (void *)v19 + 24;
            sub_140004b40(v20);
            v21 = v19->f0x48_32;
            v22 = sub_144d9dab0(v20);
            if (v21 < 1) {
                v1 = (struct s_141b2c990_32 *)v22;
                goto continue_b8;
            }
            sub_141a02150((void *)v19 + 96, v1);
            v1 = (struct s_141b2c990_32 *)sub_140c37480(v19);
            if ((uint8_t)(uint64_t)v1 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_140c1baf0)(v19,   &v1);
            }
        continue_b8:
            v23 = v16 + 1;
            v16 = v23;
        } while ((uint32_t)v6 != v16);
    }
    return (uint64_t)v1;
}
