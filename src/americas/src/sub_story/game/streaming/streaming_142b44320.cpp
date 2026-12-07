#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b44320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146334540 *sub_142b44320(void)
{
    struct class_146334540 *v1;

    v1 = (struct class_146334540 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146334540_vtbl *)((void *)&g_146334540));
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_142b44360(uint64_t a1, struct class_146334540 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146334540_vtbl *)((void *)&g_146334540));
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_146334540 *class_146334540::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_146334540_vtbl *)((void *)&g_146334540));
    v1 = this->f0x1a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
