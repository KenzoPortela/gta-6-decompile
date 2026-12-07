#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141626060.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a0d490.h"
#include "americas/src/sub_story/game/scene/scene_14133cec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a5be0.h"

uint64_t class_146542c30::vf1(void *a2)
{
    struct s_141626060_32 *v1;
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
                ((struct class_1466a58a0 *)((struct class_1466a58a0 *)v10))->ctor_2(this, a2);
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return 0;
}

struct class_1466a58a0 *class_1466a58a0::ctor_2(struct class_146542c30 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1466a58a0_vtbl *)((void *)&g_1466a58a0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x30_64 = 0x3f80000000000000;
    this->f0x38_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    sub_14133cec0(((char *)((void *)this)) + 80);
    this->f0x58_32 = a2->f0x10_32;
    *(uint128_u *)(((char *)((void *)this)) + 96) = *(uint128_t *)&g_14abb6900;
    this->f0x74_16 = 0;
    this->f0x70_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 132) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x94_64 = 0x3f8000003f800000;
    this->f0x9c_32 = 0xbf800000;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 160)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 184)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 208)));
    return this;
}
