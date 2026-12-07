#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14361b0d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/streaming/streaming_140962c50.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int8_t sub_14361b0d0(struct s_14361b0d0_0 *a1)
{
    struct s_14361b0d0_33 *v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;

    if (a1->f0xd7_8 != 0) {
        return 0;
    }
    if ((uint8_t)sub_140962c50(a1->f0xb0_64, a1->f0xde_8) == 0) {
        return 0;
    }
    v1 = (struct s_14361b0d0_33 *)sub_144da6540(*(uint32_u *)(a1->f0xb8_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x10b8_64;
    if (v2 != NULL) {
        v3 = sub_1404d9960(v2);
        v4 = 1;
        if ((uint16_t)v3 == 64 || (uint16_t)v3 == 128 || (uint16_t)v3 == 256) {
            return v4;
        }
    }
    return 0;
}
