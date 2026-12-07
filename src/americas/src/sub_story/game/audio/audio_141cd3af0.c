#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd3af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_141c86af0.h"
#include "americas/src/sub_story/game/peds/peds_142639cb0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a29160.h"

void sub_141cd3af0(struct s_141cd3af0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v7;
    void *v3;
    uint32_t v4, v5;
    struct s_141cd3af0_32 *v6;
    uint8_t v8;
    struct s_145a29160_0 *v9;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (a3 != 0) {
        if (a3 == 2) {
            sub_14004f6b0(a1, 1);
            a1->f0x1e61_8 = 1;
            v2 = sub_144f3aef0(*(uint32_u *)(v1 + 156));
            if (v2 == 0) goto L_b2;
            sub_145478af0(v2 + 16, 79, *(uint32_u *)&g_14abbef40);
            goto L_b2;
        }
        if (a3 != 1) goto L_b2;
        v3 = (void *)(v1 + 156);
        v4 = *(uint32_u *)v3;
        if ((uint8_t)sub_144da28f0(v4) != 0) {
            sub_142639cb0(1);
            v5 = *(uint32_u *)v3;
        } else {
            v5 = v4;
        }
        v6 = (struct s_141cd3af0_32 *)sub_1450bd950(v5);
        if (v6 != NULL) {
            v6->f0x2f4_8 = v6->f0x2f4_8 | 1;
            v5 = *(uint32_u *)v3;
        }
        v7 = sub_144f3aef0(v5);
        if (v7 != 0) {
            sub_145478af0(v7 + 16, 78, *(uint32_u *)&g_14abbef40);
        }
        v8 = a4;
    } else {
        v8 = a4;
    }
    if (v8 != 0) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 612)) != 0) {
            v9 = (struct s_145a29160_0 *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(v1 + 156)) + 1640), 267);
            if (v9 != NULL) {
                sub_145a29160(v9);
            }
        }
    }
L_b2:
    if (a2 == 2) {
        sub_14004f6b0(a1, 0);
        a1->f0x1e61_8 = 0;
    } else if (a2 == 1) {
        if ((uint8_t)sub_144da28f0(*(uint32_u *)(v1 + 156)) != 0) {
            sub_142639cb0(0); return;
        }
    }
    return;
}
