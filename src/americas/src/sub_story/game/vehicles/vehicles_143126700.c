#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143126700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t sub_143126700(struct s_143126700_0 *a1)
{
    struct s_143126700_32 *v1;
    struct s_143126700_33 *v2;
    struct s_143126700_34 *v3;
    uint32_t v4, v7, v10;
    void *v5;
    uint16_t v6;
    uint64_t v8;
    struct s_143126700_35 *v9;
    int32_t v11;
    uint8_t local_48[8];
    uint64_t local_40;

    sub_140936f40(local_48);
    sub_140b84d70(local_48, &local_40, 0);
    v1 = (struct s_143126700_32 *)local_40;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143126700_33 *)sub_1450fb340(a1->f0x29c_32);
    if (v2 == NULL || v2->f0x30_8 != 2) {
        v3 = NULL;
    } else {
        v3 = (struct s_143126700_34 *)sub_144e24670(v2->f0x9c_32);
    }
    v4 = a1->f0x1e8_32;
    v5 = (void *)a1 + 208;
    v6 = (int16_t)v4 > 1 ? v4 : 1;
    if ((int32_t)((uint32_t)sub_144eb6c10(v5) - 2) <= v6) {
        return 0;
    }
    v7 = v6;
    v8 = 0;
    for (;;) {
        v9 = (struct s_143126700_35 *)sub_144eb7050(v5, v7);
        if (v9 == NULL) goto continue_b13;
        v10 = v9->f0x30_32;
        v8 = (v8 & 0xffffffffffffff00) | 1;
        if (((uint8_t)v10 & 1) != 0 || ((v10 >> 20) & 1 && (v1->f0x2f9c4_32 & 0x10) == 0) || ((v1->f0x2f9ee_8 & 0x40) == 0 && (v10 >> 22) & 1 && (v3->f0x18_32 & 1) == 0)) {
            return v8;
        }
    continue_b13:
        v11 = v7 + 1;
        if (v11 < (int32_t)((uint32_t)sub_144eb6c10(v5) - 2)) {
            v7 = v11;
        } else {
            break;
        }
    }
    return 0;
}
