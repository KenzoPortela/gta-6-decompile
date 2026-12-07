#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d98860.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814240.h"

struct class_1463dc760 *class_1463dc760::ctor()
{
    uint64_t v1;
    void *v2;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463dc760_vtbl *)((void *)&g_1463dc760));
    sub_145814240(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 16)));
    this->f0x57_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 52) = v256(0, 0, 0, 0);
    v1 = 160;
    do {
        v2 = ((char *)((void *)this)) + v1;
        *(uint64_u *)(((char *)(v2)) - 72) = 0;
        *(uint32_u *)(((char *)(v2)) - 64) = 0;
        *(uint128_u *)(((char *)(v2)) - 60) = 0;
        *(uint32_u *)(((char *)(v2)) - 44) = 0;
        *(uint16_u *)(((char *)(v2)) - 40) = 255;
        *(uint128_u *)(((char *)(v2)) - 32) = 0;
        *(uint128_u *)(((char *)(v2)) - 18) = 0;
        *(uint64_u *)v2 = 0;
        v1 = v1 + 80;
    } while (v1 != 0x13920);
    this->f0x13970_32 = 0;
    this->f0x13974_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 0x13938) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x138d8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x138f8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x13918) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x1394c) = v256(0, 0, 0, 0);
    return this;
}
