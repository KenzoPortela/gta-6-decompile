#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141289f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a0d0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"

int32_t class_1466440c0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141289f70_32 *v1;
    uint32_t v2, v6, v8, v11, v12, v15;
    struct s_141289f70_33 *v3;
    struct s_141289f70_34 *v4;
    struct s_141289f70_35 *v5;
    struct s_141289f70_36 *v7;
    uint64_t v9, v14;
    struct s_141289f70_37 *v10;
    struct s_141289f70_38 *v13;

    v1 = (struct s_141289f70_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_141289f70_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x10_8 & 0x20) == 0) {
        return 0;
    }
    if (v3->f0x898_64 == 0) {
        return 0;
    }
    v4 = (struct s_141289f70_34 *)sub_144da6540(v2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_141289f70_35 *)v4->f0x10c8_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0xfc0_32;
    if ((uint8_t)sub_14501bbd0(v6, v5->f0x1010_8) != 0) {
        v7 = (struct s_141289f70_36 *)sub_144de7c70(v6);
        if (v7 != NULL) goto L_b17;
    }
    v8 = v5->f0x14f0_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) goto L_b9;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto L_b9;
        v12 = v10->f0x30_32;
        if ((v11 & v12) != v12) goto L_b9;
        v7 = (struct s_141289f70_36 *)((uint32_t)v9 * v10->f0x8_32 + v10->f0x0_64);
        if (v7 == NULL) goto L_b9;
    L_b17:
        if (v7->f0x30_8 == 3) goto L_b20;
    }
L_b9:
    v7 = (struct s_141289f70_36 *)sub_14128a0d0(((struct s_14012ac40_34 *)(v5)), this->f0x10_32);
    if (v7 == NULL || v7->f0x30_8 != 3) {
        return 0;
    }
L_b20:
    v13 = (struct s_141289f70_38 *)sub_144dd7540(v7->f0x9c_32);
    if (v13 != NULL) {
        if ((v13->f0x10_8 & 0x20) == 0 || v13->f0x898_64 == 0) {
            return 0;
        }
        v14 = ((uint64_t)(sub_1453fb7b0(v3)));
        v15 = (v14 & 0xffffffffffffff00) | (uint8_t)(v14 == ((uint64_t)(sub_1453fb7b0(v13))));
        return v15;
    }
    return 0;
}
