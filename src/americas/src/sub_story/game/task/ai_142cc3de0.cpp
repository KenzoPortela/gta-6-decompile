#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cc3de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_1418beb90.h"
#include "americas/src/sub_story/game/network/network_141bc2c90.h"
#include "americas/src/sub_story/game/task/ai_142cc3d70.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/audio/audio_145744690.h"

void class_1463666c0::vf19(struct s_141bc2c90_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142cc3de0_32 *v2;
    void *v5;
    struct s_144f01450_0 *v6;
    struct s_142cc3de0_33 *v7;
    int32_t v8;
    uint64_t v9;
    struct s_145224ba0_1 *v10;
    uint8_t local_1a[2];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_144f01450_0 *)sub_144f013e0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    sub_140133280(local_1a, 1, 1);
    v7 = (struct s_142cc3de0_33 *)sub_144f01450(v6);
    if (v7 == NULL) {
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
    } else {
        v8 = this->f0x8_32;
        if (v8 > -1) {
            v9 = (uint32_t)v8;
        } else {
            v9 = v8 + v7->f0x94_32;
        }
        v10 = (struct s_145224ba0_1 *)sub_1418bed40(v7, v9);
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        if (v10 != NULL) {
            sub_142cc3ee0(a2->f0x80_64);
            sub_145744690(v6, v10);
        }
    }
    return;
}
