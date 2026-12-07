#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142231300.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/control/control_1422312b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146194c10::vf4(struct class_146194c10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146194c10 *)(a2))->ctor_2(this); return;
}

struct class_146194c10 *class_146194c10::ctor_2(struct class_146194c10 *a2)
{
    struct s_14139b230_0 *v1, *v3, *v4, *v8, *v9, *v10, *v11, *v12, *v14;
    uint32_t v2, v6, v13;
    uint64_t v5, v15;
    void *v7;

    v1 = ((struct s_14139b230_0 *)(((char *)((void *)this)) + 24));
    this->vt = ((struct class_146194c10_vtbl *)((void *)&g_146194c10));
    this->f0x10_64 = (uint64_t)v1;
    this->f0x8_64 = 2;
    v2 = a2->f0xc_32;
    if (v2 == 0) {
        v3 = v1;
    } else if (a2->f0x8_32 > 2) {
        v3 = v1;
    } else {
        if (v2 < 3) {
            v4 = (struct s_14139b230_0 *)a2->f0x10_64;
            v5 = (uint64_t)v2 * 3;
            v3 = v1;
        } else {
            this->f0x10_64 = (uint64_t)v1;
            this->f0x8_32 = 2;
            v3 = (struct s_14139b230_0 *)sub_144d9c140(4, ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3));
            if (v3 == NULL) {
                v3 = v1;
            }
            this->f0x10_64 = (uint64_t)v3;
            this->f0x8_32 = v2;
            v6 = a2->f0xc_32;
            if (v6 == 0) goto L_b10;
            v4 = (struct s_14139b230_0 *)a2->f0x10_64;
            v5 = (uint64_t)v6 * 3;
        }
        v7 = ((char *)((void *)v4)) + (v5 << 2);
        v8 = v4;
        do {
            v9 = ((struct s_14139b230_0 *)(((char *)((void *)v8)) + 12));
            v10 = ((struct s_14139b230_0 *)(((char *)((void *)v3)) + 12));
            sub_141a0c910(((struct s_140214c90_1 *)(v3)), ((struct s_14001b020_1 *)(v8)));
            v8 = v9;
            v3 = v10;
        } while (v8 != v7);
        do {
            sub_14139b230(v4);
            v4 = ((struct s_14139b230_0 *)(((char *)((void *)v4)) + 12));
        } while (v4 != v7);
        v3 = (struct s_14139b230_0 *)this->f0x10_64;
    }
L_b10:
    this->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    if (((v3 == NULL) | (v1 == v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x10_64 = (uint64_t)v1;
    v11 = ((struct s_14139b230_0 *)(((char *)((void *)a2)) + 24));
    v12 = (struct s_14139b230_0 *)a2->f0x10_64;
    if (v11 != v12) {
        this->f0x10_64 = (uint64_t)v12;
        a2->f0x10_64 = (uint64_t)v11;
    }
    a2->f0x8_32 = 2;
    this->f0x30_64 = a2->f0x30_64;
    this->f0x38_64 = a2->f0x38_64;
    this->f0x40_8 = a2->f0x40_8;
    a2->f0x38_32 = 0;
    v13 = a2->f0xc_32;
    if (v13 != 0) {
        v14 = (struct s_14139b230_0 *)a2->f0x10_64;
        v15 = ((uint64_t)v13 << 2) + ((uint64_t)v13 << 3);
        do {
            sub_14139b230(v14);
            v14 = ((struct s_14139b230_0 *)(((char *)((void *)v14)) + 12));
            v15 = v15 - 12;
        } while (v15 != 0);
    }
    a2->f0xc_32 = 0;
    a2->f0x40_8 = 0;
    a2->f0x3c_32 = 0;
    return this;
}
