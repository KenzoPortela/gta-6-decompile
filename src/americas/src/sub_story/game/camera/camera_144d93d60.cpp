#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d93d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14674bc30 *sub_144d93d60(void)
{
    struct class_14674bc30 *v1;

    v1 = (struct class_14674bc30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14674bc30_vtbl *)((void *)&g_14674bc30));
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_144d93d90(uint64_t a1, struct class_14674bc30 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14674bc30_vtbl *)((void *)&g_14674bc30));
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
    }
    return;
}

struct class_14674bc30 *class_14674bc30::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_14674bc30_vtbl *)((void *)&g_14674bc30));
    v1 = this->f0x12_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint64_t)((uint32_t)v1 << 4) * 5;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 80;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
