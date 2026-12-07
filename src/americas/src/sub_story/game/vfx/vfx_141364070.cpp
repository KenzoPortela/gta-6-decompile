#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141364070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int32_t class_14665cbc0::vf17()
{
    uint64_t rdi;
    uint32_t v1;
    struct s_141364070_32 *v2;
    void *v3;
    uint64_t v4;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return v1;
    }
    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
        if ((uint8_t)sub_1413640f0(this) != 0) {
            sub_1414fb130(((struct s_1400016d0_33 *)(this->f0x10_64)));
            v2 = (struct s_141364070_32 *)this->f0x10_64;
            v3 = ((char *)((void *)this)) + 596;
            v4 = sub_1417de420(v2->f0x9c_32);
            sub_1414fbbd0(v3, v2, (uint8_t)v4);
            sub_1414fb660(((struct s_1414fb660_0 *)(v3)), ((struct s_1400016d0_33 *)(this->f0x10_64)));
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_1413640f0(struct class_14665cbc0 *a1)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x25d_8 & 1) == 0) {
        return v1;
    }
    if ((uint8_t)sub_1414fb5b0(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0 && ((a1->f0x25c_8 & 1) == 0 || (a1->f0x25d_8 & 8) != 0 || (a1->f0xd0_32 & 0x1fc0000) == 0xc0000)) {
        v1 = 0;
    }
    return v1;
}
