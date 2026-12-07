#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14109afa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109b1e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

int32_t sub_14109afa0(struct s_14109afa0_0 *a1, struct s_14109afa0_1 *a2)
{
    void *v1, *v3, *v8;
    uint64_t v2, v10;
    struct s_14109b1e0_0 *v4;
    uint32_t v5, v7;
    struct s_144fe0120_0 *v6;
    struct s_144fe0120_0 *v9;

    v1 = ((char *)((void *)a1)) - 8;
    v2 = *(uint64_u *)v1;
    v3 = ((char *)((void *)a1)) - 16;
    v4 = (struct s_14109b1e0_0 *)sub_145451dc0(v3);
    v5 = a2->f0x10_32;
    if (v5 - 259 > 1) {
        if (v5 == 32) {
            v6 = (struct s_144fe0120_0 *)((struct class_146209ce0 *)((struct class_146209ce0 *)a2))->vf58();
            if (v6 != NULL) {
                if ((uint8_t)sub_144fe0120(v6, ((struct s_1400016d0_33 *)(*(uint64_u *)v1 & 0xfffffffffffffff0)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                    return 7;
                }
            }
            v7 = (uint32_t)sub_1452f70d0(a2->f0xc8_32, a2->f0xcc_32, 0, 0);
            if (v7 != 4) {
                if (v7 > 16) {
                    sub_140baa3b0(((struct s_140ba9370_37 *)(v3)), 0);
                    return 7;
                }
                if (!(((uint32_t)0x110c0 >> (v7 & 0x1f)) & 1)) {
                    sub_140baa3b0(((struct s_140ba9370_37 *)(v3)), 0);
                    return 7;
                }
            }
            sub_14109b1c0(v4, 47, 0, 2000, 5);
            v8 = (void *)(*(uint64_u *)v1 & 0xfffffffffffffff0);
            if ((uint8_t)sub_145451d40(*(uint32_u *)(((char *)(v8)) + 156), 34) == 0) {
                if ((uint8_t)sub_14534c8f0(((struct s_1400016d0_33 *)(v8))) != 0 && (a1->f0x15b9_8 & 8) == 0) {
                    sub_14109b1c0(v4, 89, 0, 0, 5);
                }
            }
            sub_14101fd30(v4, 70);
            sub_140baa3b0(((struct s_140ba9370_37 *)(v3)), 0);
            return 7;
        }
        if (v5 != 160) {
            sub_140baa3b0(((struct s_140ba9370_37 *)(v3)), 0);
            return 7;
        }
    }
    v9 = (struct s_144fe0120_0 *)VCALL(a2, 58)(a2);
    if (v9 == NULL) {
        if (a2->f0x10_32 == 160) {
            return 7;
        }
    } else if ((uint8_t)sub_144fe0120(v9, ((struct s_1400016d0_33 *)(*(uint64_u *)v1 & 0xfffffffffffffff0)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        return 7;
    }
    v10 = v2 & 0xfffffffffffffff0;
    sub_14109b1c0(v4, 30, 0, 5000, 5);
    sub_14109b1c0(v4, 29, 0, 0x32c8, 5);
    if ((uint8_t)sub_145451d40(*(uint32_u *)(v10 + 156), 89) != 0) {
        sub_14109b1c0(v4, 31, 0, 0x32c8, 5);
    }
    sub_140baa3b0(((struct s_140ba9370_37 *)(v3)), 0);
    return 7;
}
