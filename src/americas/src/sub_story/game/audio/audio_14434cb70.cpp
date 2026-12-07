#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14434cb70.h"
#include "americas/src/sub_story/game/scene/scene_14434c4d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e9580 *sub_14434cb70(void)
{
    struct class_1465e9580 *v1;

    v1 = (struct class_1465e9580 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        ((struct class_1465e7d80 *)((struct class_1465e7d80 *)v1))->ctor();
        v1->vt = ((struct class_1465e9580_vtbl *)((void *)&g_1465e9580));
    }
    return v1;
}

void sub_14434cbb0(uint64_t a1, struct class_1465e9580 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465e7d80 *)((struct class_1465e7d80 *)a2))->ctor();
        a2->vt = ((struct class_1465e9580_vtbl *)((void *)&g_1465e9580));
    }
    return;
}

struct class_1465e9580 *class_1465e9580::vf1()
{
    struct class_1465e9580 *v1;

    v1 = (struct class_1465e9580 *)sub_144f97130(160);
    ((struct class_1465e7d80 *)((struct class_1465e7d80 *)v1))->ctor();
    v1->vt = ((struct class_1465e9580_vtbl *)((void *)&g_1465e9580));
    v1->f0xc_8 = this->f0xc_8;
    v1->f0x8_32 = this->f0x8_32;
    v1->f0x10_32 = this->f0x10_32;
    *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 32);
    *(uint128_t *)(((char *)((void *)v1)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
    *(uint128_t *)(((char *)((void *)v1)) + 64) = *(uint128_t *)(((char *)((void *)this)) + 64);
    *(uint128_t *)(((char *)((void *)v1)) + 80) = *(uint128_t *)(((char *)((void *)this)) + 80);
    *(uint128_t *)(((char *)((void *)v1)) + 96) = *(uint128_t *)(((char *)((void *)this)) + 96);
    *(uint128_t *)(((char *)((void *)v1)) + 112) = *(uint128_t *)(((char *)((void *)this)) + 112);
    *(uint128_t *)(((char *)((void *)v1)) + 128) = *(uint128_t *)(((char *)((void *)this)) + 128);
    *(uint128_t *)(((char *)((void *)v1)) + 144) = *(uint128_t *)(((char *)((void *)this)) + 144);
    return v1;
}
