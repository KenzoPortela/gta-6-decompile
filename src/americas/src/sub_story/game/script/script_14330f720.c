#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14330f720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"

uint64_t sub_14330f720(void)
{
    struct s_14330f720_32 *v1;
    struct s_14330f720_33 *v2;
    struct s_14330f720_34 *v3;
    void *v4;

    if (*(uint8_t *)&g_1485688f1 != 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14330f720_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14330f720_34 *)v2->f0x1080_64;
        if (v3 != NULL) {
            if ((v3->f0xc4_32 >> 10) & 1 || (v3->f0xc4_32 >> 9) & 1) {
                return 0;
            }
        }
    }
    v4 = (void *)sub_1450ea1c0();
    if (v4 != NULL) {
        return VCALL(v4, 1)(v4, 0xd4d361d2);
    }
    return 0;
}
