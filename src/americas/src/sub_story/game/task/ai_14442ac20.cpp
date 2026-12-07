#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14442ac20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_14442abb0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"

int8_t class_146601850::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14442ac20_32 *v1;
    uint8_t v2;
    uint32_t v3, v7, v9;
    struct s_14442ac20_33 *v4;
    struct s_14442ac20_34 *v5;
    int32_t v6;
    void *v8;
    uint64_t v10, v11;
    struct s_14442ac20_35 *v12;

    v1 = (struct s_14442ac20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_14442ac20_33 *)sub_144da10f0(v3);
        if (v4 == NULL) {
            v2 = 0;
        } else if (sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 114) == 0) {
            v2 = 0;
        } else {
            v5 = (struct s_14442ac20_34 *)sub_144fbf8e0(v3);
            if (v5 == NULL) {
                v2 = 0;
            } else {
                v6 = v5->f0x1c_32;
                if (v6 < 1) {
                    v2 = 0;
                } else {
                    v7 = this->f0x14_32;
                    v8 = (void *)v5->f0x20_64;
                    v9 = (uint32_t)1 << ((uint8_t)v7 & 0x1f);
                    v10 = v7 >> 5;
                    v11 = 0;
                    do {
                        v12 = ((struct s_1400065c0_32 *)(*(ptr_u *)(((char *)(v8)) + (v11 << 3))));
                        if (v12 != NULL && (*(uint32_u *)(v12->f0x10_64 + (v10 << 2) + 20) & v9) != 0) {
                            return 1;
                        }
                        v11 = v11 + 1;
                    } while ((uint64_t)v6 != v11);
                    v2 = 0;
                }
            }
        }
    }
    return v2;
}
