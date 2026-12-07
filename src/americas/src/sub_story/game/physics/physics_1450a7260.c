#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450a7260.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/peds/peds_1401ea040.h"
#include "americas/src/sub_story/game/peds/peds_1450a7300.h"

void sub_1450a7260(struct s_1450a7260_0 *a1, struct s_1450a7300_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint16_t v2;
    uint64_t v3, v6;
    struct s_1450a7260_32 *v4;
    uint32_t v5;
    struct s_1401ea040_1 *v7;

    v1 = a5;
    if (a2 == NULL) {
        return;
    }
    v2 = a1->f0x14_32;
    sub_1450a7300(a1, a2);
    if (v2 >= (uint16_t)a1->f0x14_32) {
        return;
    }
    v3 = v2;
    v4 = *(ptr_u *)&g_14abbf348;
    do {
        v5 = *(uint32_u *)(a1->f0x18_64 + (v3 << 2));
        v6 = v4->f0x28_64 + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) goto continue_b6;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            sub_1401ea040(a1, v7, a3, (uint8_t)a4, v1);
            v4 = *(ptr_u *)&g_14abbf348;
        }
    continue_b6:
        v3 = v3 + 1;
    } while (v3 < (uint16_t)a1->f0x14_32);
    return;
}
