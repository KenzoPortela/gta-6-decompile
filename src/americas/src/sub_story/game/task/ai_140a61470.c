#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140a61470.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/peds/peds_1451a2c10.h"

int8_t sub_140a61470(struct s_140a61470_0 *a1)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0x19_8;
    v2 = v1;
    if ((v1 & 1) != 0 && a1->f0x10_32 != 0) {
        sub_140a614b0(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 0x141b0), a1);
        v2 = a1->f0x19_8;
    }
    v3 = v2 & 0xfe;
    a1->f0x19_8 = v3;
    return v3;
}

void sub_140a614b0(struct s_140a614b0_0 *a1, struct s_140a614b0_1 *a2)
{
    uint64_t v1, v2, v3, v4;
    bool v5;

    v1 = sub_1451a2c10(a1, a2->f0x152_16);
    if (v1 != 0) {
        v2 = (uint64_t)(uint16_t)(((uint32_t)v1 - a1->f0x8_32) / a1->f0x14_32) << 32;
        v3 = a1->f0x0_64;
        for (;;) {
            *(uint16_u *)v1 = (uint16_t)(v3 >> 32);
            v4 = atomic_cas64((uint64_t)a1, v3, (uint32_t)(v3 + 1) | (((v3 & 0xffff000000000000) | v2) + 0x1000000000000));
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? v3 : v4;
            } else {
                break;
            }
        }
        a2->f0x152_16 = 0xffff;
    }
    return;
}
