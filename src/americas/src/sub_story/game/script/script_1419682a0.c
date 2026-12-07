#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419682a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/physics/physics_14062f3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1419682a0(struct s_1419682a0_0 *a1)
{
    void *v1;

    (void)(atomic_xchg32((uint64_t)&a1->f0x710_32, 0));
    v1 = (void *)a1->f0x2148_64;
    if (v1 == NULL) {
        return;
    }
    sub_1419682d0(v1 + 0x30820); return;
}

void sub_1419682d0(struct s_1419682d0_0 *a1)
{
    sub_141968300(a1->f0xa8_32);
    a1->f0xa8_32 = 0x1ffff;
    return;
}

void sub_141968300(uint32_t a1)
{
    struct s_141968300_32 *v1;
    uint32_t v2, v3, v6, v8;
    void *v4;
    uint64_t v5, v10;
    struct s_141968300_33 *v7;
    struct s_140e16c90_0 *v9;
    struct s_1400b25e0_0 *v11;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (uint64_t)v4 + v2 * v1->f0x8_32 + 156;
    v6 = *(uint32_u *)v5;
    v7 = (struct s_141968300_33 *)sub_144d9f7c0(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        v9 = (struct s_140e16c90_0 *)v7->f0x1eb0_64;
        if (v9 != NULL) {
            sub_140e16c90(v9);
            v8 = *(uint32_u *)v5;
        } else {
            v8 = v6;
        }
    }
    v10 = sub_144e6ea40(v8);
    if (v10 != 0) {
        v11 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v10);
        sub_1419683d0(v11, &g_149a6293c);
        sub_1419683d0(v11, &g_149a62998); return;
    }
    return;
}

void sub_1419683d0(struct s_1400b25e0_0 *a1, struct s_1419683d0_1 *a2)
{
    if ((uint8_t)sub_14062f3b0(a1, a2->f0x0_32) != 0) {
        sub_140d7dd50(a1, a2->f0x0_32);
    }
    if ((uint8_t)sub_14062f3b0(a1, a2->f0x8_32) != 0) {
        sub_140d7dd50(a1, a2->f0x8_32);
    }
    if ((uint8_t)sub_14062f3b0(a1, a2->f0x10_32) != 0) {
        sub_140d7dd50(a1, a2->f0x10_32);
    }
    if ((uint8_t)sub_1401ff310(a1, a2->f0x14_32) != 0) {
        sub_1400b25e0(a1, a2->f0x14_32); return;
    }
    return;
}
