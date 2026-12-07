#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419fe1a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/audio/audio_141015a20.h"
#include "americas/src/sub_story/game/script/script_1419fe2c0.h"

struct class_1465cab90 *class_1465d5bb0__vf4(uint64_t a1, struct s_140ca9cc0_1 *a2)
{
    struct s_1419fe1a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465cab90 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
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
            v10 = ((struct class_1465cab90 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465cab90 *)(v10))->ctor(a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465cab90 *class_1465cab90::ctor(struct s_1400095e0_35 *a2)
{
    ((struct class_1465cab40 *)((struct class_1465cab40 *)this))->ctor_2(a2);
    this->vt = ((struct class_1465cab90_vtbl *)((void *)&g_1465cab90));
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0xff7fffffff7fffff;
    this->f0xa0_64 = 0xff7fffff;
    this->f0xa8_64 = 0;
    this->f0xb0_32 = 0x1ffff;
    this->f0xb4_8 = this->f0xb4_8 & 0xfc;
    this->f0xb8_64 = 0xbf80000000000000;
    return this;
}
