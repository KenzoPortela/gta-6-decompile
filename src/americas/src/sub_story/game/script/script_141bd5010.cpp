#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141bd5010.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/script/script_14183c700.h"
#include "americas/src/sub_story/game/script/script_14183c830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141bd5010(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v7, v8, v11, v13, v16, v17;
    void *v2, *v6, *v9, *v10, *v15;
    struct class_14631eaf0 *v12;
    uint16_t v14;

    v1 = a1;
    v2 = *(ptr_u *)&g_149e71c08;
    v3 = (v1 << 3) + (v1 << 5);
    v4 = sub_144d9c140(8, v3);
    v5 = a2;
    if (a2 != 0) {
        v6 = ((char *)(v2)) + 32;
        v7 = (v5 << 3) + (v5 << 5);
        v8 = 0;
        for (;;) {
            v9 = (void *)(v4 + v8);
            if (v9 != NULL) {
                *(ptr_u *)v9 = (void *)&g_14631fba0;
                v10 = ((char *)(v6)) + v8;
                *(uint32_u *)(((char *)(v9)) + 8) = *(uint32_u *)(((char *)(v10)) - 24);
                *(uint64_u *)(((char *)(v9)) + 16) = *(uint64_u *)(((char *)(v10)) - 16);
                *(uint32_u *)(((char *)(v9)) + 24) = *(uint32_u *)(((char *)(v10)) - 8);
                *(ptr_u *)v9 = (void *)&g_14631eaf0;
                *(uint64_u *)(((char *)(v9)) + 32) = *(uint64_u *)v10;
            }
            v8 = v8 + 40;
            if (v7 == v8) break;
        }
    }
    if (a2 != a1) {
        v11 = (v5 << 3) + (v5 << 5);
        v12 = (struct class_14631eaf0 *)(v4 + v11);
        v13 = v3 - v11;
        do {
            if (v12 != NULL) {
                ((struct class_14631eaf0 *)(v12))->ctor();
            }
            v12 = ((struct class_14631eaf0 *)(((char *)((void *)v12)) + 40));
            v13 = v13 - 40;
        } while (v13 != 0);
    }
    v14 = *(uint16_u *)&g_149e71c12;
    if (v14 != 0) {
        v15 = v2;
        v16 = (uint64_t)((uint32_t)v14 << 3) * 5;
        for (;;) {
            VCALL(v15, 0)(v15, 0);
            v15 = ((char *)(v15)) + 40;
            v17 = v16 - 40;
            if (v16 == 40) break;
            v16 = v17;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint16_u *)&g_149e71c12 = a1;
    *(uint64_u *)&g_149e71c08 = v4;
    return;
}

struct class_14631eaf0 *class_14631eaf0::ctor()
{
    ((struct class_14631ea30 *)((struct class_14631ea30 *)this))->ctor();
    this->vt = ((struct class_14631eaf0_vtbl *)((void *)&g_14631eaf0));
    this->f0x20_64 = 0;
    this->f0x18_32 = 4;
    return this;
}
