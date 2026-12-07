#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452e8d70.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14506cf60.h"
#include "americas/src/sub_story/game/system/system_1452e8eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

void sub_1452e8d70(struct s_1452e8d70_0 *a1, struct s_1452e8d70_1 *a2)
{
    uint32_t v1, v6, v7, v9, v10, v12;
    uint64_t v2, v8, v13, v14;
    void *v3, *v11;
    struct s_1452e8d70_32 *v4;
    int32_t v5, v15;

    if (a1->f0x8_64 != 0) {
        v1 = a2->f0x4_32;
        if (v1 != a2->f0x0_32) {
            v2 = v1;
        } else {
            sub_145761eb0(a2, (v1 > 1 ? v1 >> 1 : 1) + v1);
            v2 = a2->f0x4_32;
        }
        v3 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v2 + 1;
        *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a1->f0x8_64;
    }
    v4 = (struct s_1452e8d70_32 *)sub_14506cf60(a1->f0x20_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0xfc_32;
    if (v5 < 1) {
        return;
    }
    v6 = v5;
    v7 = 0;
    do {
        v8 = *(uint64_u *)sub_1452e8eb0(v6, v4->f0x100_64, v7);
        if (v8 == 0) goto continue_b8;
        v9 = a2->f0x4_32;
        if (v9 == a2->f0x0_32) {
            v10 = (v9 < 2 ? 1 : v9 >> 1) + v9;
            v11 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v12 = a2->f0x4_32;
            if (v12 != 0) {
                memcpy(v11, a2->f0x8_64, (uint64_t)v12 << 3);
            }
            v13 = a2->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            a2->f0x8_64 = (uint64_t)v11;
            a2->f0x0_32 = v10;
            v14 = a2->f0x4_32;
        } else {
            v14 = v9;
            v11 = (void *)a2->f0x8_64;
        }
        a2->f0x4_32 = v14 + 1;
        *(uint64_u *)(v11 + ((uint64_t)(uint32_t)v14 << 3)) = v8;
        v6 = v4->f0xfc_32;
    continue_b8:
        v15 = v7 + 1;
        v7 = v15;
    } while ((int32_t)v7 < (int32_t)v6);
    return;
}
