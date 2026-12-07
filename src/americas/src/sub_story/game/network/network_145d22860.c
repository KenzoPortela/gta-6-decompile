#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d22860.h"
#include "americas/src/sub_story/game/network/network_140d4fc80.h"
#include "americas/src/sub_story/game/task/ai_140d767e0.h"
#include "americas/src/sub_story/game/task/ai_140ef48d0.h"
#include "americas/src/sub_story/game/network/network_142f557e0.h"
#include "americas/src/sub_story/game/network/network_142f55840.h"
#include "americas/src/sub_story/game/network/network_142f55b60.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

uint64_t sub_145d22860(struct s_145d22860_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x58_32;
    v2 = (void *)sub_144f3a220(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (a2 == 1) {
        return sub_140ef4af0(v2, 20.0f, 0);
    }
    if (a2 >= 6) {
        return 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        return sub_142f557e0(a1->f0x88_32);
    case 1:
        break;
    case 2:
        return sub_142f55840(v1);
    case 3:
        return sub_140d4fc80(a1->f0x88_32);
    case 4:
        return sub_144f3a220(a1->f0xe0_32);
    case 5:
        return sub_142f55b60(v1);
    default:
        __unreachable();
    }
    return 0;
}
