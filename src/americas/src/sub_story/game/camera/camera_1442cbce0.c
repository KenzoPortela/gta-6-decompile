#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442cbce0.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/audio/audio_1442ac150.h"

int8_t sub_1442cbce0(uint32_t a1, void *a2, uint8_t a3)
{
    uint16_t v1;
    uint8_t v2;
    void *v3;
    uint32_t v4;
    uint64_t v5, v6;
    bool v7;

    v1 = *(uint16_u *)&g_146cc68ac;
    *(uint8_t *)a2 = 0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_146cc6890;
        v4 = (uint64_t)v1 - 1;
        v5 = 0;
        for (;;) {
            v6 = sub_1407e4e80(v3, v1, (uint32_t)v5);
            v7 = v6 == a1;
            v2 = v7;
            if (v7) {
                return v2 | a3;
            }
            if (v4 != (uint32_t)v5) {
                v5 = (uint32_t)(v5 + 1);
            } else {
                break;
            }
        }
    }
    return v2 | a3;
}
