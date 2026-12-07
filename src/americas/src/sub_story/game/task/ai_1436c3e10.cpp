#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c3e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141515520.h"
#include "americas/src/sub_story/game/audio/audio_141614630.h"
#include "americas/src/sub_story/game/task/ai_143693e70.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t class_14649d9c0::vf74(void *a2)
{
    struct s_1436c3e10_32 *v1;
    uint32_t v2, v4;
    struct s_1436c3e10_33 *v3;
    uint64_t v5, v6;
    void *v7;

    v1 = (struct s_1436c3e10_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        v2 = 55;
    } else {
        v3 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
        v4 = v1->f0x9c_32;
        v5 = sub_144ef6280(v4);
        if (v5 != 0) {
            if ((*(uint8_t *)(v5 + 129) & 2) != 0 || (*(uint8_t *)(v5 + 269) & 2) != 0) {
                return 267;
            }
        }
        v6 = ((uint64_t)(sub_1450ab0d0(v4)));
        if (v6 == 0) {
            v2 = 308;
        } else {
            v7 = (void *)(v6 + 400);
            v2 = (uint8_t)sub_1416149b0(((struct class_146396d00 *)(v7)), ((struct s_1400016d0_33 *)(sub_141515520(v3->f0x9c_32))), 0) != 0 ? (uint32_t)1 : 238;
        }
    }
    return v2;
}
