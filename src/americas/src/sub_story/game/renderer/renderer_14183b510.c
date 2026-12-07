#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14183b510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b6a0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void *sub_14183b510(struct s_14183b510_0 *a1)
{
    void *v1;
    struct s_14183b510_32 *v2;
    struct s_1452cda60_0 *v3;
    struct s_1452cda60_1 *v4;

    if (a1 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_144f4b6a0(a1->f0x9c_32) == 0) {
        return NULL;
    }
    if (sub_1453df200(a1->f0x30_8) == 0) {
        return NULL;
    }
    v1 = (void *)VCALL(a1, 45)(a1, 1);
    if (v1 != NULL) {
        v2 = (struct s_14183b510_32 *)sub_1452cd000(VCALL(v1, 44)(v1), 0x6e24e5b7);
        if (v2 != NULL) {
            v3 = (struct s_1452cda60_0 *)v2->f0x48_64;
            v4 = (struct s_1452cda60_1 *)sub_1452cda10(v2->f0x40_64);
            if ((uint8_t)sub_1452cda60(v3, v4, 1, 1) != 0) {
                return (void *)v2 + 112;
            }
        }
    }
    return NULL;
}
