#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3f300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/audio/audio_143c43ee0.h"
#include "americas/src/sub_story/game/audio/audio_144c3f230.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

void class_146716120::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c3f300_32 *v1;
    struct s_143ae74d0_0 *v2;
    struct s_144c3f300_33 *v3;
    uint32_t v4;
    uint64_t v5;

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_144c3f300_32 *)sub_143c43ee0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143ae74d0_0 *)sub_144fbbe70(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144c3f300_33 *)this->f0x8_64;
    v4 = v3->f0x38_32;
    if (v4 > 5) {
        return;
    }
    v5 = *(int32_u *)(g_146771740 + ((uint64_t)v4 << 2)) + (uint64_t)g_146771740;
    switch ((uint64_t)v4) {
    case 0:
        sub_143ae8940(v2, v5, ((uint64_t)g_146771740 & 0xffffffffffffff00) | v3->f0x40_8, (__clobbered_r9 & 0xffffffffffffff00) | 7); return;
    case 1: case 4:
        break;
    case 2:
        sub_143ae8a20(v2, v5, ((uint64_t)g_146771740 & 0xffffffffffffff00) | v3->f0x40_8, (__clobbered_r9 & 0xffffffffffffff00) | 7); return;
    case 3:
        sub_143ae89b0(v2, v5, ((uint64_t)g_146771740 & 0xffffffffffffff00) | v3->f0x40_8, (__clobbered_r9 & 0xffffffffffffff00) | 7); return;
    case 5:
        sub_143ae74c0(v2, v3->f0x3c_32, v3->f0x40_8, (__clobbered_r9 & 0xffffffffffffff00) | 7); return;
    default:
        __unreachable();
    }
    return;
}
