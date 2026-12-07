#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428c1500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"

void class_1462fb960::sub_1428c1500(uint32_t a2)
{
    int32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;
    v256_t v7, v8;

    v1 = this->f0x5dd0_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 16;
    v3 = ((char *)((void *)this)) + (int64_t)v1 * 96 - 12;
    v4 = (int64_t)v1 + 1;
    do {
        if (*(uint32_u *)v3 == a2) {
            v5 = (int64_t)(int32_t)this->f0x5dd0_32 - 1;
            this->f0x5dd0_32 = v5;
            v6 = ((char *)(v2)) + v5 * 96;
            v7 = *(v256_u *)v6;
            v8 = *(v256_u *)(((char *)(v6)) + 32);
            *(v256_u *)(((char *)(v3)) - 4) = *(v256_u *)(((char *)(v6)) + 64);
            *(v256_u *)(((char *)(v3)) - 36) = v8;
            *(v256_u *)(((char *)(v3)) - 68) = v7;
        }
        v4 = v4 - 1;
        v3 = ((char *)(v3)) - 96;
    } while (v4 > 1);
    return;
}
