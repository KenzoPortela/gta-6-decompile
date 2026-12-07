#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14420f2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/audio/audio_14420f200.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"

void sub_14420f2b0(struct s_14420f2b0_0 *a1, uint32_t a2, uint32_t a3, struct s_1453af8b0_1 *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2;
    uint32_t v3, v4;

    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    sub_140b79480(0);
    sub_14420f200(a1, a4, v4, v3, v2, v1);
    a1->f0xb87_8 = 0;
    if ((a2 | a3) != 0) {
        a1->f0xb78_32 = a2;
        a1->f0xb7c_32 = a3;
    }
    return;
}
