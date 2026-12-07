#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ee0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/text/text_1440c9cc0.h"
#include "americas/src/sub_story/game/text/text_1444ee1f0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"

__regs_t sub_1444ee0f0(struct s_1444ee0f0_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    struct s_1444ee0f0_32 *v1;
    uint64_t v2, v4, v6;
    uint32_t v3;
    struct s_1444ee0f0_33 *v5;
    void *v7;
    uint8_t local_30[16];

    v1 = (struct s_1444ee0f0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v1 = (struct s_1444ee0f0_32 *)((void * (*)(FD_ANYARGS))sub_14133bbd0)(local_30,   &xmm0);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v3 = v1->f0x9c_32;
    if (a2 == 0) {
        v1 = (struct s_1444ee0f0_32 *)sub_1450da490(v3);
        if (v1 == NULL) {
            return __regs(  (uint64_t)v1,   xmm0);
        }
        v4 = 0;
    } else {
        if ((uint8_t)sub_1451a3890(v3) == 0) {
            v5 = (struct s_1444ee0f0_33 *)((uint64_t (*)(FD_ANYARGS))sub_140651480)(*(uint64_u *)&g_14ab56e30, v1, 33, 0, 1, 5,   &xmm0);
            if (v5 == NULL) {
                return __regs(  (uint64_t)v5,   xmm0);
            }
            v6 = v5->f0x70_64;
            v7 = (void *)(((uint64_t)v5 + 31) & 0xfffffffffffffff0);
            if (v6 != 0) {
                ((fn_t)v6)(v7,   &xmm0);
            }
            if (v7 != NULL) {
                *(uint32_u *)v7 = a2;
                *(ptr_u *)(v7 + 8) = v1;
            }
            v5->f0x60_64 = (uint64_t)sub_1444ee1f0;
            v5->f0x68_64 = (uint64_t)sub_1408d04c0;
            v5->f0x70_64 = (uint64_t)sub_140004380;
            return __regs(  (uint64_t)sub_1444ee1f0,   xmm0);
        }
        v1 = (struct s_1444ee0f0_32 *)sub_1450da490(v3);
        v4 = a2;
    }
    return __tailcall(sub_1440c9cc0(v1, v4));
}
