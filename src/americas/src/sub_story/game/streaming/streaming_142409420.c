#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142409420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/camera/camera_1405dc900.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

uint64_t sub_142409420(struct s_142409420_0 *a1, uint32_t a2, struct s_1452cd690_0 *a3)
{
    uint8_t v1, v2, v3, v4;

    sub_140004b40(&g_1475963d8);
    if (a3 == NULL) {
        return sub_144d9dab0(&g_1475963d8);
    }
    if ((uint8_t)a2 == 0) {
        v1 = a1->f0xc_8;
        v2 = v1;
        if ((v1 & 8) != 0) {
            if (*(uint8_t *)&g_1475946e8 == 0) {
                sub_1452cd690(a3, 1, 0xffffffff, -1.0f);
                v2 = a1->f0xc_8;
            }
            *(uint8_t *)&g_1475963f8 = 0;
            a1->f0x8_32 = 0;
        }
        a1->f0xc_8 = v2 & 0xf7;
    } else {
        if (*(uint8_t *)&g_1475963f8 != 0) {
            return sub_144d9dab0(&g_1475963d8);
        }
        v3 = a1->f0xc_8;
        v4 = v3;
        if ((v3 & 8) == 0) {
            if (*(uint8_t *)&g_1475946e8 == 0) {
                sub_1405dc900(a3, 1, 0x44d01855, -1.0f);
                v4 = a1->f0xc_8;
            }
            a1->f0xc_8 = v4 | 8;
            *(uint8_t *)&g_1475963f8 = 1;
            a1->f0x8_32 = 500;
        }
    }
    return sub_144d9dab0(&g_1475963d8);
}
