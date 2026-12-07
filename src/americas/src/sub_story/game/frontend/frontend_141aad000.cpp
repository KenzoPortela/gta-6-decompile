#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141aad000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140c90ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_141266aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414daf60.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"

void *sub_141aad000(struct s_141aad000_0 *a1)
{
    void *v1, *v11;
    uint32_t v2, v9;
    struct s_141aad000_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;

    v1 = (void *)a1->f0x438_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = a1->f0x214_32;
    if ((uint8_t)sub_1414db0f0(v2, a1->f0x48e_8) == 0) {
        return NULL;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f03260));
    if (v3->f0xc_32 == v3->f0x10_32) {
        return NULL;
    }
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v1 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v1);
            }
            ((struct class_1463b8190 *)((struct class_1463b8190 *)v1))->ctor_2(a1->f0x184_32);
            a1->f0x438_64 = (uint64_t)v1;
            return v1;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

struct class_1463b8190 *class_1463b8190::ctor_2(uint32_t a2)
{
    ((struct class_1463b8160 *)((struct class_1463b8160 *)this))->ctor();
    this->vt = ((struct class_1463b8190_vtbl *)((void *)&g_1463b8190));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = a2;
    this->f0x40_8 = 255;
    this->f0x38_64 = (uint64_t)this + 80;
    this->f0x30_64 = 10;
    this->f0xf50_8 = 0;
    return this;
}
