#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143623300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_143623300(struct s_143623300_0 *a1, void *a2)
{
    uint32_t v1, v3, v7;
    uint64_t v2, v4;
    struct s_143623300_32 *v5;
    struct s_143623300_33 *v6;

    v1 = a1->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = sub_140066b50(sub_144e6e9f0(v2), 0x18960146d);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
        v3 = a1->f0x9c_32;
    }
    v5 = (struct s_143623300_32 *)sub_144d9f7c0(v3);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_143623300_33 *)v5->f0x27d0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x8_32;
    if (v7 == 0xb6f2aea7 || v7 == 0x3b35133d || v7 == 0xeb745230) {
        *(uint8_t *)a2 = 1;
        return 1;
    }
    return 0;
}
