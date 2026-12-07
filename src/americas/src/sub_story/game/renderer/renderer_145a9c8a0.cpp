#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9c8a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/renderer/renderer_1414167d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463425e0 *class_1463425e0::vf4()
{
    struct class_1463425e0 *v1;

    v1 = (struct class_1463425e0 *)sub_14130ca10();
    if (v1 != NULL) {
        ((struct class_1463425e0 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_1463425e0 *class_1463425e0::ctor_2(struct class_1463425e0 *a2)
{
    uint64_t v1, v2;
    struct s_145a9c8d0_32 *v3;
    struct s_145a9c8d0_33 *v4, *v5;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463425e0_vtbl *)((void *)&g_1463425e0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0;
    this->f0x12c_32 = a2->f0x12c_32;
    this->f0x130_32 = 0;
    this->f0x134_8 = 0;
    this->f0x138_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    this->f0x150_8 = a2->f0x150_8;
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)((uint64_t)this + 352)))->ctor_2(((struct s_141416500_1 *)(((char *)((void *)a2)) + 352)));
    sub_1414167c0(((struct s_140327920_32 *)(((char *)((void *)this)) + 1296)));
    this->f0x530_64 = a2->f0x530_64;
    *(uint128_u *)(((char *)((void *)this)) + 1352) = *(uint128_u *)(((char *)((void *)a2)) + 1352);
    this->f0x570_64 = 0;
    this->f0x578_16 = 0;
    this->f0x568_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1368) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x12;
    if ((*(uint8_t *)&g_14a955012 & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 0x40000);
    }
    if ((*(uint8_t *)&g_14a955092 & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 0x40000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    v3 = (struct s_145a9c8d0_32 *)a2->f0x570_64;
    if (v3 == NULL) {
        return this;
    }
    v4 = (struct s_145a9c8d0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v4 == NULL) {
        v5 = (struct s_145a9c8d0_33 *)this->f0x570_64;
        if (v5 == NULL) {
            return this;
        }
        this->f0x570_64 = 0;
    } else {
        v4->f0x0_64 = v3->f0x0_64;
        v4->f0x8_32 = v3->f0x8_32;
        memcpy(((char *)((void *)v4)) + 16, ((char *)((void *)v3)) + 16, 136);
        v5 = (struct s_145a9c8d0_33 *)this->f0x570_64;
        if (v5 == v4) {
            v5 = v4;
        } else {
            this->f0x570_64 = (uint64_t)v4;
            if (v5 == NULL) {
                return this;
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 160);
    return this;
}
