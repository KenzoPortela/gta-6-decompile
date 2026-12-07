#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ea2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_142cdd040.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_1456ea3b0.h"
#include "americas/src/sub_story/game/peds/peds_1456ea450.h"

void sub_1456ea2c0(uint32_t a1, struct s_14529f360_0 *a2)
{
    struct s_1456ea2c0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    struct s_1450cb0e0_0 *v6;
    uint64_t local_478;
    uint64_t local_420;
    uint8_t local_408[144];
    uint8_t local_378[732];

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_1499fcb70));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        return;
    }
    v5 = v1->f0x0_64;
    if (v5 == 0) {
        return;
    }
    ((struct class_1466dfb20 *)((struct class_1466dfb20 *)&local_478))->ctor_3(((void *)(v5 + v2 * v1->f0x8_32)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->ctor_3();
    sub_1456ea450(((struct class_14641c458 *)(local_378)), 10, ((struct s_1434f0fc0_1 *)(&local_478)));
    if (*(uint32_u *)&local_378[728] != 2) {
        *(uint32_u *)&local_378[728] = 2;
    }
    sub_140f20540(a2, ((struct class_1461bf888 *)(local_408)), ((struct class_14641c458 *)(local_378)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->dtor();
    local_478 = (uint64_t)&g_1466dfb20;
    v6 = (struct s_1450cb0e0_0 *)local_420;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, &local_420);
    }
    return;
}
