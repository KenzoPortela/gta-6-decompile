#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e3fd60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/network/network_143e3fdf0.h"

int32_t class_146558760::vf9(void *a2, struct s_143e3fd70_2 *a3)
{
    return sub_143e3fd70(this, a2, a3);
}

int32_t sub_143e3fd70(struct class_146558760 *a1, void *a2, struct s_143e3fd70_2 *a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v5;
    int16_t v6, v7, v8;
    uint32_t v9;

    v1 = (void *)a1->f0x28_64;
    v2 = sub_143e3fdf0(a1, ((struct s_144fcd060_0 *)(VCALL(v1, 1)(v1))), v1);
    v3 = (void *)a1->f0x30_64;
    v4 = sub_143e3fdf0(a1, ((struct s_144fcd060_0 *)(VCALL(v3, 1)(v3))), v3);
    v5 = *(uint64_u *)(a3->f0x8_64 + 16);
    v6 = *(uint16_u *)(v2 + v5);
    v7 = *(uint16_u *)(v4 + v5);
    v8 = *(uint16_u *)a2;
    v9 = v8 < v6 ? (uint32_t)(uint16_t)v6 : (v8 < v7 ? (uint32_t)(uint16_t)v8 : (uint32_t)(uint16_t)v7);
    *(uint16_u *)a2 = v9;
    return v9;
}
