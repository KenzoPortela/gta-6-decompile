#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b2d4c0.h"
#include "americas/src/sub_story/game/system/system_140f229f0.h"
#include "americas/src/sub_story/game/script/script_14100ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ecff0.h"

void sub_145b2d4c0(uint64_t a1, struct class_1463e2df0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e2df0 *)(a2))->ctor(); return;
}

struct class_1463e2df0 *class_1463e2df0::ctor()
{
    this->vt = ((struct class_1463e2df0_vtbl *)((void *)&g_1463e2df0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->f0x48_64 = 0;
    sub_14100ae10(((char *)((void *)this)) + 80);
    *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 201) = v256(0, 0, 0, 0);
    this->f0xea_16 = 0xffff;
    return this;
}
