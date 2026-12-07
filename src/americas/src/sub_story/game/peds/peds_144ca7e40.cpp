#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ca7e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671df18 *sub_144ca7e40(void)
{
    struct class_14671df18 *v1;

    v1 = (struct class_14671df18 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14671df18_vtbl *)((void *)&g_14671df18));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

void sub_144ca7e70(uint64_t a1, struct class_14671df18 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14671df18_vtbl *)((void *)&g_14671df18));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_14671df18 *class_14671df18::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_14671df18_vtbl *)((void *)&g_14671df18));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
