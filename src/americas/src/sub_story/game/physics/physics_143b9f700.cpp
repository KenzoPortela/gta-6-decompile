#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143b9f700.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/physics/physics_14207e9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146530850 *class_146530850::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

int8_t class_146530850__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x56bbf31b) | (a2 == 0xd099ea8c);
}

void *class_146530850__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd099ea8c;
    return a2;
}

void class_146530850::dtor()
{
    struct class_146531470 *v1;

    this->vt = ((struct class_146530850_vtbl *)((void *)&g_146530850));
    v1 = (struct class_146531470 *)this->f0x8_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        this->f0x8_64 = 0;
    }
    return;
}
