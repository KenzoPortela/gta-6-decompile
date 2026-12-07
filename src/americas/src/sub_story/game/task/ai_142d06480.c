#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d06480.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_142d06480(struct s_142d06480_0 *a1, void *a2, void *a3, void *a4)
{
    uint16_t v1, v4;
    uint32_t v2;
    uint64_t v3;
    struct s_142d06480_32 *v5;
    struct class_146600350 *v6;
    uint8_t local_138[258];

    *(uint16_u *)local_138 = 0;
    *(uint8_t *)&local_138[2] = 1;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[72] = 0;
    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[112] = 0;
    *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_138, 0, a3);
    sub_144ed0120(local_138, 1, a4);
    v1 = a1->f0x8_16;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(a1->f0x0_64 + (v3 << 3));
        if (v5 == NULL) goto continue_b6;
        v6 = (struct class_146600350 *)v5->f0x0_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_14519fae0(v6, local_138) == 0) {
                v4 = a1->f0x8_16;
                goto continue_b6;
            }
        }
        v2 = v5->f0x8_32;
        *(uint32_u *)a2 = v2;
        return;
    continue_b6:
        v3 = v3 + 1;
    } while (v3 < v4);
    v2 = 0;
    *(uint32_u *)a2 = v2;
    return;
}
