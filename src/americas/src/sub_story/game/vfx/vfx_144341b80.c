#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144341b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14134bf30.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/frontend/frontend_14198c780.h"
#include "americas/src/sub_story/game/streaming/streaming_14225fcc0.h"
#include "americas/src/sub_story/game/audio/audio_1422d33d0.h"
#include "americas/src/sub_story/game/scene/scene_1442b2b00.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_144341b80(struct s_144341b80_0 *a1)
{
    struct s_144341b80_32 *v1;
    struct s_144341b80_33 *v2, *v3;
    struct s_14225fcc0_0 *v4;
    uint8_t v5;
    uint64_t v6;
    struct s_144341b80_34 *v7;
    uint32_t local_28;
    uint32_t local_24;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 11))(a1)   != 0) {
        return;
    }
    v1 = (struct s_144341b80_32 *)a1->f0x30_64;
    v2 = (struct s_144341b80_33 *)a1->f0x40_64;
    sub_1442b2c60(v1, v2, &local_24);
    if (local_24 == 0) {
        v3 = v2;
    } else {
        sub_144ec8b40();
        v4 = (struct s_14225fcc0_0 *)sub_1422d33d0();
        sub_1442b2c60(a1->f0x30_64, a1->f0x40_64, &local_28);
        sub_14225fcc0(v4, local_28, 1);
        v2 = (struct s_144341b80_33 *)a1->f0x40_64;
        v3 = (struct s_144341b80_33 *)__clobbered_rdx;
        v1 = (struct s_144341b80_32 *)a1->f0x30_64;
    }
    v5 = v2->f0x20_8;
    v6 = ((uint64_t)v3 & 0xffffffffffffff00) | v5;
    if (v1 == NULL) {
        if (v5 == 0) {
            a1->f0x48_8 = 1;
            return;
        }
    } else if ((uint8_t)sub_14134bf30(v1->f0xf8_32, v6) == 0) {
        a1->f0x48_8 = 1;
        return;
    }
    v7 = (struct s_144341b80_34 *)sub_140de5eb0(a1->f0x10_64);
    if (v7 != NULL) {
        v7->f0x1728_8 = 1;
    }
    a1->f0x48_8 = 1;
    return;
}
