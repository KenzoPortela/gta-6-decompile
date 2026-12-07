#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9b7b0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_14207e390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99c70.h"
#include "americas/src/sub_story/game/renderer/renderer_143b99d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146530b50 *class_146530b50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int8_t class_146530b50__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x77adb7a3) | (a2 == 0x182041f9);
}

void *class_146530b50__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x182041f9;
    return a2;
}

void class_146530b50::dtor()
{
    void *v1, *v5;
    uint16_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_146530b50_vtbl *)((void *)&g_146530b50));
    v1 = (void *)this->f0x28_64;
    v2 = this->f0x30_16;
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
        v1 = (void *)this->f0x28_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    ((struct class_146530ad0 *)((struct class_146530ad0 *)this))->dtor(); return;
}
