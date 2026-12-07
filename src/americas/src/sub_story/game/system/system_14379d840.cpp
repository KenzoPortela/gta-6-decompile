#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14379d840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14378d370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14650ad90 *sub_14379d840(void)
{
    struct class_14650ad90 *v1;

    v1 = (struct class_14650ad90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        ((struct class_14650ad90 *)(v1))->ctor();
    }
    return v1;
}

void sub_14379d870(uint64_t a1, struct class_14650ad90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14650ad90 *)(a2))->ctor(); return;
}

struct class_14650ad90 *class_14650ad90::ctor()
{
    void *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_14650ad90_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 5192;
    v3 = *(uint64_u *)v2;
    this->f0x8_32 = v3 != 0 ? this->f0x8_32 | 1 : 1;
    this->vt = ((struct class_14650ad90_vtbl *)((void *)&g_14650ad90));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(v256_u *)(((char *)((void *)this)) + 124) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    }
    return this;
}
