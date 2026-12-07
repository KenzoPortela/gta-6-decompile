#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142532ad0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/scene/scene_141324cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142532ad0(struct s_142532ad0_0 *a1, struct s_141324cc0_1 *a2)
{
    void *v1, *v3, *v7, *v10, *v15, *v16;
    uint32_t v2, v4, v9, v12, v13, v19, v20;
    uint64_t v5, v11, v14, v17, v18, v21;
    int64_t v6;
    bool v8;
    uint64_t local_40;

    if ((uint8_t)sub_141324cc0(a1, a2) == 0) {
        return;
    }
    sub_1400f2130(&local_40, a2);
    v1 = (void *)a1->f0x168_64;
    v2 = a1->f0x164_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)(local_40 + 16) + 12);
        v5 = v2;
        v3 = v1;
        v6 = v2;
        do {
            v5 = v5 >> 1;
            v7 = v3 + (v5 << 3);
            if ((uint8_t)sub_141019390(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)v7 + 16) + 12), v4) != 0) {
                v5 = ~v5 + v6;
                v3 = v7 + 8;
            }
            v6 = v5;
        } while (v6 > 0);
    }
    v8 = (uint64_t)v3 == (uint64_t)v1 + ((uint64_t)v2 << 3);
    if (v8) {
        v9 = a1->f0x160_32;
        if (!v8) {
            if (v2 != v9) {
                v10 = v1;
                v11 = v2;
            } else {
                v12 = (v2 > 1 ? v2 >> 1 : 1) + v2;
                v10 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
                v13 = a1->f0x164_32;
                if (v13 != 0) {
                    memcpy(v10, a1->f0x168_64, (uint64_t)v13 << 3);
                }
                v14 = a1->f0x168_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                a1->f0x168_64 = (uint64_t)v10;
                a1->f0x160_32 = v12;
                v11 = a1->f0x164_32;
            }
            v15 = v10 + (v11 << 3);
            v16 = v10 + (((uint64_t)v3 - (uint64_t)v1) & 0x7fffffff8);
            v17 = (uint64_t)v15 - (uint64_t)v16 - 8;
            *(uint64_u *)v15 = *(uint64_u *)(v10 + ((uint64_t)((uint32_t)v11 - 1) << 3));
            memmove(v15 - v17, v16, v17);
            a1->f0x164_32 = a1->f0x164_32 + 1;
            *(uint64_u *)v16 = local_40;
            return;
        }
        if (v2 != v9) {
            v18 = v2;
            goto L_b23;
        }
    } else {
        if ((uint8_t)sub_141019390(*(uint32_u *)(*(uint64_u *)(local_40 + 16) + 12), *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v3 + 16) + 12)) == 0) {
            return;
        }
        if (v2 != a1->f0x160_32) {
            v18 = v2;
            goto L_b23;
        }
    }
    v19 = (v2 > 1 ? v2 >> 1 : 1) + v2;
    v1 = (void *)sub_144d9c140(8, (uint64_t)v19 << 3);
    v20 = a1->f0x164_32;
    if (v20 != 0) {
        memcpy(v1, a1->f0x168_64, (uint64_t)v20 << 3);
    }
    v21 = a1->f0x168_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0x168_64 = (uint64_t)v1;
    a1->f0x160_32 = v19;
    v18 = a1->f0x164_32;
L_b23:
    a1->f0x164_32 = (uint32_t)v18 + 1;
    *(uint64_u *)(v1 + (v18 << 3)) = local_40;
    return;
}
