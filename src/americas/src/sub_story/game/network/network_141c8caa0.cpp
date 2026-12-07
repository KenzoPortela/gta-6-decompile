#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c8caa0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"

void class_14655d540::sub_141c8caa0(uint32_t a2, void *a3, uint32_t a4, uint16_t a5, uint64_t a6, uint64_t a7)
{
    struct s_141c8caa0_32 *v1;
    void *v2;
    uint16_t v3;
    uint32_t v4;

    v1 = (struct s_141c8caa0_32 *)a6;
    v2 = (void *)a7;
    v3 = a5;
    if ((uint8_t)sub_144f136c0(a3) != 0) {
        sub_1402675a0(((uint64_t)(&g_146c69a48)), 1, __noarg, 36, 0x7ee8ee13, 0);
    } else {
        this->f0x2b8_32 = a2;
        sub_14079e350(((struct s_140008d40_0 *)(((char *)((void *)this)) + 664)), a3);
        this->f0x2d4_32 = a4;
        this->f0x2b0_64 = 0;
        this->f0x2d8_16 = v3;
        *(v256_u *)(((char *)((void *)this)) + 744) = *(v256_u *)v1;
        this->f0x308_64 = v1->f0x20_64;
        this->f0x2c4_32 = 0;
        this->f0x2db_8 = 0;
        *(v256_u *)(((char *)((void *)this)) + 8) = *(v256_u *)v2;
        this->f0x2cc_64 = 0;
        this->f0x2dc_8 = 0;
        v4 = *(uint32_u *)&g_1498f9dd0;
        *(uint32_u *)&g_1498f9dd0 = v4 + 1;
        this->f0x2bc_32 = v4;
    }
    return;
}
