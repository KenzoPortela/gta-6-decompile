#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458dea20.h"
#include "americas/src/sub_story/game/streaming/streaming_14157d2a0.h"
#include "americas/src/sub_story/game/scene/scene_1447a8a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1458dea20(void *a1)
{
    int32_t v1, v7;
    uint16_t v2, v5;
    uint64_t v3, v8;
    void *v4, *v9, *v10;
    int64_t v6;

    v1 = *(uint32_u *)a1;
    if (v1 > 15) {
        v2 = *(uint16_u *)&g_149e4e888;
        if (v2 != *(uint16_u *)&g_149e4e890) {
            v3 = v2;
        } else {
            sub_1458deaf0((uint64_t)v2 + 16, v2);
            v3 = *(uint16_u *)&g_149e4e888;
        }
        v4 = *(ptr_u *)&g_149e4e880;
        v5 = v3 + 1;
        *(uint16_u *)&g_149e4e888 = v5;
        v6 = (uint32_t)((uint64_t)v5 - 1);
        *(uint64_u *)(v4 + ((uint64_t)(uint16_t)v3 << 3)) = 0;
        if (v5 < 18) {
            *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v6 << 3)) = a1;
            return;
        }
        v7 = *(uint32_u *)a1;
        v8 = (uint64_t)v5 + 0xfffffffe;
        for (;;) {
            v9 = v4 + ((uint64_t)(uint32_t)v8 << 3);
            v10 = *(ptr_u *)v9;
            if (*(int32_u *)v10 < v7) {
                v6 = (uint32_t)v6;
                *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v6 << 3)) = a1;
                return;
            }
            *(ptr_u *)(v4 + (v6 << 3)) = v10;
            *(uint64_u *)v9 = 0;
            if (v6 > 17) {
                v8 = v8 - 1;
                v6 = v6 - 1;
            } else {
                break;
            }
        }
        v6 = 16;
    } else {
        v6 = (uint32_t)v1;
        v4 = *(ptr_u *)&g_149e4e880;
    }
    *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v6 << 3)) = a1;
    return;
}

void sub_1458deaf0(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_149e4e880;
    v2 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    memcpy(v2, v1, (uint64_t)a2 << 3);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_149e4e890 = a1;
    *(ptr_u *)&g_149e4e880 = v2;
    return;
}
