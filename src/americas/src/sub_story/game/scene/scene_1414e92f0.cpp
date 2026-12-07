#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1414e92f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_140a825c0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"

struct class_146477240 *class_146479330::vf1(struct s_1408e44d0_0 *a2)
{
    struct s_1414e92f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146477240 *v10;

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
            v10 = ((struct class_146477240 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146477240 *)(v10))->ctor(a2, this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_146477240 *class_146477240::ctor(struct s_1408e44d0_0 *a2, struct class_146479330 *a3)
{
    struct s_1414e9390_32 *v1;
    struct s_14532e230_0 *v2;
    uint64_t v3;

    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, a2);
    this->vt = ((struct class_146477240_vtbl *)((void *)&g_146477240));
    this->f0x18_64 = 0;
    this->f0x20_32 = a3->f0x10_32;
    this->f0x24_32 = 0xffffffff;
    if (a2 == NULL) {
        return this;
    }
    this->f0x24_32 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x299c2d7b);
    v1 = (struct s_1414e9390_32 *)sub_14020cc20(((struct s_1400016d0_33 *)(a2->f0x10_64)));
    if (v1 != NULL) {
        v2 = (struct s_14532e230_0 *)sub_144f013e0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_14532e230(v2)));
            if (v3 != 0) {
                this->f0x18_64 = v3 + 4576;
            }
        }
    }
    return this;
}
