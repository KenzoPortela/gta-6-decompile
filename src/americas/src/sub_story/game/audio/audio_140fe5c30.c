#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fe5c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_140fe5cb0.h"

void sub_140fe5c30(struct s_140fe5c30_0 *a1, struct s_140fe5c30_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_140fe5c30_32 *v2;
    uint8_t local_11;

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x2c_32 = v1;
    a1->f0x22_8 = a1->f0x22_8 | 1;
    local_11 = 0;
    a1->f0x20_16 = (uint16_t)sub_140fe5cb0(a2->f0x20_64, &local_11);
    v4 = a1->f0x24_32;
    a1->f0x24_8 = (uint8_t)(local_11 == 0 ? v4 : (uint32_t)((uint8_t)v4 | 0x10)) | 1;
    return;
}
