#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409df480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140114460.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/physics/physics_1409df720.h"
#include "americas/src/sub_story/game/task/ai_1438ac290.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042100.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/peds/peds_14575ed60.h"

int8_t sub_1409df480(uint64_t a1, void *a2)
{
    struct s_1409df480_32 *v1;
    uint64_t v2, v3, v6;
    uint32_t v4, v5, v9;
    struct s_144ee72e0_0 *v7;
    uint8_t v8;
    uint8_t local_50[16];

    sub_144f92f00(local_50, a1);
    v1 = (struct s_1409df480_32 *)sub_145042180(local_50);
    if (v1 == NULL) {
        sub_1450422a0(local_50);
        return 0;
    }
    v2 = sub_144f92f40(v1->f0xc_32, v1->f0x10_64, v1->f0x1c_32);
    v3 = sub_1409df570(a1, 0, 0);
    v4 = v1->f0xc_32;
    if (v4 == 0) {
        sub_1450422a0(local_50);
        return 0;
    }
    v5 = 0;
    do {
        v6 = sub_144f92f40(v1->f0xc_32, v1->f0x10_64, v5);
        if (v6 == 0 || v6 == a1 || v2 == v6) goto continue_b7;
        v7 = (struct s_144ee72e0_0 *)sub_1409df570(v6, 0, 1);
        if (v7 == NULL) goto continue_b7;
        if (((v3 == (uint64_t)v7) | ((uint8_t)sub_144ee72e0(v7) ^ 1)) == 0) goto continue_b7;
        sub_1450422a0(local_50);
        v8 = 1;
        if (a2 == NULL) {
            return v8;
        }
        *(ptr_u *)a2 = v7;
        return v8;
    continue_b7:
        v9 = v5 + 1;
        v5 = v9;
    } while (v4 != v5);
    sub_1450422a0(local_50);
    return 0;
}

void *sub_1409df570(struct s_1409df570_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1409df570_32 *v1;
    struct s_1409df570_33 *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    void *v6;
    uint64_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_1409df570_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1409df570_33 *)sub_1453fb7b0(v1);
        if (v2 != NULL) {
            return (void *)v2;
        }
        v2 = (struct s_1409df570_33 *)v1->f0x898_64;
        if (v2 != NULL) {
            return (void *)v2;
        }
        v2 = (struct s_1409df570_33 *)v1->f0x8a8_64;
        if (v2 != NULL) {
            v3 = v2->f0x9c_32;
            v4 = sub_140114460(v3);
            if (v4 == 0) {
                v4 = sub_144eb3750(v3);
                if (v4 == 0) goto L_b1;
            }
            if (v4 == (uint64_t)a1) {
                return (void *)v2;
            }
            sub_144f92f10(&local_58, v4);
            sub_144f92f00(local_48, a1);
            v5 = sub_1438ac290(&local_58, local_48);
            sub_1450422a0(local_48);
            sub_1450422a0(&local_58);
            if ((uint8_t)v5 != 0) {
                return (void *)v2;
            }
        }
    }
L_b1:
    v2 = (struct s_1409df570_33 *)sub_1409df720(a1);
    if (v2 != NULL) {
        return (void *)v2;
    }
    v6 = (void *)sub_145042100(a1);
    if (v6 == NULL) {
        return NULL;
    }
    if (v6 == a1) {
        if (a3 != 0) {
            local_58 = 0;
            if ((uint8_t)sub_1409df480(a1, &local_58)   != 0) {
                return (void *)local_58;
            }
        }
    } else {
        if (a2 == 0) {
            return NULL;
        }
        v2 = (struct s_1409df570_33 *)sub_1409df570(v6, 0, 1);
        if (v2 != NULL) {
            v7 = sub_144eb3780(v2->f0x9c_32);
            if (v7 != 0) {
                if ((int32_t)sub_14575ed60(v7 + 64, 0, 0, 0, 1, 0, 0, 1) > 0) {
                    return (void *)v2;
                }
            }
        }
    }
    return NULL;
}
