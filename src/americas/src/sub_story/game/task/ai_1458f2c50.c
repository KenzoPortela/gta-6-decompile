#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458f2c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/peds/peds_1458f2db0.h"
#include "americas/src/sub_story/game/task/ai_1458f2e00.h"

void sub_1458f2c50(struct class_14666dee0 *a1)
{
    struct s_1458f2c50_32 *v1;
    uint32_t v2, v10, v11, v13, v14, v15;
    struct s_1458f2c50_33 *v3;
    uint64_t v4, v16;
    struct s_1458f2c50_34 *v5;
    struct s_1458f2c50_35 *v6;
    void *v7;
    struct s_1458f2c50_36 *v8;
    bool v9;
    struct s_1458f2c50_37 *v12;
    struct s_14501bf10_0 *v17;

    v1 = (struct s_1458f2c50_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1458f2c50_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        v4 = 0;
        sub_1458f2e80(a1, v4); return;
    }
    v5 = (struct s_1458f2c50_34 *)v3->f0x898_64;
    if (v5 == NULL) {
        v4 = 0;
        sub_1458f2e80(a1, v4); return;
    }
    v6 = (struct s_1458f2c50_35 *)sub_144eb3780(v5->f0x9c_32);
    if (v6 == NULL) {
        v4 = 0;
        sub_1458f2e80(a1, v4); return;
    }
    v7 = (void *)v6 + 64;
    v8 = (struct s_1458f2c50_36 *)sub_144db6390(v7, 0);
    v9 = v8 == NULL;
    if (!v9) {
        v10 = v8->f0x9c_32;
        if ((uint8_t)sub_144e23920(v10) == 0) {
            v11 = v10;
            goto L_b5;
        }
    }
    v12 = (struct s_1458f2c50_37 *)sub_14503f300(v7, 0);
    if (v12 != NULL) {
        if ((uint8_t)sub_144e23920(v12->f0x9c_32) == 0) goto L_b18;
    }
    v13 = (uint32_t)sub_144db6280(v6->f0x8_64);
    v14 = v13 + (v13 == 0);
    v15 = 1;
    for (;;) {
        if (v14 == v15) break;
        v16 = sub_144db6390(v7, v15);
        if (v16 == 0) goto continue_1458f2d5d;
    L_b16:
        if (v16 == (uint64_t)v1) {
            a1->f0x110_8 = a1->f0x110_8 | 1;
            v4 = 6;
            sub_1458f2e80(a1, v4); return;
        }
        return;
    continue_1458f2d5d:
        v16 = sub_14503f300(v7, v15);
        if (v16 != 0) goto L_b16;
        v15 = v15 + 1;
    }
L_b18:
    if (v9) {
        return;
    }
    v11 = v8->f0x9c_32;
L_b5:
    v17 = (struct s_14501bf10_0 *)sub_144dd7540(v11);
    if (v17 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v17) == 0) {
        return;
    }
    sub_1458f2db0(v2); return;
}
