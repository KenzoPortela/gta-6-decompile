#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e67d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddd320.h"
#include "americas/src/sub_story/game/task/ai_1423640a0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int8_t class_1461f7b18::sub_1424e67d0(struct s_1400016d0_33 *a2, uint8_t a3)
{
    struct class_1461f7b18 *self = this;
    uint32_t v1, v3, v4, v8, v9, v13;
    uint64_t v2, v6, v10, v11;
    bool v5;
    void *v7;
    struct s_1424e67d0_33 *v12;

    v1 = self->f0x8_32;
    v2 = self->f0x18_32;
    for (;;) {
        v3 = (uint32_t)(v2 + 1) % v1;
        v4 = atomic_cas32((uint64_t)&self->f0x18_32, (uint32_t)v2, v3);
        v5 = (uint32_t)v2 == v4;
        v6 = v5 ? (uint64_t)(uint32_t)v2 : (uint64_t)v4;
        if ((uint32_t)v2 != (uint32_t)v6) {
            v2 = v6;
        } else {
            break;
        }
    }
    v7 = (void *)self->f0x10_64;
    v8 = v1 - 1;
    v9 = v3 - 1;
    v10 = v9 >= v8 ? v8 : v9;
    if (v7 == NULL) {
        __trap("bp");
    }
    v11 = ((uint64_t)(((char *)(sub_144db6340(a2->f0x9c_32))) + 1696));
    *(uint8_t *)v11 = *(uint8_t *)v11 | 8;
    if (a3 == 0) {
        sub_1423640a0(a2);
    } else {
        sub_140ddd320(a2);
    }
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v13 = (uint32_t)(((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    *(uint32_u *)(((char *)(v7)) + (v10 << 2)) = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    return v7 != NULL;
}
