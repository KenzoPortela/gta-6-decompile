#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14048d410.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315730.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad0590.h"
#include "americas/src/sub_story/game/camera/camera_143632490.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_1452a4040.h"

void sub_14048d410(void *a1)
{
    sub_14048d480(a1 + 0x46d0); return;
}

int8_t sub_14048d420(uint32_t a1, uint32_t a2)
{
    struct s_14048d420_32 *v1;
    uint8_t v2;
    struct s_143632490_0 *v3;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_14048d420_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_143632490_0 *)v1->f0x6e68_64;
        sub_140315730(v3, &local_18);
        if (a2 != 0) {
            v2 = 0;
        } else if (local_18 == 0xb65cba9d) {
            sub_140ad0590(v3, &local_14);
            v2 = local_14 != 0xb65cba9d;
        } else {
            v2 = 0;
        }
    }
    return v2;
}

void sub_14048d480(struct s_14048d480_0 *a1)
{
    sub_1452a4040(a1);
    a1->f0xf0_32 = 0;
    a1->f0xc0_64 = 0;
    sub_1452a4040((void *)a1 + 32);
    a1->f0xf4_32 = 0;
    a1->f0xc8_64 = 0;
    sub_1452a4040((void *)a1 + 64);
    a1->f0xf8_32 = 0;
    a1->f0xd0_64 = 0;
    sub_1452a4040((void *)a1 + 96);
    a1->f0xfc_32 = 0;
    a1->f0xd8_64 = 0;
    sub_1452a4040((void *)a1 + 128);
    a1->f0x100_32 = 0;
    a1->f0xe0_64 = 0;
    sub_1452a4040((void *)a1 + 160);
    a1->f0x104_32 = 0;
    a1->f0xe8_64 = 0;
    return;
}
