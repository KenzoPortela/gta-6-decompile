#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440e6b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141952c80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_1440e6b20(struct class_1465a60d0 *a1, struct s_1440e6b20_1 *a2)
{
    struct s_1440e6b20_32 *v1;
    uint32_t v2;
    uint64_t v3;

    if (*(uint8_t *)&g_14a951981 == 0) {
        v1 = (struct s_1440e6b20_32 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x62c1_8 = v1->f0x62c1_8 & 0xbf;
        }
    } else if (a2 == NULL) {
        a1->f0x2f5_8 = 0;
        return;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        a1->f0x2f5_8 = 0;
        return;
    }
    v3 = sub_144ef6280(v2) + 24;
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0xf7;
    a1->f0x2f5_8 = 0;
    return;
}
