#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430115f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1430115e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/audio/audio_1451ad0e0.h"

struct class_1463b70b0 *class_1463b70b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_1463b70b0::vf1(void *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_38[32];

    *(v256_u *)local_38 = *(v256_u *)a2;
    sub_1451ad0a0(((struct s_14012ea30_0 *)(local_38)), this->f0x8_32);
    v1 = sub_1451ad0e0(((struct s_14012ea30_0 *)(local_38)), this->f0xc_32, this->f0x10_32, 0);
    v2 = (void *)this->f0x18_64;
    if (v2 == NULL) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return VCALL(v2, 1)(v2, a2);
}

struct class_14659e650 *class_1463b70b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a933b8));
}

void class_1463b70b0::dtor()
{
    void *v1;

    this->vt = ((struct class_1463b70b0_vtbl *)((void *)&g_1463b70b0));
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
