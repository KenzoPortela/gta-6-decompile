#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141979b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141979c70.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

struct class_1465cab00 *class_1465cab00::vf3(uint32_t a2)
{
    struct s_141979b40_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465cab00::ctor()
{
    struct s_141979c20_32 *v1;
    uint64_t v2;

    this->vt = ((struct class_1465cab00_vtbl *)((void *)&g_1465cab00));
    v1 = (struct s_141979c20_32 *)sub_144ecff10(((struct s_140051d40_34 *)(this->f0x8_64)));
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_14074f4f0(v1->f0x9c_32)));
        if (v2 != 0) {
            sub_1409c72e0(((void *)(v2)));
        }
    }
    sub_141979c70(((char *)((void *)this)) + 32); return;
}
