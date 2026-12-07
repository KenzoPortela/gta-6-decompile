#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2b430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"

int8_t sub_143c2b430(struct s_143c2b430_0 *a1)
{
    uint64_t v1, v2, v8;
    struct s_143c2b430_32 *v3;
    struct s_14067cd10_0 *v4;
    uint8_t v5;
    struct s_143c2b430_33 *v6;
    uint32_t v7;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_143c2b430_32 *)sub_1407ba630(local_18);
    if (v3 != NULL) {
        v4 = (struct s_14067cd10_0 *)sub_144edc640(v3->f0x9c_32);
        if (v4 == NULL) {
            v5 = v3->f0x30_8;
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
            v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) << 2;
            return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v5 << 4)) + ((uint64_t)(v7 >> 5) << 2)) >> (v7 & 0x1f)) & 1);
        }
        v8 = sub_14067cd10(v4, 0.1f, 0, 0, 0);
        return v8;
    }
    return 0;
}
