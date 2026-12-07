#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442ca440.h"
#include "americas/src/sub_story/game/network/network_14121e480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d76b0 *sub_1442ca440(void)
{
    struct class_1465d76b0 *v1;

    v1 = (struct class_1465d76b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465d76b0_vtbl *)((void *)&g_1465d76b0));
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        sub_1442ca4c0(((struct s_14121e480_32 *)(((char *)((void *)v1)) + 24)));
    }
    return v1;
}

void sub_1442ca490(uint64_t a1, struct class_1465d76b0 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1465d76b0_vtbl *)((void *)&g_1465d76b0));
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    v1 = ((char *)((void *)a2)) + 24;
    sub_1442ca4c0(((struct s_14121e480_32 *)(v1))); return;
}

struct s_1442ca4c0_0 *sub_1442ca4c0(struct s_1442ca4c0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_32 = 0x6ca3c522;
    return a1;
}

struct class_1465d76b0 *class_1465d76b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v5, v7, v8;
    uint16_t v2;
    void *v3, *v6;

    this->vt = ((struct class_1465d76b0_vtbl *)((void *)&g_1465d76b0));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x12_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x8_64;
        v4 = (uint64_t)((uint32_t)v2 << 3) * 5;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (*(uint16_u *)(((char *)(v6)) + 34) != 0) {
                v7 = *(uint64_u *)(((char *)(v6)) + 24);
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            }
            if (*(uint16_u *)(((char *)(v6)) + 10) == 0) goto continue_b11;
            v8 = *(uint64_u *)v6;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        continue_b11:
            v5 = v5 + 40;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
