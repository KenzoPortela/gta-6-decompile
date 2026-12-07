#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14460aac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/streaming/streaming_141289f70.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a0d0.h"
#include "americas/src/sub_story/game/audio/audio_14460aa30.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"

int32_t class_146644120::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14460aac0_32 *v1;
    uint32_t v2, v5, v9, v10, v13, v16, v17, v18, v22;
    struct s_14460aac0_33 *v3;
    struct s_14460aac0_34 *v4;
    uint8_t v6;
    uint64_t v7, v14, v21;
    struct s_14460aac0_39 *v8;
    void *v11;
    struct s_14460aac0_35 *v12;
    struct s_14460aac0_36 *v15;
    struct s_14460aac0_37 *v19;
    struct s_14460aac0_38 *v20;

    v1 = (struct s_14460aac0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if (sub_144dd7540(v2) == 0) {
        return 0;
    }
    v3 = (struct s_14460aac0_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14460aac0_34 *)v3->f0x10c8_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0xfc0_32;
    v6 = v4->f0x1010_8;
    if ((uint8_t)sub_14501bbd0(v5, v6) != 0) {
        v7 = (uint64_t)v5 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v8 != NULL) {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v9 >> 17) & 0x3ff) == v5 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10)) {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 != NULL) {
                        if ((uint8_t)sub_14501bbd0(v5, v6) == 0) goto L_b7;
                        v12 = ((struct s_140051d40_34 *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32));
                        goto L_b13;
                    }
                }
            }
        }
    }
    v13 = v4->f0x14f0_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) goto L_b7;
        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
        if (((v16 >> 17) & 0x3ff) != v13 >> 22) goto L_b7;
        v17 = v15->f0x30_32;
        if ((v16 & v17) != v17) goto L_b7;
        v12 = (struct s_14460aac0_35 *)((uint32_t)v14 * v15->f0x8_32 + v15->f0x0_64);
    L_b13:
        if (v12 != NULL && v12->f0x30_8 == 3) goto L_b15;
    }
L_b7:
    v18 = this->f0x10_32;
    v12 = (struct s_14460aac0_35 *)sub_14128a0d0(((struct s_14012ac40_34 *)(v4)), v18);
    if (v12 == NULL) {
        return 0;
    }
    if (((v18 == 0) | (v12->f0x30_8 != 3)) != 0) {
        return 0;
    }
L_b15:
    v19 = (struct s_14460aac0_37 *)sub_144dd7540(v12->f0x9c_32);
    if (v19 == NULL) {
        return 0;
    }
    if ((v19->f0x10_8 & 0x20) == 0) {
        return 0;
    }
    if (v19->f0x898_64 == 0) {
        return 0;
    }
    v20 = (struct s_14460aac0_38 *)sub_144dd7540(v2);
    if (v20 == NULL || (v20->f0x10_8 & 0x20) == 0 || v20->f0x898_64 == 0) {
        return 1;
    }
    v21 = ((uint64_t)(sub_1453fb7b0(v20)));
    v22 = v21 != ((uint64_t)(sub_1453fb7b0(v19)));
    return v22;
}
