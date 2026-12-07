#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aa2310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/audio/audio_141cf05d0.h"
#include "americas/src/sub_story/game/audio/audio_142aa2100.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

int8_t class_14631f2c0::vf8()
{
    struct s_141cf05d0_0 *v1;
    uint8_t v2;
    struct s_142aa2310_32 *v3;
    struct s_142aa2310_33 *v4;
    uint64_t v5;
    struct s_142aa2310_34 *v6;
    uint32_t v7;

    v1 = (struct s_141cf05d0_0 *)this->f0x8_64;
    v2 = 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_142aa2310_33 *)sub_144da6540(v3->f0x9c_32);
    if (v4 == NULL) {
        v5 = ((uint64_t)(sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)))));
        return v5 == 0;
    }
    v6 = (struct s_142aa2310_34 *)v4->f0x1070_64;
    if (v6 == NULL) {
        v5 = ((uint64_t)(sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)))));
        return v5 == 0;
    }
    v7 = v6->f0x14_32;
    if (v7 == 0) {
        v5 = ((uint64_t)(sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)))));
        return v5 == 0;
    }
    if (v7 < 8001) {
        if (v7 >= 4000) {
            this->f0x20_32 = 0xffffffff;
        }
    } else {
        sub_141cf05d0(v1, 1, 1, 10);
    }
    return 0;
}
