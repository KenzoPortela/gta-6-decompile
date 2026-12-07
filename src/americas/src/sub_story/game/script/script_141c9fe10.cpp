#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141c9fe10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140764d10.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_1453bbb40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

void sub_141c9fe10(struct class_1463cd450 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v5, v7;
    void *v4, *v6;

    a1->f0x1610_32 = *(uint32_u *)&g_14abbef44;
    v1 = a1->f0x15f0_32;
    if (v1 < 1) {
        sub_145352fa0(((struct class_1463cd210 *)(a1))); return;
    }
    v2 = ((int64_t)v1 << 5) + ((int64_t)v1 << 7);
    v3 = 0;
    do {
        v4 = ((char *)((void *)a1)) + v3;
        *(uint128_t *)(((char *)(v4)) + 48) = *(uint128_t *)(((char *)(v4)) + 32);
        v3 = v3 + 160;
    } while (v2 != v3);
    v5 = 0;
    v6 = ((char *)((void *)a1)) + 174;
    do {
        v7 = ((struct class_1463cd210 *)(a1))->sub_1453bbb40((uint32_t)v5);
        v5 = v5 + 1;
        *(uint8_t *)v6 = (*(uint8_t *)v6 & 0xef) | ((uint8_t)v7 << 4);
        *(uint8_t *)(((char *)(v6)) - 2) = 255;
        v6 = ((char *)(v6)) + 160;
    } while ((uint64_t)v1 != v5);
    sub_145352fa0(((struct class_1463cd210 *)(a1))); return;
}
