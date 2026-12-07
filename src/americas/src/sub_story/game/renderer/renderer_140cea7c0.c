#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/physics/physics_143d40290.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14570d990.h"

void sub_140cea7c0(struct s_140cea7c0_0 *a1, struct s_140cea7c0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v5;
    struct s_140cea7c0_1 *v2;
    struct s_140cea7c0_33 *v3;
    bool v4;
    uint64_t v6, v8, v9;
    void *v7;
    struct s_14570d990_0 *v10;
    uint64_t local_48;

    v1 = a5;
    if (a2 == NULL) {
        v2 = NULL;
    } else {
        v2 = (*(uint8_t *)(sub_144db6340(a2->f0x9c_32) + 1696) & 4) == 0 ? a2 : NULL;
    }
    v3 = (struct s_140cea7c0_33 *)sub_140383930(a1->f0x110_32);
    v4 = v2 == NULL;
    if (((v3 == NULL) | v4) == 0) {
        v5 = a1->f0x454_32;
        local_48 = v5;
        if (v5 == 0) {
            sub_140ce9e40(a1, v2, a3, a4, v1);
            goto L_b4;
        }
        v6 = sub_144e9dbe0(v3->f0x9c_32);
        if (v6 != 0) {
            v7 = (void *)a1->f0x458_64;
            v8 = (uint64_t)v5 << 2;
            local_48 = v8;
            v9 = 0;
            do {
                sub_143d40da0(v6, *(uint32_u *)(v7 + v9));
                v9 = v9 + 4;
            } while (v8 != v9);
        }
        a1->f0x454_32 = 0;
    }
    sub_140ce9e40(a1, v2, a3, a4, v1);
    if (v4) {
        return;
    }
L_b4:
    v10 = (struct s_14570d990_0 *)sub_140ce9e00(a1->f0x48_64);
    if (v10 == NULL) {
        return;
    }
    sub_14570d990(v10, v2->f0x20_64, v2->f0x9c_32); return;
}
