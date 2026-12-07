#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141cfc550.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"

void sub_141cfc550(struct s_141cfc550_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v10;
    void *v3, *v6, *v8, *v9, *v11;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v4 < 5) {
            v5 = v1;
            v3 = (void *)a1 + 16;
        } else {
            v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
            v5 = a1->f0x4_32;
        }
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 2;
            v8 = v3;
            v9 = v6;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    sub_1451fb610(v8, v9);
                }
                v8 = v8 + 4;
                v9 = v9 + 4;
                v10 = v10 - 4;
            } while (v10 != 0);
            do {
                sub_144fefc30(v6);
                v6 = v6 + 4;
                v7 = v7 - 4;
            } while (v7 != 0);
        }
        v11 = (void *)a1->f0x8_64;
        if (((v11 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v11)) == 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    sub_1441c9220(v3 + ((uint64_t)(uint32_t)v2 << 2)); return;
}
