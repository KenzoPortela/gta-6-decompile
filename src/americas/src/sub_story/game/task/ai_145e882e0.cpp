#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e882e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/audio/audio_14179ef30.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/task/ai_1452fa390.h"

uint64_t class_1466bf460::vf138()
{
    void *v1, *v4;
    struct s_145e882e0_32 *v2;
    struct s_145e882e0_33 *v3;
    uint32_t v5, v6;

    if (this->f0x2e4_8 == 1) {
        v1 = (void *)this->f0x290_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
        this->f0x290_64 = 0;
    }
    v2 = (struct s_145e882e0_32 *)this->f0x10_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_145e882e0_33 *)sub_144e24670(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = ((char *)((void *)v3)) + 4896;
        sub_14126cd90(((struct s_14057bf40_0 *)(v4)));
        sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)v3)) + 7376)));
        v3->f0x1738_32 = 0;
        v3->f0x1740_8 = 0;
        sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)v3)) + 7384)));
        v3->f0x173c_32 = 0;
        sub_14179ef30(((struct s_14057bf40_0 *)(v4)));
        *(uint8_t *)(v3->f0x700_64 + 5658) = 1;
        v5 = v3->f0x10_32;
        if ((int8_t)v5 <= -1) {
            v3->f0x10_32 = v5 & 0xffffff7f;
            if ((v3->f0x30_64 | v3->f0x20_64) != 0) {
                ((fn_t)v3->f0x38_64)(((char *)((void *)v3)) + 32, 7);
            }
        }
        v6 = v3->f0x18_32;
        if ((v6 >> 9) & 1) {
            v3->f0x18_32 = v6 & 0xfffffdff;
            if ((v3->f0x30_64 | v3->f0x20_64) != 0) {
                ((fn_t)v3->f0x38_64)(((char *)((void *)v3)) + 32, 73);
            }
        }
    }
    v2 = (struct s_145e882e0_32 *)sub_144eb3550(*(uint32_u *)(this->f0x10_64 + 156));
    if (v2 != NULL) {
        return sub_14505a930(v2, 5, 0);
    }
    return (uint64_t)v2;
}
