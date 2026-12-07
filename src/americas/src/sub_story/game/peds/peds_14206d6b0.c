#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206d6b0.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

void sub_14206d6b0(uint32_t a1, uint32_t a2, void *a3, struct s_14206d6b0_3 *a4)
{
    uint32_t v1, v4;
    uint8_t v2;
    uint16_t v3;

    a4->f0x0_32 = a1;
    v1 = *(uint16_u *)a3;
    v2 = a4->f0x9_8 & 0xe0;
    a4->f0x9_8 = ((uint8_t)(-v1 & v1) & 0x1f) | v2;
    a4->f0x9_8 = (*(uint8_t *)a3 & 0x1f) | v2;
    v3 = *(uint16_u *)a3;
    v4 = (uint32_t)v3 >> 5;
    a4->f0xa_16 = (v3 >> 13) & 1 ? v4 & 0xff : 0xffff;
    a4->f0xc_32 = 1;
    a4->f0x10_32 = a2;
    a4->f0x14_32 = 1;
    a4->f0x18_32 = (uint32_t)(uint8_t)((uint32_t)1 << ((uint8_t)a2 & 0x1f)) | 0x100;
    a4->f0x1c_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1450e52e0)(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), a1, (uint8_t)v4, v2);
    return;
}
