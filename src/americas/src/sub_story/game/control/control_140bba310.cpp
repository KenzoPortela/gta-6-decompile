#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bba310.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/control/control_140bba510.h"
#include "americas/src/sub_story/game/peds/peds_140ca7900.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"

uint64_t sub_140bba310(struct s_140bba310_0 *a1, uint32_t a2, struct s_140bba310_2 *a3)
{
    uint32_t v1, v5, v9, v10, v11, v13, v15;
    void *v2, *v6;
    uint64_t v3, v4, v7, v12, v14, v16;
    struct s_140bba310_32 *v8;
    bool v17;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 11) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 110);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    a3->f0x578_64 = (uint64_t)&g_146562ec0;
    v5 = a3->f0x5ac_32;
    if (v5 != 0) {
        v6 = ((char *)((void *)a3)) + 1456;
        v7 = (uint64_t)v5 * 168;
        do {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 168;
            v7 = v7 - 168;
        } while (v7 != 0);
    }
    a3->f0x5a8_64 = 16;
    sub_140ca7900(((struct class_146354540 *)(((char *)((void *)a3)) + 1040)));
    sub_140ca7900(((struct class_146354540 *)(((char *)((void *)a3)) + 896)));
    ((struct class_146376fd0 *)((struct class_146376fd0 *)((uint64_t)a3 + 24)))->dtor();
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab0a0));
    v9 = ((uint64_t)a3 - v8->f0x0_64) / v8->f0x8_32;
    v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
    v12 = v8->f0x20_64;
    v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
    v14 = v11 & 0x1ffff;
    v15 = v11 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0x1ffff) | v15;
        v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v14) + 0x100000000);
        v17 = v12 == v16;
        v4 = v17 ? v12 : v16;
        if (v12 != v16) {
            v12 = v4;
        } else {
            break;
        }
    }
    if (v8->f0x18_64 != 0) {
        return sub_140189080(v8, a3);
    }
    return v4;
}
