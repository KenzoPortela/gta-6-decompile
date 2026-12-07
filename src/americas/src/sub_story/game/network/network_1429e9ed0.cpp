#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429e9ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14181b0c0.h"
#include "americas/src/sub_story/game/audio/audio_1419a22c0.h"

struct class_146309b80 *class_146309b80::ctor(struct s_1400aec80_1 *a2)
{
    struct s_1429e9ed0_32 *v1;

    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(17, 0x1ffff);
    this->vt = ((struct class_146309b80_vtbl *)((void *)&g_146309b80));
    v1 = (struct s_1429e9ed0_32 *)((void * (*)(FD_ANYARGS))sub_1419a2c20)(*(uint64_u *)&g_14ab6c900, a2, 255);
    if (v1 != NULL) {
        this->f0x10_32 = v1->f0x9c_32;
    }
    return this;
}

uint64_t class_146309b80__vf2(void)
{
    return 0x1ffff;
}

struct class_146309b80 *class_146309b80::vf3()
{
    uint64_t v1, v3, v4, v5, v6, v9, v12, v13, v14, v17;
    struct s_1429e9f30_32 *v2;
    bool v7, v15;
    uint32_t v8, v16;
    void *v10, *v18;
    struct class_146309b80 *v11;

    v1 = this->vt->vf6(this);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24d78));
    v3 = v2->f0x20_64;
    if ((uint8_t)v1 == 0) {
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) {
                __trap("bp");
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 != v6) {
                v3 = v7 ? v3 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v9 = v2->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
        v10 = (void *)v2->f0x0_64;
        if (v10 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146309b80 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v11);
        }
        ((struct class_146309480 *)((struct class_146309480 *)v11))->ctor(this->f0x8_16, this->f0x10_32);
    } else {
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) {
                __trap("bp");
            }
            v12 = (uint64_t)(uint32_t)v3 << 2;
            v13 = (*(uint32_u *)(v2->f0x28_64 + v12) & 0xffffff) | (v3 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v13);
            v15 = v3 == v14;
            if (v3 != v14) {
                v3 = v15 ? v3 : v14;
            } else {
                break;
            }
        }
        v16 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v17 = v2->f0x28_64 + v12;
        *(uint32_u *)v17 = *(uint32_u *)v17 | v2->f0x30_32;
        v18 = (void *)v2->f0x0_64;
        if (v18 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146309b80 *)(((char *)(v18)) + v2->f0x8_32 * (uint32_t)v3));
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v11);
        }
        ((struct class_146309480 *)((struct class_146309480 *)v11))->ctor_2(this->f0x8_16, ((struct s_1404372d0_0 *)(((char *)((void *)this)) + 24)));
    }
    v11->vt = ((struct class_146309b80_vtbl *)((void *)&g_146309b80));
    return v11;
}
