#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144cacdb0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/peds/peds_141b67c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1457a10c0.h"

struct class_146720890 *sub_144cacdb0(void)
{
    struct class_146720890 *v1;

    v1 = (struct class_146720890 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)v1))->ctor();
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
        v1->vt = ((struct class_146720890_vtbl *)((void *)&g_146720890));
        v1->f0x48_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 80) = 0;
    }
    return v1;
}

void sub_144cace00(uint64_t a1, struct class_146720890 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)a2))->ctor();
        a2->f0x38_64 = 0;
        a2->f0x40_32 = 0;
        a2->vt = ((struct class_146720890_vtbl *)((void *)&g_146720890));
        a2->f0x48_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 80) = 0;
    }
    return;
}

struct class_146720890 *class_146720890::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146720890_vtbl *)((void *)&g_146720890));
    v1 = (void *)this->f0x58_64;
    v2 = this->f0x54_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (void *)this->f0x58_64;
    }
    this->f0x54_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    ((struct class_146720360 *)((struct class_146720360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
