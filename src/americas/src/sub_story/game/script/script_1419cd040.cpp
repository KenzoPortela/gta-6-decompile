#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419cd040.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc9c0.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/script/script_14183c700.h"
#include "americas/src/sub_story/game/script/script_14183c830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void sub_1419cd040(struct s_1419cd040_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v7, v8, v11, v13, v16, v17;
    void *v2, *v6, *v9, *v10, *v15;
    struct class_14631eb90 *v12;
    uint16_t v14;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 6);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = ((char *)(v2)) + 56;
        v7 = (v5 << 3) + (v5 << 6);
        v8 = 0;
        for (;;) {
            v9 = (void *)(v4 + v8);
            if (v9 != NULL) {
                *(ptr_u *)v9 = (void *)&g_14631fba0;
                v10 = ((char *)(v6)) + v8;
                *(uint32_u *)(((char *)(v9)) + 8) = *(uint32_u *)(((char *)(v10)) - 48);
                *(uint64_u *)(((char *)(v9)) + 16) = *(uint64_u *)(((char *)(v10)) - 40);
                *(uint32_u *)(((char *)(v9)) + 24) = *(uint32_u *)(((char *)(v10)) - 32);
                *(ptr_u *)v9 = (void *)&g_14631fbe0;
                *(uint64_u *)(((char *)(v9)) + 32) = *(uint64_u *)(((char *)(v10)) - 24);
                *(ptr_u *)v9 = (void *)&g_14631eb30;
                *(uint64_u *)(((char *)(v9)) + 40) = *(uint64_u *)(((char *)(v10)) - 16);
                *(uint8_t *)(((char *)(v9)) + 48) = *(uint8_t *)(((char *)(v10)) - 8);
                *(ptr_u *)v9 = (void *)&g_14631eb90;
                *(uint64_u *)(((char *)(v9)) + 56) = *(uint64_u *)v10;
                *(uint8_t *)(((char *)(v9)) + 64) = *(uint8_t *)(((char *)(v10)) + 8);
            }
            v8 = v8 + 72;
            if (v7 == v8) break;
        }
    }
    if (a3 != a2) {
        v11 = (v5 << 3) + (v5 << 6);
        v12 = (struct class_14631eb90 *)(v4 + v11);
        v13 = v3 - v11;
        do {
            if (v12 != NULL) {
                ((struct class_14631eb90 *)(v12))->ctor();
            }
            v12 = ((struct class_14631eb90 *)(((char *)((void *)v12)) + 72));
            v13 = v13 - 72;
        } while (v13 != 0);
    }
    v14 = a1->f0xa_16;
    if (v14 != 0) {
        v15 = v2;
        v16 = (uint64_t)((uint32_t)v14 << 3) * 9;
        for (;;) {
            VCALL(v15, 0)(v15, 0);
            v15 = ((char *)(v15)) + 72;
            v17 = v16 - 72;
            if (v16 == 72) break;
            v16 = v17;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}

struct class_14631eb90 *class_14631eb90::ctor()
{
    ((struct class_14631eb30 *)((struct class_14631eb30 *)this))->ctor();
    this->vt = ((struct class_14631eb90_vtbl *)((void *)&g_14631eb90));
    this->f0x38_64 = 0;
    this->f0x40_8 = 0;
    this->f0x18_32 = 5;
    return this;
}

struct class_14631eb30 *class_14631eb30::ctor()
{
    ((struct class_14631fbe0 *)((struct class_14631fbe0 *)this))->ctor();
    this->vt = ((struct class_14631eb30_vtbl *)((void *)&g_14631eb30));
    this->f0x28_64 = 0;
    this->f0x30_8 = 0;
    return this;
}

struct class_14631fbe0 *class_14631fbe0::ctor()
{
    ((struct class_14631fba0 *)((struct class_14631fba0 *)this))->ctor();
    this->vt = ((struct class_14631fbe0_vtbl *)((void *)&g_14631fbe0));
    this->f0x20_32 = 0;
    sub_144e65ca0(((char *)((void *)this)) + 36, 0xffffffff);
    return this;
}
