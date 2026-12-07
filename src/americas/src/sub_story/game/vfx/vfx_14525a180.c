#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/vfx/vfx_140417f30.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void sub_14525a180(struct s_140d24360_0 *a1, struct s_145224ba0_1 *a2)
{
    uint32_t v1, v5, v9;
    struct s_14525a180_32 *v2;
    uint64_t v3, v7, v8;
    struct class_146600350 *v4;
    void *v6;
    uint64_t local_190;
    uint8_t local_188[64];
    uint8_t local_148[258];

    sub_145224aa0(local_188, a2);
    local_190 = (uint64_t)a2;
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_148, 0, a2);
    v1 = *(uint32_u *)&g_14a9b3ea4;
    if (v1 == 0) {
        sub_140417f30(a1, local_190);
        return;
    }
    v2 = *(ptr_u *)&g_14a9b3ea8;
    v3 = ((uint64_t)v1 << 5) + (uint64_t)v2;
    do {
        v4 = (struct class_146600350 *)v2->f0x8_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_14519fae0(v4, local_148) == 0) goto continue_b4;
        }
        v5 = v2->f0x14_32;
        if (v5 == 0) goto continue_b4;
        v6 = (void *)v2->f0x18_64;
        v7 = (uint64_t)v5 << 2;
        v8 = 0;
        do {
            v9 = *(uint32_u *)(v6 + v8);
            if (v9 == 0) goto continue_b11;
            if (sub_140417e10(v9) != 0) {
                sub_140417e80(a1, v9, local_188);
            }
        continue_b11:
            v8 = v8 + 4;
        } while (v7 != v8);
    continue_b4:
        v2 = (void *)v2 + 32;
    } while ((uint64_t)v2 != v3);
    sub_140417f30(a1, local_190);
    return;
}
