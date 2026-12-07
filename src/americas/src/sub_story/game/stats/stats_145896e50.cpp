#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145896e50.h"
#include "americas/src/sub_story/game/peds/peds_14302e850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463bac58 *sub_145896e50(void)
{
    struct class_1463bac58 *v1;

    v1 = (struct class_1463bac58 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1463bac58 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463bac58 *class_1463bac58::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463bac58_vtbl *)((void *)&g_1463bac58));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 28) = v256(0, 0, 0, 0);
    this->f0x3c_64 = 0x3dcccccd;
    return this;
}
