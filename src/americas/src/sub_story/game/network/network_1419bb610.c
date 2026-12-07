#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419bb610.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/scene/scene_1418f8420.h"

struct s_1419bb610_0 *sub_1419bb610(struct s_1419bb610_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    void *v2;

    v1 = a6;
    v2 = (void *)a5;
    *(uint128_t *)a1 = *(uint128_t *)a3;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a4;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)v2;
    sub_1419bb660((void *)a1 + 48, a2);
    a1->f0x38_64 = a2;
    a1->f0x40_8 = v1;
    return a1;
}

void sub_1419bb660(void *a1, uint64_t a2)
{
    struct class_1463ce850 *v1;

    v1 = *(ptr_u *)&g_14a9b1b48;
    v1->vt->vf59(v1, a1, a2); return;
}
