#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1448dd470.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/camera/camera_140137c80.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/scene/scene_14159ca60.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"
#include "americas/src/sub_story/game/peds/peds_1451a3940.h"
#include "americas/src/sub_story/game/network/network_1455d52d0.h"

void sub_1448dd470(struct s_144ede720_0 *a1, struct s_1448dd470_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1448dd5a0_0 *v1;
    uint32_t local_c;

    v1 = (struct s_1448dd5a0_0 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_1448dd5a0(v1, local_c);
        }
    }
    return;
}

uint64_t sub_1448dd4b0(void *a1, struct s_1448dd4b0_1 *a2)
{
    struct s_1448dd5a0_0 *v1;

    v1 = (struct s_1448dd5a0_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return   (uint64_t)a1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1448dd5a0)(v1, *(uint32_u *)a1);
}

void sub_1448dd4d0(struct s_1448dd4d0_0 *a1, struct s_1448dd4d0_1 *a2, uint32_t a3)
{
    struct s_1448dd4d0_32 *v1;
    uint32_t local_1c;

    v1 = (struct s_1448dd4d0_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        sub_140019da0(v1->f0x6b0_32, &local_1c);
        sub_1451a3940(a1->f0x10_64, a3, local_1c);
    }
    return;
}

void sub_1448dd510(struct s_1448dd510_0 *a1, struct s_1448dd510_1 *a2, uint32_t a3)
{
    struct s_1448dd510_32 *v1;
    struct s_1455d52d0_0 *v2;
    uint8_t v3;
    uint8_t v4;
    uint32_t v5;

    v1 = (struct s_1448dd510_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1455d52d0_0 *)VCALL(v1, 16)(v1);
    v3 = v1->f0x61_8;
    if (v3 != 255) {
        v4 = v3;
    } else {
        v4 = v1->f0x60_32;
    }
    v5 = *(uint32_u *)sub_1455d52d0(v2, (uint32_t)v4);
    sub_1451a3940(a1->f0x10_64, a3, v5); return;
}

int32_t sub_1448dd570(uint64_t a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_1448dd570_32 *v3;

    v1 = *(ptr_u *)&g_149febac8;
    v2 = 0;
    for (;;) {
        if ((uint32_t)a2 == -1) break;
        v3 = *(ptr_u *)(v1 + ((uint64_t)(uint32_t)a2 << 3));
        if (v3 == NULL) break;
        a2 = v3->f0x5c_32;
        v2 = v2 + (uint16_t)a1;
        a1 = v3->f0x28_16;
    }
    return v2 + (uint16_t)a1;
}

void sub_1448dd5a0(struct s_1448dd5a0_0 *a1, uint32_t a2)
{
    a1->f0x6b0_32 = a2;
    return;
}
