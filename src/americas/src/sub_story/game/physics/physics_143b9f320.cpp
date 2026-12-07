#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143b9f320.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_14207e8f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146530810 *class_146530810::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int8_t class_146530810__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x56bbf31b) | (a2 == 0xe98c3b10);
}

void *class_146530810__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe98c3b10;
    return a2;
}

uint64_t class_146530810::vf4(void *a2)
{
    struct s_143b9f380_32 *v1;
    uint64_t v2, v3, v7;
    uint16_t v4;
    void *v5;
    uint32_t v6;

    v1 = ((struct s_14003aff0_32 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v4 = this->f0x10_16;
        v3 = this->f0x8_64;
        v5 = (void *)(v3 + ((uint64_t)v4 << 2));
        if (v4 == 0) {
            return (v3 & 0xffffffffffffff00) | (uint8_t)(v3 != (uint64_t)v5);
        }
        v6 = v1->f0x20_32;
        v7 = (uint32_t)v4 << 2;
        do {
            if (*(uint32_u *)v3 == v6) {
                return (v3 & 0xffffffffffffff00) | (uint8_t)(v3 != (uint64_t)v5);
            }
            v3 = v3 + 4;
            v7 = v7 - 4;
        } while (v7 != 0);
        v3 = (uint64_t)v5;
        v2 = (v3 & 0xffffffffffffff00) | (uint8_t)(v3 != (uint64_t)v5);
    }
    return v2;
}

struct class_14659e650 *class_146530810__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c1c378));
}

void class_146530810::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146530810_vtbl *)((void *)&g_146530810));
    v1 = this->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return;
}
