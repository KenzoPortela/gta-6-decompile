#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141221d10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/system/system_1406f7060.h"
#include "americas/src/sub_story/game/network/network_141221e80.h"
#include "americas/src/sub_story/game/network/network_141221ec0.h"

void sub_141221d10(struct s_141221d10_0 *a1, void *a2, uint64_t a3, void *a4)
{
    struct class_1463d6590 *v1, *v2, *v3, *v4, *v14;
    struct s_141221d10_32 *v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    uint32_t v11;
    void *v13;

    v1 = (struct class_1463d6590 *)a1->f0x380_64;
    if (v1 != NULL) {
        v1->vt->vf5(v1, ((char *)((void *)a1)) + 432);
        if (a4 != NULL) {
            v2 = (struct class_1463d6590 *)a1->f0x380_64;
            v2->vt->vf7(v2, a4);
        }
        v3 = (struct class_1463d6590 *)a1->f0x380_64;
        v3->vt->vf8(v3, a1);
        v4 = (struct class_1463d6590 *)a1->f0x380_64;
        if (v4 != NULL) {
            v4->vt->vf17(v4, 1);
        }
        a1->f0x380_64 = 0;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((struct class_1463d6590 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_1463d67a0 *)((struct class_1463d67a0 *)v14))->ctor(((uint64_t)(a2)), a3);
            a1->f0x380_64 = (uint64_t)v14;
            return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

struct class_1463d67a0 *class_1463d67a0::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1463d6590 *)((struct class_1463d6590 *)this))->ctor(0x71c21326, a2, ((void *)(a3)));
    this->vt = ((struct class_1463d67a0_vtbl *)((void *)&g_1463d67a0));
    this->f0x48_64 = 0;
    sub_141221e80(((struct s_140030e40_0 *)(((char *)((void *)this)) + 80)));
    this->f0x90_32 = 2;
    this->f0x94_64 = 0;
    return this;
}
