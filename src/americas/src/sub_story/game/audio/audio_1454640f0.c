#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454640f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"

int32_t sub_1454640f0(struct s_1454640f0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;

    v1 = -(uint32_t)a3;
    a1->f0x5e4_32 = (a1->f0x5e4_32 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & v1);
    return v1;
}
