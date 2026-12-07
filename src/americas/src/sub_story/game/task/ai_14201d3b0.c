#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201d3b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/script/script_1400c6d90.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/script/script_144f618c0.h"

int8_t sub_14201d3b0(struct s_14201d3b0_0 *a1)
{
    struct s_144f618c0_0 *v1;
    struct s_14201d3b0_32 *v2;
    struct s_14201d3b0_33 *v3;

    v1 = (struct s_144f618c0_0 *)a1->f0x0_64;
    if ((uint8_t)sub_144f618c0(v1, 1) != 0) {
        v2 = *(ptr_u *)&g_14ab83d78;
        v3 = (struct s_14201d3b0_33 *)sub_144f1ba00(v2->f0xc_32, v2->f0x10_64, a1->f0x8_16);
        if (v3 != NULL) {
            v3 = (struct s_14201d3b0_33 *)sub_14086e7a0(a1->f0x10_32, v1, v3);
            if ((v3->f0x50_8 & 0x40) != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
