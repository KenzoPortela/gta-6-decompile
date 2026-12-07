#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14055e2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_14055e350.h"
#include "americas/src/sub_story/game/audio/audio_14055e360.h"
#include "americas/src/sub_story/game/audio/audio_14055e3f0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/system/system_14501d700.h"
#include "americas/src/sub_story/game/system/system_1451048f0.h"

uint64_t sub_14055e2a0(struct s_14055e2a0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2, v5, v6;
    struct s_14055e360_0 *v3, *v4;

    v1 = a1->f0x30_8;
    if (v1 != 2) {
        if (v1 != 4) {
            v2 = v1;
        } else {
            v3 = (struct s_14055e360_0 *)sub_14501d700(*(uint64_u *)*(uint64_u *)&g_149975a58);
            if ((uint8_t)sub_14055e730(v3, a1->f0x9c_32) != 0) {
                v2 = (__clobbered_rcx & 0xffffffffffffff00) | 4;
                a3 = __clobbered_r8;
            } else {
                sub_14055e360(v3, a1);
                v2 = (__clobbered_rcx & 0xffffffffffffff00) | a1->f0x30_8;
                a3 = __clobbered_r8;
            }
        }
    } else {
        v4 = (struct s_14055e360_0 *)sub_14055e350(*(uint64_u *)*(uint64_u *)&g_149975a58);
        v5 = sub_14055e730(v4, a1->f0x9c_32);
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | 2;
        if ((uint8_t)v5 == 0) {
            sub_14055e360(v4, a1);
            v2 = (__clobbered_rcx & 0xffffffffffffff00) | a1->f0x30_8;
            a3 = __clobbered_r8;
        } else {
            a3 = __clobbered_r8;
        }
    }
    v6 = sub_144eae8a0(v2, a1->f0x9c_32);
    if (v6 != 0) {
        return sub_1451048f0(*(uint64_u *)*(uint64_u *)&g_149975a58, a1, (a3 & 0xffffffffffffff00) | 2, 0);
    }
    return v6;
}
