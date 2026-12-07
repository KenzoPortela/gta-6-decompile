#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413ad810.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

void sub_1413ad810(struct s_1413ad810_0 *a1)
{
    if (a1->f0x14_32 != -1) {
        sub_1413ad840(a1, 0xe38fcf16, 0);
        sub_14018eed0(a1);
    }
    a1->f0x1e_8 = 0;
    return;
}

void sub_1413ad840(struct s_1413ad870_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_1413ad8b0(a1, a2);
    sub_1413ad870(a1, a3); return;
}

void sub_1413ad870(struct s_1413ad870_0 *a1, uint32_t a2)
{
    int32_t v1;

    v1 = a1->f0x14_32;
    if (v1 >= 0) {
        if (a1->f0xc_32 != a2) {
            sub_1452715f0(*(uint32_u *)(a1->f0x0_64 + 2004), (uint8_t)v1, 0x17e452e8, a2);
            a1->f0xc_32 = a2;
        }
    }
    return;
}

void sub_1413ad8b0(struct s_1413ad8b0_0 *a1, uint32_t a2)
{
    int32_t v1;

    v1 = a1->f0x14_32;
    if (v1 >= 0) {
        if (a1->f0x8_32 != a2) {
            sub_1452715f0(*(uint32_u *)(a1->f0x0_64 + 2004), (uint8_t)v1, 0xf99ee90e, a2);
            a1->f0x8_32 = a2;
            a1->f0xc_32 = 0;
        }
    }
    return;
}
