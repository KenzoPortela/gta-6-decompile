#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142988f50.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

uint64_t class_1465ab580::vf1(struct s_140003340_34 *a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3, *v4;

    v1 = this->vt->vf2(this, a2);
    if ((uint8_t)v1 != 0) {
        v2 = this->f0xc_32;
        this->f0xc_32 = v2 + 1;
        v3 = ((char *)((void *)this)) + (uint64_t)v2 * 20;
        v4 = ((char *)(v3)) + 16;
        *(uint64_u *)v4 = 0;
        *(uint64_u *)(((char *)(v3)) + 28) = 0xffffffff;
        *(uint32_u *)(((char *)(v3)) + 32) = a2->f0x10_32;
        *(uint128_u *)v4 = *(uint128_u *)a2;
        v1 = (uint64_t)v2 * 5;
    }
    return v1;
}
