#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd17e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/camera/camera_1400fbd40.h"
#include "americas/src/sub_story/game/renderer/renderer_144391990.h"
#include "americas/src/sub_story/game/renderer/renderer_144394450.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd18a0.h"
#include "americas/src/sub_story/game/peds/peds_1450b0d70.h"

void sub_144fd17e0(void *a1, struct s_144fd17e0_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint8_t v1;
    uint64_t v2, v3, v4;
    struct s_144fd17e0_32 *v5;
    uint64_t local_80;
    uint8_t local_78[2];
    uint64_t local_70;
    uint8_t local_68[24];
    uint8_t local_50[32];

    v1 = a2->f0x10_8;
    v2 = (uint32_t)((rbp & 0xffffffffffffff00) | v1);
    sub_144fd18a0(v1, local_78);
    local_80 = a2->f0x0_64;
    *(uint8_t *)&local_78[1] = 0;
    v3 = sub_144da4370((v2 & 0xffffffffffffff00) | a2->f0x18_8);
    sub_144fd18a0(v1, local_68);
    v4 = a2->f0x20_64;
    v5 = (struct s_144fd17e0_32 *)a2->f0x8_64;
    local_70 = (uint64_t)a1;
    *(uint8_t *)&local_68[1] = v3;
    *(uint8_t *)&local_68[2] = a3;
    *(ptr_u *)&local_68[8] = &local_80;
    *(ptr_u *)local_50 = &local_70;
    *(ptr_u *)&local_50[8] = (void *)sub_144394220;
    *(ptr_u *)&local_50[16] = (void *)sub_144394450;
    *(uint64_u *)&local_68[16] = v4;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1450b1260(v5->f0x4_32, v5->f0x8_64, local_50);
    return;
}
