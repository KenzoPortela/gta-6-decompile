#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141738450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405db2b0.h"
#include "americas/src/sub_story/game/network/network_141633d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

struct class_1463da560 *class_1463da560::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

void class_1463da560::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_141738480_32 *v4, *v5;

    this->vt = ((struct class_1463da560_vtbl *)((void *)&g_1463da560));
    this->vf5();
    sub_144fefc30(((char *)((void *)this)) + 88);
    v1 = this->f0x20_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_141738480_32 *)(*(ptr_u *)(this->f0x18_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_141738480_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x20_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x18_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x18_64 = 0;
    this->f0x28_32 = 0;
    this->f0x20_32 = 0;
    return;
}

int32_t class_1463da560::vf5()
{
    uint32_t v1, v3, v9;
    uint64_t v2, v6, v7, v8, v12;
    struct s_141738510_33 *v4, *v5;
    struct s_141738510_32 *v10, *v11;

    this->vt->vf9(this);
    v1 = this->f0x20_32;
    if (this->f0x30_64 != 0) {
        if (v1 != 0) {
            v2 = 0;
            v3 = v1;
            do {
                v4 = ((struct s_141738510_33 *)(*(ptr_u *)(this->f0x18_64 + (v2 << 3))));
                if (v4 == NULL) goto continue_b14;
                do {
                    v5 = (struct s_141738510_33 *)v4->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                    v4 = v5;
                } while (v4 != NULL);
                v3 = this->f0x20_32;
            continue_b14:
                v2 = v2 + 1;
            } while (v2 < v3);
        }
        v6 = this->f0x18_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        this->f0x18_64 = 0;
        this->f0x28_32 = 0;
        this->f0x20_32 = 0;
        v7 = sub_144fefc30(((char *)((void *)this)) + 88);
        this->f0x5c_32 = 0x3fffff;
        this->f0x30_64 = 0;
    } else {
        if (v1 != 0) {
            v8 = 0;
            v9 = v1;
            do {
                v10 = ((struct s_141738510_32 *)(*(ptr_u *)(this->f0x18_64 + (v8 << 3))));
                if (v10 == NULL) goto continue_b6;
                do {
                    v11 = (struct s_141738510_32 *)v10->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
                    v10 = v11;
                } while (v10 != NULL);
                v9 = this->f0x20_32;
            continue_b6:
                v8 = v8 + 1;
            } while (v8 < v9);
        }
        v12 = this->f0x18_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        this->f0x18_64 = 0;
        this->f0x28_32 = 0;
        this->f0x20_32 = 0;
        v7 = 0;
    }
    return v7;
}
