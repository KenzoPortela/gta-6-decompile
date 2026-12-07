#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bb9d0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/updateThreat.h"
#include "americas/src/sub_story/game/weapons/updateThreatAlphaOnly.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"

int8_t class_1461a2f00__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422bbab0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630f060__vf3((struct class_14630f060 *)__noarg, &local_18);
    }
    return v3;
}

void *class_1461a2f00__vf4(uint64_t a1, void *a2)
{
    sub_1422bbab0(a2);
    return a2;
}

int32_t class_14630f060__vf6(void)
{
    return 344;
}

uint64_t sub_1422bba40(struct s_1422bba40_0 *a1, struct s_1422bba40_1 *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1;

    v1 = a2->f0xc_32;
    if (a4 == 0) {
        return sub_1409e42c0(a1->f0x8_64, a3, a2->f0x12_8, (uint32_t)a2->f0x10_8 ^ 1, a2->f0x11_8, a2->f0x4_32, a2->f0x0_32, v1);
    }
    return sub_141f69d80(a1->f0x8_64, a3, v1);
}

void sub_1422bbab0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146855868;
    return;
}
