#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e810a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/system/system_140518660.h"

int8_t sub_140e810a0(struct s_140e810a0_0 *a1)
{
    uint8_t v1, v3;
    struct s_140e810a0_32 *v2;

    v1 = a1->f0x2ac_8;
    if (__builtin_expect(!!((v1 & 1) == 0), 0)) {
        v2 = (struct s_140e810a0_32 *)a1->f0x1c8_64;
        if (v2 != NULL) {
            a1->f0x238_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x23c_32 = *(uint32_u *)(g_14aa31a7c + ((uint64_t)v2->f0xa84_32 << 5));
        }
    }
    v3 = v1 | 1;
    a1->f0x2ac_8 = v3;
    return v3;
}
