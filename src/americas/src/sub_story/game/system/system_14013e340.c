#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14013e340.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_142474970.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"

void sub_14013e340(struct s_14013e340_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_14013e340_32 *v1;
    uint64_t v2, v3, v5, v8, v9, v12, v13;
    void *v4;
    uint32_t v6, v10, v14;
    bool v7, v11;

    v1 = (struct s_14013e340_32 *)a1->f0x12348_64;
    if (v1 == NULL) {
        sub_142474a90((void *)a1 + 0x12300);
        v1 = (struct s_14013e340_32 *)a1->f0x12348_64;
    }
    v2 = a1->f0x20_64;
    if ((v2 & 0x30000000000) != 0) {
        v3 = a1->f0x122c0_64;
        if (v3 == 0) goto L_b10;
        v4 = (void *)a1->f0x12198_64;
        v5 = *(uint32_u *)v4;
        for (;;) {
            v6 = atomic_cas32((uint64_t)v4, (uint32_t)v5, (uint32_t)(v5 + 0x4000000));
            v7 = (uint32_t)v5 == v6;
            v8 = v7 ? (uint64_t)(uint32_t)v5 : (uint64_t)v6;
            if ((uint32_t)v5 != (uint32_t)v8) {
                v5 = v8;
            } else {
                break;
            }
        }
        ((fn_t)v3)(a1, v2, a1->f0x122c8_64);
        v9 = *(uint32_u *)v4;
        for (;;) {
            v10 = atomic_cas32((uint64_t)v4, (uint32_t)v9, (uint32_t)(v9 + 0xfffffffffc000000));
            v11 = (uint32_t)v9 == v10;
            v12 = v11 ? (uint64_t)(uint32_t)v9 : (uint64_t)v10;
            if ((uint32_t)v9 != (uint32_t)v12) {
                v9 = v12;
            } else {
                break;
            }
        }
        v2 = a1->f0x20_64;
    }
    if (v2 != 0) {
    L_b10:
        sub_14248c6b0(a1);
    }
    v13 = v1->f0x18_64;
    if (v13 >= v1->f0x28_64) {
        VCALL(v1, 14)(v1, a2, a3, a4); return;
    }
    if ((v1->f0x143_8 | v1->f0x140_8) != 0) {
        v14 = 0x4002c400;
    } else {
        v14 = ((uint64_t)((uint32_t)v1->f0x141_8 & 1) << 2) + 0x4002e800;
    }
    *(uint32_u *)v13 = v14;
    *(uint32_u *)(v13 + 4) = a2;
    *(uint32_u *)(v13 + 8) = a3;
    *(uint32_u *)(v13 + 12) = a4;
    v1->f0x18_64 = v13 + 16;
    v1->f0x140_8 = 0;
    return;
}
