#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c2df60.h"
#include "unsorted/1400f7640.h"
#include "unsorted/1400f76b0.h"
#include "unsorted/144d9a260.h"

int8_t sub_140c2df60(void)
{
    sub_140c2df70();
    return 1;
}

int32_t sub_140c2df70(void)
{
    uint32_t v1, v2, v5, v6, v9, v12;
    void *v3, *v4, *v7, *v8, *v10, *v13;
    uint64_t v11, v14;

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
        v11 = 0;
        do {
            sub_1400f7640(*(uint64_u *)(v10 + v11));
            v11 = v11 + 8;
        } while ((uint64_t)v9 << 3 != v11);
    }
    v12 = *(uint32_u *)&g_147455924;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_147455928;
        v14 = 0;
        do {
            sub_1400f79b0(*(uint64_u *)(v13 + v14));
            v14 = v14 + 8;
        } while ((uint64_t)v12 << 3 != v14);
    }
    *(uint32_u *)&g_147455914 = 0;
    *(uint32_u *)&g_147455924 = 0;
    return 0;
}
