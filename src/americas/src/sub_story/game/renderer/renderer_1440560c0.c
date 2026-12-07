#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440560c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f4620.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"

void sub_1440560c0(struct s_1440560c0_0 *a1)
{
    uint32_t v1, v7;
    void *v2;
    uint64_t v3, v4;
    struct s_1440560c0_32 *v5;
    struct s_1440560c0_33 *v6;
    uint32_t local_3c;

    if (a1->f0x48_8 != 0) {
        return;
    }
    a1->f0x48_8 = 1;
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5->f0x58_64 == 0) {
            if ((uint8_t)sub_140c528f0((void *)v5 + 88, v5->f0x0_64, 36, 1) == 0) {
                a1->f0x48_8 = 0;
                goto continue_b11;
            }
        }
        if ((uint8_t)sub_144fc59d0((void *)v5 + 88) == 0) {
            a1->f0x48_8 = 0;
        } else {
            if (v5->f0x70_64 != 0) goto continue_b11;
            local_3c = 0x3fffff;
            v6 = (struct s_1440560c0_33 *)sub_1400bf810(v5->f0x0_64, &local_3c, 0);
            if (v6 == NULL) {
                a1->f0x48_8 = 0;
            } else {
                v5->f0x70_64 = sub_144e91330(v6);
                v7 = v6->f0x58_32;
                v5->f0x68_32 = v7;
                if ((~v7 & 0x3fffff) != 0) {
                    sub_144d9ed60(*(uint32_u *)&g_14a92e7d8, v7);
                }
            }
        }
    continue_b11:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
