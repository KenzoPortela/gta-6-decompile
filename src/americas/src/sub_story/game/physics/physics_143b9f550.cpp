#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143b9f550.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146530750 *sub_143b9f550(struct class_146530750 *a1, uint32_t a2)
{
    ((struct class_146530750 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24);
    }
    return a1;
}

int8_t class_1465333d0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x530233b5) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x56bbf31b) | (a2 == 0xc331eae3);
    }
    return v1;
}

void *class_1465333d0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x530233b5;
    return a2;
}

void *sub_143b9f5b0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc331eae3;
    return a2;
}

void sub_143b9f5c0(struct s_143b9f5c0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x0_64;
    v2 = sub_144d9c140(8, 128);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = 16;
    a1->f0x0_64 = v2;
    return;
}

void class_146530750::dtor()
{
    void *v1, *v5;
    uint16_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_146530750_vtbl *)((void *)&g_146530750));
    v1 = (void *)this->f0x8_64;
    v2 = this->f0x10_16;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x8_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return;
}
