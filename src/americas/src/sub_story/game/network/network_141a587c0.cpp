#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a587c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_141951f40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

struct class_146215810 *class_146215810::ctor(void *a2)
{
    uint32_t v1, v3, v4;
    struct s_141a587c0_32 *v2;
    void *v5;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_146215810_vtbl *)((void *)&g_146215810));
    this->f0xb8_32 = *(uint32_u *)a2;
    this->f0xd0_8 = 0;
    v1 = *(uint32_u *)a2;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    local_28 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
                    sub_144dc3790(&local_28, &local_38);
                    *(uint128_t *)(((char *)((void *)this)) + 192) = local_38;
                    return this;
                }
            }
        }
    }
    local_38 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 192) = local_38;
    return this;
}
