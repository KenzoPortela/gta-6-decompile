#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fc840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/audio/audio_140af4c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af30b0.h"
#include "americas/src/sub_story/game/audio/audio_141cc17b0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_1459fc840(struct class_14666e300 *a1)
{
    struct s_141772a00_0 *v1;
    uint64_t v2, v16;
    struct s_1459fc840_32 *v3;
    struct s_1459fc840_33 *v4;
    struct s_1459fc840_34 *v5;
    struct s_1459fc840_35 *v6;
    uint8_t v7;
    struct s_1459fc840_36 *v8;
    uint32_t v9, v10, v13, v14, v15;
    void *v11;
    struct s_1459fc840_39 *v12;
    struct s_1459fc840_37 *v17;
    struct s_1459fc840_38 *v18;

    v1 = (struct s_141772a00_0 *)sub_141cc1a20(a1);
    if (v1 == NULL) {
        v2 = 12;
    } else {
        v3 = (struct s_1459fc840_32 *)a1->f0x10_64;
        v4 = (struct s_1459fc840_33 *)sub_144dd7540(v3->f0x9c_32);
        if (v4 == NULL) {
            v2 = 1;
            sub_14546c910(a1, v2); return;
        }
        if ((v4->f0x10_8 & 0x20) == 0) {
            v2 = 1;
            sub_14546c910(a1, v2); return;
        }
        v5 = (struct s_1459fc840_34 *)v4->f0x898_64;
        if (v5 == NULL) {
            v2 = 1;
            sub_14546c910(a1, v2); return;
        }
        v6 = (struct s_1459fc840_35 *)((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(v5->f0x9c_32, 1);
        v7 = 1;
        if (v6 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_1459fc840_36 *)sub_144db6390((void *)v6 + 64, 0);
            if (v8 != NULL) {
                v9 = v8->f0x9c_32;
                if ((uint8_t)sub_144e23920(v9) == 0) {
                    v10 = v9;
                    goto L_b7;
                }
                v7 = 0;
            }
        }
        v11 = (void *)v6 + 64;
        v12 = (struct s_1459fc840_39 *)sub_14503f300(v11, 0);
        if (v12 != NULL) {
            if ((uint8_t)sub_144e23920(v12->f0x9c_32) == 0) goto L_b22;
        }
        v13 = (uint32_t)sub_144db6280(v6->f0x8_64);
        v14 = v13 + (v13 == 0);
        v15 = 1;
        for (;;) {
            if (v14 == v15) break;
            v16 = sub_144db6390(v11, v15);
            if (v16 == 0) goto continue_1459fc981;
        L_b20:
            if (v16 != (uint64_t)v3) {
                return;
            }
            a1->f0x1f8_8 = a1->f0x1f8_8 | 1;
            v2 = 9;
            sub_14546c910(a1, v2); return;
        continue_1459fc981:
            v16 = sub_14503f300(v11, v15);
            if (v16 != 0) goto L_b20;
            v15 = v15 + 1;
        }
    L_b22:
        if (v7 != 0) {
            return;
        }
        v10 = v8->f0x9c_32;
    L_b7:
        v17 = (struct s_1459fc840_37 *)sub_144ef6310(v10);
        if (v17 == NULL) {
            return;
        }
        v18 = (struct s_1459fc840_38 *)sub_144fce000(v17->f0x14_32);
        if (v18 == NULL || (v18->f0xa6_8 & 1) == 0) {
            return;
        }
        sub_141772a00(v1);
        sub_141af30b0(v1);
        v2 = 11;
    }
    sub_14546c910(a1, v2); return;
}
