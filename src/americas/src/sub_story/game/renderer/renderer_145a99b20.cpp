#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99b20.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_141b8b850.h"
#include "americas/src/sub_story/game/script/script_1436453a0.h"

uint64_t class_14647dc60::vf1(void *a2)
{
    struct class_14647e580 *v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   != 0) {
        v1 = (struct class_14647e580 *)sub_1408e6090();
        if (v1 != NULL) {
            ((struct class_14647e580 *)(v1))->ctor(this, a2);
            return (uint64_t)v1;
        }
    }
    return 0;
}

struct class_14647e580 *class_14647e580::ctor(struct class_14647dc60 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14647e580_vtbl *)((void *)&g_14647e580));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    return this;
}
