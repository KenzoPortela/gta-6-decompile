#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c5e0c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3c60.h"
#include "americas/src/sub_story/game/task/ai_143c59fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459d3a00.h"
#include "americas/src/sub_story/game/audio/audio_145a3cb50.h"

void sub_143c5e0c0(void *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v8, v9;
    uint32_t v3, v6, v11;
    void *v5, *v7, *v10;
    uint8_t local_40[10];

    sub_145a3cb50(local_40);
    if ((uint8_t)sub_1459d3a50(*(uint64_u *)&g_14abcd240, a1, local_40) == 0) {
        sub_143c59fd0(local_40);
        return;
    }
    v1 = *(uint16_u *)&local_40[8];
    if (v1 == 0) {
        sub_143c59fd0(local_40);
        return;
    }
    v2 = 0;
    v3 = *(uint16_u *)&g_1499ff430;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(*(uint64_u *)local_40 + (v2 << 3));
        v6 = *(uint32_u *)v5;
        if (v6 == 0) {
            v7 = *(ptr_u *)&g_1499ff428;
        } else {
            v7 = *(ptr_u *)&g_1499ff428;
            if ((uint16_t)v3 != 0) {
                v8 = 0;
                for (;;) {
                    if (*(uint32_u *)*(uint64_u *)(v7 + (v8 << 3)) == v6) goto continue_b15;
                    v8 = v8 + 1;
                    if ((uint16_t)v3 == v8) break;
                }
            }
        }
        if ((uint16_t)v3 == *(uint16_u *)&g_1499ff432) {
            v9 = (uint64_t)(uint16_t)v3 << 3;
            v10 = (void *)sub_144d9c140(8, v9 + 8);
            memcpy(v10, v7, v9);
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            v4 = *(uint16_u *)&local_40[8];
            *(uint16_u *)&g_1499ff432 = (uint16_t)v3 + 1;
            *(ptr_u *)&g_1499ff428 = v10;
            v3 = *(uint16_u *)&g_1499ff430;
            v7 = v10;
        }
        v11 = v3 + 1;
        *(uint16_u *)&g_1499ff430 = v11;
        *(ptr_u *)(v7 + ((uint64_t)(uint16_t)v3 << 3)) = v5;
        v3 = v11;
    continue_b15:
        v2 = v2 + 1;
    } while (v2 < v4);
    sub_143c59fd0(local_40);
    return;
}
