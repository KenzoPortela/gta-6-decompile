#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14117a0a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8a80.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/camera/camera_1451621c0.h"
#include "americas/src/sub_story/game/camera/camera_1451621d0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2690.h"

uint64_t class_146542f60::vf1(void *a2)
{
    struct s_14117a0a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1466a5af0 *)((struct class_1466a5af0 *)v10))->ctor(this, a2);
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return 0;
}

struct class_1466a5af0 *class_1466a5af0::ctor(struct class_146542f60 *a2, void *a3)
{
    ((struct class_1466a57b0 *)((struct class_1466a57b0 *)this))->ctor(((struct class_146542b40 *)(a2)), ((uint64_t)(a3)));
    this->vt = ((struct class_1466a5af0_vtbl *)((void *)&g_1466a5af0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    return this;
}

struct class_1466a57b0 *class_1466a57b0::ctor(struct class_146542b40 *a2, uint64_t a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, ((void *)(a3)));
    this->vt = ((struct class_1466a57b0_vtbl *)((void *)&g_1466a57b0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x30_64 = (uint64_t)a2;
    this->f0x38_8 = 0;
    this->f0x3c_64 = 0;
    this->f0x44_32 = 0;
    sub_140a18990(((struct s_140a18990_0 *)(((char *)((void *)this)) + 80)));
    sub_140a18d00(((struct s_140a18d00_0 *)(((char *)((void *)this)) + 320)));
    sub_1452a2690(((struct s_1451621c0_0 *)(((char *)((void *)this)) + 400)));
    sub_14117a1f0(this);
    return this;
}

void sub_14117a1f0(struct class_1466a57b0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 400;
    a1->f0x1e0_32 = 0x9a5b381;
    a1->f0x1e6_16 = 3;
    a1->f0x1f0_16 = 517;
    a1->f0x1f2_8 = 4;
    a1->f0x1f6_32 = 0x4040404;
    sub_1451621d0(((struct s_1451621c0_0 *)(v1)), 1);
    sub_1451621c0(((struct s_1451621c0_0 *)(v1)), 1); return;
}
