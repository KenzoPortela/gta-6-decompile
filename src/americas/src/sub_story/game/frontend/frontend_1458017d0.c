#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458017d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/task/ai_1416f33f0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_1458017d0(struct class_1464036a0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_145801820(v1) == 0) {
        v2 = 6 - (uint32_t)(uint8_t)((int8_t (*)(FD_ANYARGS))sub_145801850)(v1, 2);
    } else {
        v2 = 2;
    }
    sub_14546c910(a1, v2); return;
}

int8_t sub_145801820(uint32_t a1)
{
    struct s_1406b8d70_0 *v1;
    uint8_t v2;
    struct s_145801820_32 *v3;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct s_145801820_32 *)sub_1406b8d70(v1);
        v2 = v3->f0x4_8;
    }
    return v2;
}

int8_t sub_145801850(uint32_t a1)
{
    struct s_1406b8d70_0 *v1;
    uint8_t v2;
    struct s_145801850_32 *v3;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_145801850_32 *)sub_1406b8d70(v1);
        v2 = v3->f0x5_8;
    }
    return v2;
}
