#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c12ca0.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_14040b420.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/task/ai_140fded90.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/network/network_1412132c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/frontend/frontend_1419992b0.h"
#include "americas/src/sub_story/game/task/ai_141b5a8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce59e0.h"
#include "americas/src/sub_story/game/task/ai_1449b0690.h"
#include "americas/src/sub_story/game/task/ai_1449c6f60.h"
#include "americas/src/sub_story/game/task/ai_1449e5100.h"
#include "americas/src/sub_story/game/task/ai_1449f22b0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"

uint64_t sub_145c12ca0(struct s_145c12ca0_0 *a1)
{
    void *v1;
    uint32_t v2;
    int32_t v3;
    struct class_1466c1a00 *v4;
    uint32_t local_16c;
    uint128_t local_168;
    uint8_t local_158[216];

    ((struct class_146714218 *)((struct class_146714218 *)local_158))->ctor();
    sub_14126a770(((struct s_140fdecc0_1 *)(local_158)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        local_168 = *(uint128_t *)v1;
        sub_1452fe1a0(local_158, &local_168);
    }
    v2 = a1->f0x28_32;
    if (*(uint32_u *)&local_158[64] != v2) {
        *(uint32_u *)&local_158[64] = v2;
    }
    *(uint32_u *)&local_158[92] = a1->f0xcc_32;
    *(uint32_u *)&local_158[212] = a1->f0x2c_32;
    v3 = a1->f0x8_32;
    if (v3 != 8) {
        if (v3 > 11) {
            if (v3 == 33) {
                v4 = (struct class_1466c1a00 *)sub_14130ca10();
                if (v4 == NULL) {
                    return 0;
                }
                sub_1449b26b0(&local_16c, a1->f0x118_16);
                ((struct class_1466b03a0 *)((struct class_1466b03a0 *)v4))->ctor(((struct s_140fdecc0_1 *)(local_158)), local_16c);
                return (uint64_t)v4;
            }
            if (v3 == 14) {
                v4 = (struct class_1466c1a00 *)sub_14130ca10();
                if (v4 == NULL) {
                    return 0;
                }
                ((struct class_1466a8100 *)((struct class_1466a8100 *)v4))->ctor(((struct s_140fdecc0_1 *)(local_158)));
                return (uint64_t)v4;
            }
            if (v3 != 12) {
                v4 = (struct class_1466c1a00 *)sub_1449e5100(a1);
                return (uint64_t)v4;
            }
        } else if (v3 != 1 && v3 != 4) {
            v4 = (struct class_1466c1a00 *)sub_1449e5100(a1);
            return (uint64_t)v4;
        }
        v4 = (struct class_1466c1a00 *)sub_14130ca10();
        if (v4 != NULL) {
            ((struct class_1466af610 *)((struct class_1466af610 *)v4))->ctor(((struct s_140fdecc0_1 *)(local_158)), a1->f0x118_32);
            return (uint64_t)v4;
        }
    } else {
        if (!((v2 >> 21) & 1)) {
            *(uint32_u *)&local_158[64] = v2 | 0x200000;
        }
        v4 = (struct class_1466c1a00 *)sub_14130ca10();
        if (v4 != NULL) {
            ((struct class_1466afaa0 *)((struct class_1466afaa0 *)v4))->ctor_2(((struct class_146714218 *)(local_158)));
            return (uint64_t)v4;
        }
    }
    return 0;
}

struct class_1466afaa0 *class_1466afaa0::ctor_2(struct class_146714218 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(((struct s_140fdecc0_1 *)(a2)));
    this->vt = ((struct class_1466afaa0_vtbl *)((void *)&g_1466afaa0));
    this->f0x250_16 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1d3;
    if ((*(uint8_t *)&g_14a95504a & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x80000);
    }
    if ((*(uint8_t *)&g_14a9550ca & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x80000);
    }
    return this;
}
