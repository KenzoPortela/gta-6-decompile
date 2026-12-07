#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183c700.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/weapons/weapons_141417400.h"
#include "americas/src/sub_story/game/script/script_14183c830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14183c700(uint32_t a1, uint32_t a2)
{
    void *v1, *v5, *v8, *v9, *v14;
    uint64_t v2, v3, v4, v6, v7, v10, v12, v15;
    struct class_14631ea70 *v11;
    uint16_t v13;

    v1 = *(ptr_u *)&g_149e714d0;
    v2 = (uint64_t)a1 << 5;
    v3 = sub_144d9c140(8, v2);
    v4 = a2;
    if (a2 != 0) {
        v5 = ((char *)(v1)) + 16;
        v6 = v4 << 5;
        v7 = 0;
        do {
            v8 = (void *)(v3 + v7);
            if (v8 != NULL) {
                *(ptr_u *)v8 = (void *)&g_14631fba0;
                v9 = ((char *)(v5)) + v7;
                *(uint32_u *)(((char *)(v8)) + 8) = *(uint32_u *)(((char *)(v9)) - 8);
                *(uint64_u *)(((char *)(v8)) + 16) = *(uint64_u *)v9;
                *(uint32_u *)(((char *)(v8)) + 24) = *(uint32_u *)(((char *)(v9)) + 8);
                *(ptr_u *)v8 = (void *)&g_14631ea70;
            }
            v7 = v7 + 32;
        } while (v6 != v7);
    }
    if (a2 != a1) {
        v10 = v4 << 5;
        v11 = (struct class_14631ea70 *)(v3 + v10);
        v12 = v2 - v10;
        do {
            if (v11 != NULL) {
                ((struct class_14631ea70 *)(v11))->ctor();
            }
            v11 = ((struct class_14631ea70 *)(((char *)((void *)v11)) + 32));
            v12 = v12 - 32;
        } while (v12 != 0);
    }
    v13 = *(uint16_u *)&g_149e714da;
    if (v13 != 0) {
        v14 = v1;
        v15 = (uint32_t)v13 << 5;
        do {
            VCALL(v14, 0)(v14, 0);
            v14 = ((char *)(v14)) + 32;
            v15 = v15 - 32;
        } while (v15 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_149e714da = a1;
    *(uint64_u *)&g_149e714d0 = v3;
    return;
}

struct class_14631ea70 *class_14631ea70::ctor()
{
    ((struct class_14631ea30 *)((struct class_14631ea30 *)this))->ctor();
    this->vt = ((struct class_14631ea70_vtbl *)((void *)&g_14631ea70));
    this->f0x18_32 = 2;
    return this;
}
