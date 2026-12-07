#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ccaa80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_142ccaa20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

uint64_t class_146363790::vf19(struct s_14055b390_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4, v8, v9;
    struct s_142ccaa80_33 *v6;
    struct s_144f3ea40_0 *v7;

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(*(uint64_u *)(((char *)(v1)) + 40) + ((uint64_t)v3 << 2));
    if ((~v4 & *(uint32_u *)(((char *)(v1)) + 48)) != 0) {
        return (uint64_t)v1;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v5 = *(ptr_u *)v1;
    if (v5 == NULL) {
        return (uint64_t)v1;
    }
    v6 = (struct s_142ccaa80_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v5)) + v3 * *(uint32_u *)(((char *)(v1)) + 8) + 156));
    v7 = (struct s_144f3ea40_0 *)v6->f0x650_64;
    if (this->f0x8_8 != 1) {
        v1 = (void *)sub_1400febc0(v7, ((void *)(v6->f0x660_64)), 133, 1);
    } else {
        v1 = (void *)sub_144eb7510(v7, 133);
    }
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v8 = *(uint32_u *)(((char *)(v1)) + 2400);
    if (this->f0x9_8 != 1) {
        if (((uint8_t)v8 & 0x20) == 0) {
            return (uint64_t)v1;
        }
        v9 = v8 & 0xffffffdf;
    } else {
        if (((uint8_t)v8 & 0x20) != 0) {
            return (uint64_t)v1;
        }
        v9 = v8 | 0x20;
    }
    *(uint32_u *)(((char *)(v1)) + 2400) = v9;
    return (uint64_t)v1;
}
