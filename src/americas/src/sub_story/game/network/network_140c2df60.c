#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140c2df60.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7640.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f76b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_140c2df60(void)
{
    sub_140c2df70();
    return 1;
}

void sub_140c2df70(void)
{
    uint32_t v1, v2, v5, v6, v9, v13;
    void *v3, *v4, *v7, *v8, *v10, *v14;
    uint64_t v11, v12, v15, v16;

    v1 = *(uint32_u *)&g_147455910;
    if (v1 != 0) {
        v2 = *(uint32_u *)&g_147455914;
        if (v1 > v2) {
            if (v2 == 0) {
                v3 = *(ptr_u *)&g_147455918;
                v4 = NULL;
            } else {
                v4 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
                v3 = *(ptr_u *)&g_147455918;
                memcpy(v4, v3, (uint64_t)*(uint32_u *)&g_147455914 << 3);
            }
            if (v3 != NULL) {
                sub_144d9c130(v3);
            }
            *(ptr_u *)&g_147455918 = v4;
            *(uint32_u *)&g_147455910 = v2;
        }
    }
    v5 = *(uint32_u *)&g_147455920;
    if (v5 != 0) {
        v6 = *(uint32_u *)&g_147455924;
        if (v5 > v6) {
            if (v6 == 0) {
                v7 = *(ptr_u *)&g_147455928;
                v8 = NULL;
            } else {
                v8 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
                v7 = *(ptr_u *)&g_147455928;
                memcpy(v8, v7, (uint64_t)*(uint32_u *)&g_147455924 << 3);
            }
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            *(ptr_u *)&g_147455928 = v8;
            *(uint32_u *)&g_147455920 = v6;
        }
    }
    v9 = *(uint32_u *)&g_147455914;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_147455918;
        v11 = (uint64_t)v9 << 3;
        v12 = 0;
        do {
            sub_1400f7640(*(uint64_u *)(v10 + v12));
            v12 = v12 + 8;
        } while (v11 != v12);
    }
    v13 = *(uint32_u *)&g_147455924;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_147455928;
        v15 = (uint64_t)v13 << 3;
        v16 = 0;
        do {
            sub_1400f79b0(*(uint64_u *)(v14 + v16));
            v16 = v16 + 8;
        } while (v15 != v16);
    }
    *(uint32_u *)&g_147455914 = 0;
    *(uint32_u *)&g_147455924 = 0;
    return;
}
