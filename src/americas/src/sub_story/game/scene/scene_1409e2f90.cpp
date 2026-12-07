#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409e2f90.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"

int8_t class_1461a6c90::vf7()
{
    uint8_t local_9;

    local_9 = 0;
    sub_1409e2fb0(this->f0x8_32, &local_9);
    return local_9;
}

void sub_1409e2fb0(int32_t a1, void *a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    v1 = *(uint64_u *)&g_149e24e00;
    if (a1 > -177632027) {
        if (__builtin_expect(!!(a1 != 931016559), 1)) {
            if (a1 != -177632026) {
                return;
            }
            v2 = 504;
        } else {
            v2 = 184;
        }
    } else if (a1 != -2027761943) {
        if (__builtin_expect(!!(a1 != -1845858499), 0)) {
            return;
        }
        v2 = 8;
    } else {
        v2 = 288;
    }
    v3 = (void *)(v1 + v2);
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v3)) + 87) != 0), 0)) {
        v4 = ((uint64_t)(uint32_t)a1 & 0xffffffffffffff00) | 1;
    } else {
        v4 = VCALL(v3, 2)(v3, v2);
    }
    *(uint8_t *)a2 = v4;
    return;
}
