#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141598120.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/scene/scene_141598270.h"
#include "americas/src/sub_story/game/scene/scene_141598280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141598120(struct s_141598120_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v7, v10, v11, v12;
    void *v5, *v8, *v9;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(16, (uint64_t)v2 * 448);
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = (uint64_t)v4 * 448;
            local_48 = v3;
            v7 = 0;
            do {
                v8 = (void *)(v3 + v7);
                if (v8 != NULL) {
                    v9 = ((char *)(v5)) + v7;
                    sub_141598270(((struct class_1462f8b00 *)(v8)), *(uint64_u *)(((char *)(v9)) + 128), *(uint64_u *)(((char *)(v9)) + 136));
                }
                v7 = v7 + 448;
            } while (v6 != v7);
            for (;;) {
                VCALL(v5, 0)(v5, 0);
                v5 = ((char *)(v5)) + 448;
                v10 = v6 - 448;
                if (v6 == 448) break;
                v6 = v10;
            }
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v2;
        v12 = a1->f0x4_32;
    } else {
        v12 = v1;
        v3 = a1->f0x8_64;
    }
    a1->f0x4_32 = v12 + 1;
    if (v3 == 0) {
        return;
    }
    ((struct class_1462f8b00 *)((struct class_1462f8b00 *)(v3 + (uint64_t)(uint32_t)v12 * 448)))->ctor(a2, ((uint64_t)(a3)), ((uint64_t)a4 & 0xffffffffffffff00) | *(uint8_t *)a4); return;
}
