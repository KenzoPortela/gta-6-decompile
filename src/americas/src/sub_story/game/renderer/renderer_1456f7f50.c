#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f7f50.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14048d790.h"
#include "americas/src/sub_story/game/system/system_14048d940.h"
#include "americas/src/sub_story/game/system/system_140c4b010.h"
#include "americas/src/sub_story/game/system/system_144e9b660.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/system/system_144ecc7f0.h"

void sub_1456f7f50(struct s_1456f7f50_0 *a1)
{
    uint16_t v1;
    uint32_t v2;

    v1 = a1->f0xe_16;
    if ((v1 >> 8) & 1) {
        return;
    }
    v2 = (uint32_t)v1 | 0x100;
    a1->f0xe_16 = v2;
    if ((uint8_t)sub_144ec5500(v1) == 0) {
        sub_14048d790(a1, a1->f0x42_8, a1->f0x3e_8 != 3 ? (uint32_t)a1->f0x3c_16 : 1, v2);
        sub_14048d940(a1, (__clobbered_rdx & 0xffffffffffff0000) | 257);
    }
    sub_1456f7fc0(a1); return;
}

void sub_1456f7fc0(struct s_1456f7fc0_0 *a1)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t local_60[64];

    if (a1->f0x20_64 == 0) {
        v1 = sub_144ecc8f0(a1);
        sub_140c4b010(local_60, (void *)a1 + 56, a1->f0xe_16, 0);
        v2 = *(ptr_u *)&g_1475df048;
        v3 = VCALL(v2, 133)(v2, v1, local_60, 6, 0, &g_1463fa690, (void *)a1 + 32);
        sub_144e9b660((uint32_t)v3);
        if ((int32_t)v3 < 0) {
            __trap("bp");
        }
    }
    return;
}
