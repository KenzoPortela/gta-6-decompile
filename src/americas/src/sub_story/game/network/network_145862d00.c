#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145862d00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1417af1f0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"

int8_t sub_145862d00(struct class_1463b0020 *a1, void *a2, void *a3, struct s_145862d00_3 *a4, uint64_t a5)
{
    void *v1;
    v256_t v2;
    uint32_t v3, v4;

    v1 = (void *)a5;
    *(uint64_u *)a2 = a1->f0x78_64;
    *(uint64_u *)a3 = a1->f0xad38_64;
    v2 = *(v256_u *)((void *)a1 + 0xad40);
    *(v256_u *)((void *)a4 + 16) = *(v256_u *)((void *)a1 + 0xad50);
    *(v256_u *)a4 = v2;
    sub_144fdafd0((void *)a4 + 48, (void *)a1 + 0xad70);
    v3 = a1->f0xad8b_32;
    a4->f0x48_32 = a1->f0xad88_32;
    a4->f0x4b_32 = v3;
    v4 = a1->f0xad90_32;
    *(uint32_u *)v1 = v4;
    return sub_145862d80(v4);
}

int8_t sub_145862d80(uint32_t a1)
{
    return a1 < 3;
}
