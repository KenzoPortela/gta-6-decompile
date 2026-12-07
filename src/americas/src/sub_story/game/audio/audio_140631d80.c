#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140631d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/peds/peds_141fa92b0.h"
#include "americas/src/sub_story/game/scene/scene_141fdb520.h"
#include "americas/src/sub_story/game/physics/physics_1420b0390.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/scene/scene_1452b2cb0.h"

void sub_140631d80(struct s_140631d80_0 *a1, struct s_140631d80_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_140631d80_32 *v2;
    void *v5, *v6, *v7;
    struct s_144ffa120_0 *v8;
    struct s_140631d80_33 *v9;
    uint128_t v10;
    bool v11;
    struct s_141fdb520_0 *v12;

    v1 = a1->f0x20_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = v6 + 156;
    v8 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)v7);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_140631d80_33 *)sub_144ffa120(v8, a2);
    if (v9 == NULL) {
        return;
    }
    if ((uint8_t)sub_1420b0390(v6, a2) == 0) {
        v10 = v9->f0x1f8_32;
    } else {
        ((void (*)(FD_ANYARGS))sub_141fa92b0)(v9->f0x178_64,   &v10);
    }
    v11 = !(as_f32((uint32_t)v10) >= 1.0f);
    if (!v11) {
        if ((a1->f0x93_8 & 0x20) == 0) {
            if ((uint8_t)sub_1452b2cb0(*(uint32_u *)v7) != 0) {
                if ((uint8_t)sub_144fd5390(v9->f0x50_32) == 0) {
                    return;
                }
            }
        }
    }
    if (!v11 && (a1->f0x93_8 & 0x20) == 0) {
        v12 = (struct s_141fdb520_0 *)sub_144f68b80(a2->f0x9c_32);
        if (v12 != NULL) {
            if ((uint8_t)sub_141fdb520(v12) != 0) {
                return;
            }
        }
    }
    return;
}
