#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a05050.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int8_t sub_143a05050(struct s_143a05050_0 *a1, uint64_t a2, struct s_144e25a70_0 *a3)
{
    struct s_143a05050_32 *rax;
    uint32_t v1;
    uint64_t v2;
    struct s_143a05050_34 *v3;
    struct s_143a05050_35 *v4;
    uint16_t v5;
    uint8_t local_20[6];

    if (a3 == NULL) {
    L_b10:
        return 1;
    }
    sub_144e25ab0(a3, local_20, *(uint32_u *)a1->f0x0_64);
    v1 = *(uint32_u *)local_20;
    rax = (struct s_143a05050_32 *)(uint64_t)((uint32_t)(uint16_t)v1 << 4);
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)rax;
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return 1;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return 1;
    }
    rax = (struct s_143a05050_32 *)v3->f0x8_64;
    v4 = (struct s_143a05050_35 *)rax->f0x20_64;
    if (v4 == NULL) {
        return 1;
    }
    if (v4->f0x10_8 != 6) {
        *(ptr_u *)a1->f0x8_64 = a3;
        return 0;
    }
    v5 = *(uint16_u *)&local_20[4];
    if (v5 != 0xfffe) {
        rax = (struct s_143a05050_32 *)sub_1403dc2f0(v3, v5);
        if ((uint16_t)(uint64_t)rax == 0xffff || (uint16_t)(uint64_t)rax >= v4->f0x9a_16) {
            return 1;
        }
        rax = (struct s_143a05050_32 *)(uint64_t)(uint16_t)(uint64_t)rax;
        if (*(uint64_u *)(v4->f0x70_64 + ((uint64_t)rax << 3)) == 0) goto L_b10;
    }
    *(ptr_u *)a1->f0x8_64 = a3;
    return 0;
}
