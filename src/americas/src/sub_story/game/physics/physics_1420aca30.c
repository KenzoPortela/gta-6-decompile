#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420aca30.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"

int8_t sub_1420aca30(struct s_1420aca30_0 *a1, struct s_1420aca30_1 *a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_1420aca30_32 *v2, *v3, *v6;
    uint64_t v4, v5;

    v1 = a5;
    v2 = *(ptr_u *)a3;
    if (((v2 != NULL) | (v1 ^ 1)) == 0) {
        *(uint64_u *)a4 = 0;
        return 0;
    }
    if ((a2->f0x4_8 & 0x1f) == 0) {
        if (v2 == NULL) {
            v3 = (struct s_1420aca30_32 *)sub_144e95f70(a1->f0x48_32, a1->f0x50_64, 0);
            goto L_b13;
        }
        v3 = (struct s_1420aca30_32 *)sub_144e95f70(a1->f0x48_32, a1->f0x50_64, v2->f0x68_32);
    } else {
        v4 = sub_144fc1290(30, (void *)a2 + 8);
        v2 = *(ptr_u *)a3;
        v3 = (struct s_1420aca30_32 *)sub_144e95f70(a1->f0x48_32, a1->f0x50_64, (uint32_t)v4);
        if (v2 == NULL) goto L_b13;
    }
    if (v3 != NULL) {
        if ((uint8_t)sub_144d9f880(v3, v2) != 0) goto L_b5;
    }
    if (v1 == 0) {
        v3 = v2;
    } else {
        *(uint64_u *)a3 = 0;
        *(uint64_u *)a4 = 0;
        return 0;
    L_b13:
        if (v3 == NULL) {
            *(uint64_u *)a4 = 0;
            return 0;
        }
    L_b5:
        *(ptr_u *)a3 = v3;
    }
    v5 = sub_140264850(v3);
    *(uint64_u *)a4 = v5;
    v6 = *(ptr_u *)a3;
    VCALL(v6, 2)(v6, a2, v5);
    return 1;
}
