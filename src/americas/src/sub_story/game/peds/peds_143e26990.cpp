#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e26990.h"
#include "americas/src/sub_story/game/system/system_14032aaa0.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655bc40 *sub_143e26990(void)
{
    struct class_14655bc40 *v1;

    v1 = (struct class_14655bc40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 8);
    if (v1 != NULL) {
        ((struct class_14655bc40 *)(v1))->ctor();
    }
    return v1;
}

void sub_143e269c0(uint64_t a1, struct class_14655bc40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655bc40 *)(a2))->ctor(); return;
}

struct class_14655bc40 *class_14655bc40::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_8 = 0;
    this->vt = ((struct class_14655bc40_vtbl *)((void *)&g_14655bc40));
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)((void *)this)) + 88) = 0;
    *(ptr_u *)(((char *)((void *)this)) + 48) = (void *)&g_14655bc40;
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)((void *)this)) + 136) = 0;
    *(ptr_u *)(((char *)((void *)this)) + 96) = (void *)&g_14655bc60;
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)((void *)this)) + 184) = 0;
    *(ptr_u *)(((char *)((void *)this)) + 144) = (void *)&g_14655bc60;
    return this;
}
