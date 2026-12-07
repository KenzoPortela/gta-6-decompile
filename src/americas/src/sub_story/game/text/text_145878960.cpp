#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145878960.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/renderer/renderer_144301170.h"
#include "americas/src/sub_story/game/renderer/renderer_144301200.h"

uint64_t class_1465d4910::vf1(void *a2)
{
    struct class_1465c8660 *v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   != 0) {
        v1 = (struct class_1465c8660 *)sub_1408e6090();
        if (v1 != NULL) {
            ((struct class_1465c8660 *)(v1))->ctor(this, a2);
            return (uint64_t)v1;
        }
    }
    return 0;
}

struct class_1465c8660 *class_1465c8660::ctor(struct class_1465d4910 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c8660_vtbl *)((void *)&g_1465c8660));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x30_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    this->f0x70_64 = 0xffffffff;
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 184)));
    return this;
}
