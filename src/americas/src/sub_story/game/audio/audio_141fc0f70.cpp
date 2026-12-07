#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc0f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

int8_t class_14631d910::vf10(uint32_t a2)
{
    struct s_141fc0f70_32 *v1;
    uint64_t v2, v3, v4, v7, v8, v9;
    struct s_141fc0f70_33 *v5;
    uint32_t v6;

    v1 = (struct s_141fc0f70_32 *)sub_145213ad0(((struct s_1400016d0_33 *)(this->f0x40_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = v2 * 24;
        if (*(uint32_u *)(g_147bc8400 + v3) == 0) goto continue_b3;
        v4 = v3 + (uint64_t)g_147bc8408;
        v5 = ((struct s_14005c700_42 *)(*(ptr_u *)v4));
        if (v5 == NULL) goto continue_b3;
        v6 = *(uint32_u *)(g_147bc8410 + v3);
        if (v6 > 3) goto continue_b3;
        switch ((uint64_t)v6) {
        case 0:
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144da28f0)(v1->f0x9c_32, 48)   == 0) goto continue_b3;
            break;
        case 1:
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144da28f0)(v1->f0x9c_32, 48)   != 0) goto continue_b3;
            break;
        case 2:
            v7 = ((uint64_t (*)(FD_ANYARGS))sub_144ef6280)(v1->f0x9c_32, 48);
            if ((*(uint8_t *)(v7 + 31) & 2) == 0 && (*(uint8_t *)(v7 + 171) & 2) == 0) goto continue_b3;
            break;
        case 3:
            break;
        default:
            __unreachable();
        }
        if (v5->f0x9_8 == 0) goto continue_b3;
        v8 = 0;
        do {
            v9 = sub_144e66270(*(uint32_u *)(((char *)((void *)v5)) + (v8 << 2) + 12));
            if ((uint32_t)v9 == a2) {
                return 1;
            }
            v5 = ((struct s_14005c700_42 *)(*(ptr_u *)v4));
            v8 = v8 + 1;
        } while (v8 < v5->f0x9_8);
    continue_b3:
        v2 = v2 + 1;
    } while (v2 != 8);
    return 0;
}
