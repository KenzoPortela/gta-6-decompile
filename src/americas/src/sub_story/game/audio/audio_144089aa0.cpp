#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144089aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a3b40 *sub_144089aa0(void)
{
    struct class_1465a3b40 *v1;

    v1 = (struct class_1465a3b40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465a3b40_vtbl *)((void *)&g_1465a3b40));
        v1->f0x10_64 = 1;
        v1->f0x8_64 = 0;
    }
    return v1;
}

void sub_144089ae0(uint64_t a1, struct class_1465a3b40 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465a3b40_vtbl *)((void *)&g_1465a3b40));
        a2->f0x10_64 = 1;
        a2->f0x8_64 = 0;
    }
    return;
}

struct class_1465a3b40 *class_1465a3b40::deleting_dtor(uint32_t a2)
{
    struct class_1465a3b40 *self = this;
    uint64_t v1, v3, v5, v6;
    uint32_t v2;
    void *v4, *v7;

    self->vt = ((struct class_1465a3b40_vtbl *)((void *)&g_1465a3b40));
    v1 = self->f0x10_64;
    v2 = self->f0xc_32;
    v3 = v1 + (uint64_t)self + 16;
    v4 = (void *)(v1 != 1 ? v3 : 0);
    if (v2 != 0) {
        v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 40;
            v5 = v5 - 40;
        } while (v5 != 0);
        v1 = self->f0x10_64;
        v3 = v1 + (uint64_t)&self->f0x10_64;
    }
    self->f0xc_32 = 0;
    if (((v3 == 0) | (v1 == 1)) == 0) {
        sub_144d9c130(v3);
    }
    sub_140194af0(((char *)((void *)self)) + 16);
    self->f0x8_32 = 0;
    v6 = self->f0x10_64;
    v7 = ((char *)((void *)self)) + 16 + v6;
    if (((v7 == NULL) | (v6 == 1)) == 0) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    sub_140194af0(((char *)((void *)self)) + 16);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 24);
    }
    return self;
}
