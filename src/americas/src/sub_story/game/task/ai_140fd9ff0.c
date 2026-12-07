#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fd9ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_140603230.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e72c70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_140fd9ff0(uint64_t a1, uint32_t a2, struct s_140fd9ff0_2 *a3, uint32_t a4)
{
    struct s_140fd9ff0_32 *v1, *v2;
    struct s_140fd9ff0_33 *v3;
    uint32_t v4, v5, v9;
    uint64_t v6;
    uint8_t v7, v8;

    v1 = (struct s_140fd9ff0_32 *)(a1 & 0xfffffffffffffff0);
    v2 = (struct s_140fd9ff0_32 *)sub_144e72c70(v1);
    v3 = (struct s_140fd9ff0_33 *)sub_144eb3780(*(uint32_u *)((v2 == NULL ? (uint64_t)v1 : (uint64_t)v2) + 156));
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = a3->f0x58_32;
    v6 = a3->f0x48_64;
    if (v3 == NULL) {
        v7 = (a2 & 2) >> 1;
    } else if ((uint8_t)sub_140603230(v3) != 0) {
        v7 = 1;
    } else {
        v7 = (a2 & 2) >> 1;
    }
    v8 = 1;
    if (a3->f0x53_8 == 0) {
        if (*(uint8_t *)(v1->f0x38_64 + 342) != 1) {
            v9 = *(uint32_u *)(sub_144db6340(v1->f0x9c_32) + 1704);
            v8 = (uint32_t)sub_144dc06c0(v9) < 1000;
        }
    }
    return (((uint8_t)a2 & 1) == 0) & v8 & ((v6 == 0) & v7 & (v4 - v5 > a4));
}
