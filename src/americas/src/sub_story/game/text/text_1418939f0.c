#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418939f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/scene/scene_143d0d0b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

void sub_1418939f0(uint64_t a1)
{
    sub_141893a00(a1 & 0xfffffffffffffff0); return;
}

void sub_141893a00(struct s_141893a00_0 *a1)
{
    struct s_143d0e8d0_0 *v1;
    uint32_t v2;
    struct s_143d0ed20_0 *v3;
    uint8_t v4;
    struct s_141893a00_33 *v5;
    uint64_t v6;
    uint8_t local_bd8[16];
    uint8_t local_6b8[32];

    v1 = (struct s_143d0e8d0_0 *)sub_143d0e880(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_143d0e8d0(v1);
    }
    sub_143835c90(a1);
    sub_143d0e970(a1);
    v2 = a1->f0x9c_32;
    if ((*(uint8_t *)(sub_144e2a320(v2) + 484) & 4) != 0) {
        v3 = (struct s_143d0ed20_0 *)sub_140830b10(v2);
        if (v3 == NULL) {
            sub_1438355f0(a1);
            return;
        }
        v4 = 0;
    } else {
        sub_144ee9d60(local_bd8, a1);
        sub_1451f54f0(local_6b8, local_bd8, 0);
        *(ptr_u *)local_bd8 = local_6b8;
        *(uint64_u *)&local_bd8[8] = 0;
        sub_14033c5e0(local_bd8);
        v5 = *(ptr_u *)local_bd8;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            do {
                v6 = sub_143d0eba0(v5->f0x658_64, v5->f0x664_32);
                v4 = v6;
                if ((uint8_t)v6 != 0) break;
                sub_14033c5e0(local_bd8);
                v5 = *(ptr_u *)local_bd8;
            } while (v5 != NULL);
        }
        sub_1451f5410(local_6b8);
        v3 = (struct s_143d0ed20_0 *)sub_140830b10(a1->f0x9c_32);
        if (v3 == NULL) goto L_b12;
    }
    if ((uint8_t)sub_143d0ed20(v3) == 0) {
    L_b12:
        if (v4 == 0) {
            sub_1438355f0(a1);
            return;
        }
    }
    *(ptr_u *)local_6b8 = local_bd8;
    *(ptr_u *)&local_6b8[8] = (void *)sub_143d0eda0;
    *(ptr_u *)&local_6b8[16] = (void *)sub_1401167b0;
    *(ptr_u *)local_bd8 = a1;
    *(ptr_u *)&local_6b8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_6b8);
    sub_1438355f0(a1);
    return;
}
