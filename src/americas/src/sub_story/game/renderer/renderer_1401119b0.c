#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401119b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"

void *sub_1401119b0(struct s_1401119b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1401119b0_32 *v5;

    if (a1->f0xb14_16 != 16) {
        return NULL;
    }
    v1 = a1->f0x854_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x858_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = (struct s_1401119b0_32 *)sub_1438a3fc0(*(uint64_u *)(v2 + v4), a2, a3);
        if (v5 != NULL) {
            if ((uint8_t)sub_144f48c60(v5->f0x8c_8) != 0) {
                return (void *)v5;
            }
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return NULL;
}
