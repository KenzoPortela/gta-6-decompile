#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14557cc30.h"
#include "americas/src/sub_story/game/system/system_140abfe70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_14557cc30(struct class_1465007b0 *a1)
{
    uint32_t v1, v2, v6, v8, v9, v13;
    uint64_t v3, v4, v10, v11;
    void *v5, *v7, *v12, *v14;

    v1 = a1->f0x34_32;
    v2 = a1->f0x5c_32;
    if (v2 != v1) {
        a1->f0x5c_32 = v1;
        sub_1450b6bd0(a1);
        v3 = a1->f0x34_32;
    } else {
        v3 = v2;
    }
    if ((uint32_t)(v3 + 3) > 3) {
        v4 = 0;
        for (;;) {
            v5 = (void *)a1 + (v4 << 2);
            v6 = *(uint32_u *)(v5 + 56);
            v7 = v5 + 96;
            if (*(uint32_u *)v7 != v6) {
                *(uint32_u *)v7 = v6;
                sub_1450b6bd0(a1);
                v3 = a1->f0x34_32;
            }
            v4 = v4 + 1;
            if (v4 >= (uint32_t)(v3 + 3) >> 2) break;
        }
    }
    v8 = a1->f0x20_32;
    v9 = a1->f0x48_32;
    if (v9 != v8) {
        a1->f0x48_32 = v8;
        sub_1450b6bd0(a1);
        v10 = a1->f0x20_32;
    } else {
        v10 = v9;
    }
    if ((uint32_t)(v10 + 3) <= 3) {
        return;
    }
    v11 = 0;
    for (;;) {
        v12 = (void *)a1 + (v11 << 2);
        v13 = *(uint32_u *)(v12 + 36);
        v14 = v12 + 76;
        if (*(uint32_u *)v14 != v13) {
            *(uint32_u *)v14 = v13;
            sub_1450b6bd0(a1);
            v10 = a1->f0x20_32;
        }
        v11 = v11 + 1;
        if (v11 >= (uint32_t)(v10 + 3) >> 2) break;
    }
    return;
}
