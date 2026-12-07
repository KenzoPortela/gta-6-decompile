#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1444b9370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146623798 *sub_1444b9370(void)
{
    struct class_146623798 *v1;

    v1 = (struct class_146623798 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146623798_vtbl *)((void *)&g_146623798));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

void sub_1444b93a0(uint64_t a1, struct class_146623798 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146623798_vtbl *)((void *)&g_146623798));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_146623798 *class_146623798::vf0(uint32_t a2)
{
    void *v1, *v4, *v6, *v7, *v10, *v12;
    uint32_t v2;
    uint64_t v3, v5, v9, v11;
    uint16_t v8;
    uint32_t local_4c;
    uint64_t local_48;

    this->vt = ((struct class_146623798_vtbl *)((void *)&g_146623798));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0x8_32;
    if (v2 != 0) {
        local_4c = a2;
        local_48 = (uint64_t)this;
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b9;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + v5 * 24;
                v8 = *(uint16_u *)(((char *)(v7)) + 18);
                if (v8 == 0) goto continue_b9;
                v9 = (uint32_t)v8 << 6;
                v10 = *(ptr_u *)(((char *)(v7)) + 8);
                v11 = 0;
                do {
                    v12 = ((char *)(v10)) + v11;
                    VCALL(v12, 0)(v12, 0);
                    v11 = v11 + 64;
                } while (v9 != v11);
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
            continue_b9:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 400;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
