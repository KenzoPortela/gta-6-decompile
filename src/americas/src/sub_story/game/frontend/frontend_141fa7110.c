#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141fa7110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140093630.h"
#include "americas/src/sub_story/game/script/script_140193010.h"
#include "americas/src/sub_story/game/camera/camera_1403e36d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141fa7110(struct s_141fa7110_0 *a1)
{
    struct s_141fa7110_33 *v1;
    uint8_t v2, v3;
    struct s_141fa7110_36 *v4;
    struct s_141fa7110_35 *v5;
    uint32_t v6;

    sub_144fab4b0(1);
    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    v3 = v2;
    if (*(uint32_u *)&g_149c3a8f0 == 0) {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            sub_1455db994();
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v3 = v4->f0x8_8;
        }
        *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120) = (void *)&g_149975278;
    }
    if (v3 == 0) {
        sub_1455db994();
    }
    *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4248) = a1;
    v5 = (struct s_141fa7110_35 *)a1->f0x18_64;
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v6 = (v5->f0xe8_32 >> 14) & 7;
    if (v6 == 0) {
        return v6;
    }
    if (v6 == 5) {
        v5 = (struct s_141fa7110_35 *)6;
    } else {
        v5 = (struct s_141fa7110_35 *)5;
    }
    *(uint32_u *)&g_146cad4d0 = (uint32_t)(uint64_t)v5;
    return (uint64_t)v5;
}
