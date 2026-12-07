#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1435317d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_140639b30.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"

int32_t sub_1435317d0(struct s_1435317d0_0 *a1, struct s_140c29a80_1 *a2)
{
    uint64_t v1, v4, v5, v6, v7, v10;
    uint32_t v2, v9;
    struct s_1435317d0_32 *v3;
    bool v8;
    void *v11, *v12;
    int32_t v13;

    v1 = sub_144efb110(a1, a2);
    if ((uint32_t)v1 != -1) {
        return v1;
    }
    v2 = a1->f0xa98_32;
    if (v2 == 16) {
        return 0xffffffff;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a943c70));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_146419750 *)((struct class_146419750 *)v12))->ctor(a2);
            v13 = a1->f0xa98_32;
            a1->f0xa98_32 = v13 + 1;
            *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v13 << 3) + 2584) = v12;
            return (uint64_t)v2;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
