#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d64d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

uint64_t sub_1411d64d0(struct s_144e258f0_0 *a1, uint16_t a2)
{
    struct s_1411d64f0_0 *v1;

    v1 = (struct s_1411d64f0_0 *)sub_144e258f0(a1);
    return sub_1411d64f0(v1, a2);
}

uint64_t sub_1411d64f0(struct s_1411d64f0_0 *a1, uint16_t a2)
{
    struct s_1411d64f0_32 *v1;
    uint64_t v2, v6;
    uint16_t v3;
    struct s_1411d64f0_33 *v4;
    uint32_t v5;

    if (a1 == NULL || a1->f0x8_64 == 0) {
        return 0xffffffffffffffff;
    }
    v1 = (struct s_1411d64f0_32 *)sub_1411d6580(a1, a2);
    if (v1 == NULL) {
        return 0xffffffffffffffff;
    }
    if ((v1->f0x10_8 & 0xfe) != 4) {
        v2 = 0xffffffffffffffff;
    } else {
        v3 = ((uint16_t (*)(FD_ANYARGS))VCALL(v1, 10))(v1, 0);
        v4 = *(ptr_u *)&g_14a9b33c0;
        v5 = v4->f0x10_32 & v3;
        if (v5 >= v4->f0x18_32) {
            v6 = 0;
        } else {
            v6 = v5;
        }
        v2 = (uint8_t)sub_144dd7660(*(uint32_u *)(v4->f0x20_64 + v4->f0x1c_32 * v6 + 64), 3) != 0 ? (uint64_t)v3 : 0xffffffffffffffff;
    }
    return v2;
}

void *sub_1411d6580(struct s_144e25b10_0 *a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1411d6580_33 *v3;
    struct s_1411d6580_35 *v4;
    uint16_t v5, v6;
    uint8_t local_10[6];

    if (a1 == NULL) {
        return NULL;
    }
    sub_144e25b10(a1, local_10, a2);
    v1 = *(uint32_u *)local_10;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return NULL;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = *(ptr_u *)(v3->f0x8_64 + 32);
    if (v4 == NULL) {
        return NULL;
    }
    if (v4->f0x10_8 != 6) {
        return (void *)v4;
    }
    v5 = *(uint16_u *)&local_10[4];
    if (v5 == 0xfffe) {
        return (void *)v4;
    }
    v6 = (uint16_t)sub_1403dc2f0(v3, v5);
    if (v6 != 0xffff && v6 < v4->f0x9a_16) {
        return *(ptr_u *)(v4->f0x70_64 + ((uint64_t)v6 << 3));
    }
    return NULL;
}
