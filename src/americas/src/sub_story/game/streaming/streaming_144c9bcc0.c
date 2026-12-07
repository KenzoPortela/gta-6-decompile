#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144c9bcc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_144c9bcc0(struct s_144c9bcc0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144c9bcc0_32 *v2;
    void *v5;
    uint64_t v6, v8;
    struct s_144c9bcc0_33 *v7;
    struct s_1404b8950_0 *v9;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (uint64_t)v5 + v3 * v2->f0x8_32 + 156;
    v7 = (struct s_144c9bcc0_33 *)sub_144e371c0(*(uint32_u *)v6);
    if (v7 != NULL) {
        v7->f0x62_8 = 1;
    }
    if (a1->f0x4_8 == 1) {
        v8 = sub_144e6ea40(*(uint32_u *)v6);
        if (v8 != 0) {
            v9 = (struct s_1404b8950_0 *)sub_144e6e9f0(v8);
            local_20 = a1->f0x8_32;
            sub_1404b8950(v9, 0xbdd90e3c, &local_20, 0x8000);
            local_1c = a1->f0x8_32;
            sub_1404b8950(v9, 0x648cde51, &local_1c, 0x8000);
        }
    }
    return;
}
