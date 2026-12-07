#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409dfe0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_140825ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"
#include "americas/src/sub_story/game/physics/physics_14409de70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14504d8b0.h"
#include "americas/src/sub_story/game/audio/audio_14504e470.h"
#include "americas/src/sub_story/game/audio/audio_145de4610.h"

struct class_1465a3490 *class_1465a3490::ctor()
{
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->ctor(30);
    this->vt = ((struct class_1465a3490_vtbl *)((void *)&g_1465a3490));
    this->f0x20_64 = 1;
    this->f0x18_64 = 0;
    return this;
}

struct class_1465a3490 *class_1465a3490::vf0()
{
    struct class_1465a3490 *v1;
    uint32_t v2;
    uint64_t v3, v4, v6;
    void *v5;

    v1 = (struct class_1465a3490 *)sub_144097ee0();
    if (v1 != NULL) {
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(((struct class_1465a2bb0 *)(this)));
        v1->vt = ((struct class_1465a3490_vtbl *)((void *)&g_1465a3490));
        v1->f0x20_64 = 1;
        v1->f0x18_64 = 0;
        v2 = this->f0x1c_32;
        if (v2 != 0) {
            v3 = this->f0x20_64;
            v4 = (uint64_t)v2 << 4;
            v5 = (void *)(v3 == 1 ? 0 : v3 + (uint64_t)this + 32);
            sub_1402a7e40(((struct s_140194bd0_0 *)(((char *)((void *)v1)) + 24)), v2);
            v6 = v1->f0x20_64;
            memcpy(((void *)(v6 == 1 ? 0 : (uint64_t)&v1->f0x20_64 + v6)), v5, v4);
            v1->f0x1c_32 = v2;
        }
    }
    return v1;
}

int8_t class_1465a3490::vf1(struct s_140003c30_33 *a2)
{
    uint8_t v1, v2;

    v1 = this->f0x10_8;
    v2 = a2->f0x10_8;
    if (v1 == v2) {
        *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
        sub_145de4610(((struct s_140194bd0_0 *)(((char *)((void *)this)) + 24)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 24)));
    }
    return v1 == v2;
}

struct class_1465a3490 *class_1465a3490::deleting_dtor(uint32_t a2)
{
    struct class_1465a3490 *self = this;
    int32_t v1, v5, v12;
    uint64_t v2, v3, v4, v8, v11, v15;
    struct s_14409e110_33 *v6, *v7;
    uint32_t v9, v16;
    void *v10, *v17;
    struct s_14409e110_32 *v13, *v14;

    self->vt = ((struct class_1465a3490_vtbl *)((void *)&g_1465a3490));
    v1 = self->f0x1c_32;
    self->f0x1c_32 = (uint32_t)v1 & 0x80000000;
    if (v1 < 0) {
        sub_1402a6d50(((char *)((void *)self)) + 32, 0);
        self->f0x1c_32 = 0;
    } else {
        v2 = self->f0x20_64;
        v3 = v2 + (uint64_t)&self->f0x20_64;
        if (((v3 == 0) | (v2 == 1)) == 0) {
            v4 = *(uint64_u *)&g_149e4ff18;
            if (((v4 <= v3) & (v4 != 0) & (v4 + 0x1000000 > v3)) != 0) {
                v5 = *(uint32_u *)&g_149e4ff10;
                if (v5 != 0) {
                    v6 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                    v7 = v6;
                    v8 = ((uint64_t)(uint32_t)v5 << 3) + ((uint64_t)(uint32_t)v5 << 4);
                    for (;;) {
                        if (v7->f0x0_64 == v3) {
                            v7->f0x10_8 = 0;
                            break;
                        }
                        if (v8 == 24) break;
                        v7 = ((struct s_140108a20_32 *)(((char *)((void *)v7)) + 24));
                        v8 = v8 - 24;
                    }
                    if (v5 >= 1) {
                        v9 = v5 - 1;
                        v10 = ((char *)((void *)v6)) + (uint64_t)v9 * 24;
                        if (*(uint64_u *)v10 == v3) {
                            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v10)) + 8);
                            *(uint32_u *)&g_149e4ff10 = v9;
                        }
                    }
                }
            } else {
                sub_144d9c130(v3);
            }
        }
        sub_14504d8b0(((char *)((void *)self)) + 32);
    }
    self->f0x18_32 = 0;
    sub_14504e470(((struct s_140194bd0_0 *)(((char *)((void *)self)) + 24)));
    if (a2 == 0) {
        return self;
    }
    v11 = *(uint64_u *)&g_149e4ff18;
    if (((v11 <= (uint64_t)self) & (v11 != 0) & (v11 + 0x1000000 > (uint64_t)self)) == 0) {
        sub_144d9c130(((uint64_t)(self)));
    } else {
        v12 = *(uint32_u *)&g_149e4ff10;
        if (v12 == 0) {
            return self;
        }
        v13 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
        v14 = v13;
        v15 = ((uint64_t)(uint32_t)v12 << 3) + ((uint64_t)(uint32_t)v12 << 4);
        do {
            if (v14->f0x0_64 == (uint64_t)self) {
                v14->f0x10_8 = 0;
                break;
            }
            v14 = ((struct s_140108a20_32 *)(((char *)((void *)v14)) + 24));
            v15 = v15 - 24;
        } while (v15 != 0);
        if (v12 >= 1) {
            v16 = v12 - 1;
            v17 = ((char *)((void *)v13)) + (uint64_t)v16 * 24;
            if (*(uint64_u *)v17 == (uint64_t)self) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v17)) + 8);
                *(uint32_u *)&g_149e4ff10 = v16;
            }
        }
    }
    return self;
}
