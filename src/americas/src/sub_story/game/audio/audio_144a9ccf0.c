#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a9ccf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_143d45ff0.h"
#include "americas/src/sub_story/game/audio/audio_143d46040.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"

__regs_t sub_144a9ccf0(struct s_144a9ccf0_0 *a1, int32_t a2)
{
    uint128_t xmm0;
    struct s_144a9ccf0_32 *v1;
    uint64_t v2;
    uint8_t local_18[16];

    v1 = (struct s_144a9ccf0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v1 = (struct s_144a9ccf0_32 *)((uint64_t (*)(FD_ANYARGS))sub_140d35050)(local_18,   &xmm0);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    if (((a2 < 1) & (a2 != -1)) != 0) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v1 = (struct s_144a9ccf0_32 *)sub_144e68150(v1->f0x9c_32);
    if (v1 != NULL) {
        if (a2 == -1) {
            return __tailcall(sub_143d46040(v1));
        }
        return __tailcall(sub_143d45ff0(v1, (uint8_t)a2));
    }
    return __regs(  (uint64_t)v1,   xmm0);
}
