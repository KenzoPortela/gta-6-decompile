#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426aa860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140742b00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void class_1462b0790::dtor()
{
    int32_t v1, v4;
    void *v2, *v5;
    int64_t v3;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v8;
    struct s_1452e2b10_0 *v9;

    this->vt = ((struct class_1462b0790_vtbl *)((void *)&g_1462b0790));
    v1 = this->f0x5c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 84) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x5c_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    this->f0x5c_32 = 0;
    this->f0x48_64 = 0x3000200010000;
    this->f0x50_16 = 4;
    v6 = (struct s_1452e2b10_0 *)this->f0x40_64;
    if (v6 != NULL) {
        sub_1452e2b10(v6, this->f0x38_16);
    }
    this->f0x40_64 = 0;
    v7 = (struct s_1452e2b10_0 *)this->f0x30_64;
    if (v7 != NULL) {
        sub_1452e2b10(v7, this->f0x28_16);
    }
    this->f0x30_64 = 0;
    v8 = (struct s_1452e2b10_0 *)this->f0x20_64;
    if (v8 != NULL) {
        sub_1452e2b10(v8, this->f0x18_16);
    }
    this->f0x20_64 = 0;
    v9 = (struct s_1452e2b10_0 *)this->f0x10_64;
    if (v9 != NULL) {
        sub_1452e2b10(v9, this->f0x8_16);
    }
    this->f0x10_64 = 0;
    return;
}
