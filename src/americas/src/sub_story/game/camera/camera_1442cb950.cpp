#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442cb950.h"
#include "americas/src/sub_story/game/weapons/weapons_1442ca440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d7570 *sub_1442cb950(void)
{
    struct class_1465d7570 *v1;

    v1 = (struct class_1465d7570 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465d7570_vtbl *)((void *)&g_1465d7570));
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        sub_1442ca4c0(((struct s_14121e480_32 *)(((char *)((void *)v1)) + 24)));
    }
    return v1;
}

void sub_1442cb9a0(uint64_t a1, struct class_1465d7570 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1465d7570_vtbl *)((void *)&g_1465d7570));
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    v1 = ((char *)((void *)a2)) + 24;
    sub_1442ca4c0(((struct s_14121e480_32 *)(v1))); return;
}

struct class_1465d7570 *class_1465d7570::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v5, v7;
    uint16_t v2;
    void *v3, *v6;

    this->vt = ((struct class_1465d7570_vtbl *)((void *)&g_1465d7570));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x12_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x8_64;
        v4 = (uint32_t)v2 << 5;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (*(uint16_u *)(((char *)(v6)) + 10) == 0) goto continue_b8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b8:
            v5 = v5 + 32;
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
