#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b5e30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1d90.h"
#include "americas/src/sub_story/game/peds/peds_1442cdb60.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"

uint64_t class_1465ccda0::vf1(void *a2)
{
    struct class_1465ccdf0 *v1;

    if (a2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   != 0) {
            v1 = (struct class_1465ccdf0 *)sub_1408e6090();
            if (v1 != NULL) {
                ((struct class_1465ccdf0 *)(v1))->ctor(this, a2);
                return (uint64_t)v1;
            }
        }
    }
    return 0;
}

struct class_1465ccdf0 *class_1465ccdf0::ctor(struct class_1465ccda0 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465ccdf0_vtbl *)((void *)&g_1465ccdf0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 60) = 0;
    this->f0x4c_8 = this->f0x4c_8 & 0xfc;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 80)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 104)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 128)));
    return this;
}
