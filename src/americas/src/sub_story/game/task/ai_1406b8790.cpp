#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406b8790.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee050.h"

struct s_1406b8790_1 *class_1462f7170::vf34(struct s_1406b8790_1 *a2, struct s_14019bd50_35 *a3, uint64_t a4)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a3->f0x155_8;
    if (v1 != 13) {
        if (v1 != 9) {
            ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf34(a2, a3, a4);
            return a2;
        }
        v2 = 0x3e23dc23f87e70c8;
    } else {
        v2 = 0x40b12b8dd29ff1da;
    }
    a2->f0x0_64 = v2;
    a2->f0x8_16 = (uint16_t)(a4 >> 32);
    a2->f0xa_16 = 255;
    return a2;
}

struct s_1406b8790_1 *class_1462e68f0::vf34(struct s_1406b8790_1 *a2, struct s_14019bd50_35 *a3, uint64_t a4)
{
    uint32_t v1;
    struct s_1406b87f0_32 *v2;
    uint64_t v3;
    uint16_t v4;
    uint8_t v5, v6;

    v1 = (uint32_t)a3->f0x155_8 - 3;
    if (v1 < 2) {
        if (sub_144e525d0(this->f0x9c_32) == 0) {
        } else {
            v2 = (struct s_1406b87f0_32 *)sub_1451ee050(a4);
            if (v2 == NULL) {
            } else {
                v3 = v2->f0x30_64;
                if (v3 != 0) {
                    v4 = v2->f0x38_16;
                    v5 = v2->f0x3a_8;
                    v6 = v2->f0x3b_8 != 0;
                    goto L_b2;
                }
            }
        }
    }
    v3 = 0;
    v4 = a4 >> 32;
    v5 = 255;
    v6 = 0;
L_b2:
    a2->f0x0_64 = v3;
    a2->f0x8_16 = v4;
    a2->f0xa_8 = v5;
    a2->f0xb_8 = v6;
    return a2;
}
