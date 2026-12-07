#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142fcef60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b6888 *sub_142fcef60(void)
{
    struct class_1463b6888 *v1;

    v1 = (struct class_1463b6888 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_1463b6888_vtbl *)((void *)&g_1463b6888));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return v1;
}

void sub_142fcefa0(uint64_t a1, struct class_1463b6888 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_1463b6888_vtbl *)((void *)&g_1463b6888));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
    }
    return;
}

struct class_1463b6888 *class_1463b6888::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v5, v7;
    uint16_t v2;
    void *v3, *v6;

    this->vt = ((struct class_1463b6888_vtbl *)((void *)&g_1463b6888));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x1a_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x10_64;
        v4 = (uint32_t)v2 << 4;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (*(uint16_u *)(((char *)(v6)) + 10) == 0) goto continue_b8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b8:
            v5 = v5 + 16;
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
