#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142892130.h"
#include "americas/src/sub_story/game/script/script_142892060.h"

void *class_1463a7b90::vf7(uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint64_t v3, v4;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (uint64_t)a2 << 5;
    *(uint32_u *)a3 = *(uint32_u *)(this->f0x20_64 + v3);
    v4 = this->f0x20_64 + v3;
    *(uint64_u *)a4 = *(uint64_u *)(v4 + 8);
    *(uint64_u *)v2 = *(uint64_u *)(v4 + 16);
    *(uint8_t *)v1 = *(uint8_t *)(v4 + 24);
    return v1;
}
