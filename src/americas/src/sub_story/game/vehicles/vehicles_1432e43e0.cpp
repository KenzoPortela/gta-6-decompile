#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e43e0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e6310 *sub_1432e43e0(void)
{
    struct class_1463e6310 *v1;

    v1 = (struct class_1463e6310 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463e6310_vtbl *)((void *)&g_1463e6310));
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
    }
    return v1;
}

void sub_1432e4420(uint64_t a1, struct class_1463e6310 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463e6310_vtbl *)((void *)&g_1463e6310));
        *(v256_u *)(((char *)((void *)a2)) + 8) = v256(0, 0, 0, 0);
    }
    return;
}

struct class_1463e6310 *class_1463e6310::deleting_dtor(uint32_t a2)
{
    struct s_1432e4440_32 *v1;
    uint32_t v2, v5;
    void *v3, *v4, *v8, *v9;
    uint64_t v6, v7, v10;

    this->vt = ((struct class_1463e6310_vtbl *)((void *)&g_1463e6310));
    v1 = (struct s_1432e4440_32 *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = ((char *)((void *)v1)) + (uint64_t)v2 * 24;
        do {
            v4 = (void *)v1->f0x10_64;
            v5 = v1->f0xc_32;
            if (v5 != 0) {
                v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
                v7 = 0;
                do {
                    v8 = ((char *)(v4)) + v7;
                    *(uint32_u *)(((char *)(v8)) + 12) = 0;
                    v9 = ((char *)(v8)) + 16;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)(((char *)(v8)) + 8) = 0;
                    *(uint64_u *)v9 = 0;
                    v7 = v7 + 24;
                } while (v6 != v7);
                v4 = (void *)v1->f0x10_64;
            }
            v1->f0xc_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v1->f0x8_32 = 0;
            v1->f0x10_64 = 0;
            v1 = ((struct s_14000cce0_41 *)(((char *)((void *)v1)) + 24));
        } while (v1 != v3);
        v1 = (struct s_1432e4440_32 *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
