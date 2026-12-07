#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143b9f220.h"
#include "americas/src/sub_story/game/physics/physics_143b9f200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146530890 *class_146530890::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int8_t class_146530890__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x56bbf31b) | (a2 == 0x1395039f);
}

void *class_146530890__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1395039f;
    return a2;
}

uint64_t class_146530890::vf4(void *a2)
{
    struct s_143b9f280_32 *v1;
    uint64_t v2, v6;
    uint16_t v3;
    void *v4;
    uint32_t v5;

    v1 = ((struct s_143b9f280_32 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x8_64;
    v3 = this->f0x10_16;
    v4 = (void *)(v2 + ((uint64_t)v3 << 2));
    if (v3 == 0) {
        return (v2 & 0xffffffffffffff00) | (uint8_t)(v2 != (uint64_t)v4);
    }
    v5 = *(uint32_u *)(v1->f0x10_64 + 44);
    v6 = (uint32_t)v3 << 2;
    do {
        if (*(uint32_u *)v2 == v5) {
            return (v2 & 0xffffffffffffff00) | (uint8_t)(v2 != (uint64_t)v4);
        }
        v2 = v2 + 4;
        v6 = v6 - 4;
    } while (v6 != 0);
    v2 = (uint64_t)v4;
    return (v2 & 0xffffffffffffff00) | (uint8_t)(v2 != (uint64_t)v4);
}

void class_146530890::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146530890_vtbl *)((void *)&g_146530890));
    v1 = this->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return;
}
