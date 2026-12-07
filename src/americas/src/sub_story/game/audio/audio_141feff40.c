#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141feff40.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"

int8_t sub_141feff40(void *a1, struct s_14120a580_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint32_t local_14;

    sub_14120a580(&local_14, a2);
    v1 = local_14;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(a1 + 604);
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    while (*(uint32_u *)(a1 + (v3 << 2) + 608) != v1) {
        v3 = v3 + 1;
        if (v2 == v3) {
            return 0;
        }
    }
    return 1;
}
