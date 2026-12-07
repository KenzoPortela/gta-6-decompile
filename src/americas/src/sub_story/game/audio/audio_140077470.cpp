#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140077470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/audio/audio_1400771c0.h"
#include "americas/src/sub_story/game/audio/audio_140077240.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/network/network_141c8c450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/network/network_1452d5720.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct class_14652c420 *class_14652c420::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v6, *v9;
    uint32_t v2, v10, v14, v15, v16, v18, v20;
    struct s_1452d56f0_0 *v3;
    uint64_t v4, v8, v12, v17, v19, v21;
    struct s_1452e2b10_0 *v7;
    struct class_14652c0d8 *v11;
    struct s_140077470_32 *v13;
    bool v22;

    this->vt = ((struct class_14652c420_vtbl *)((void *)&g_14652c420));
    v1 = (void *)this->f0xd8_64;
    v2 = this->f0xd4_32;
    if (v2 != 0) {
        v3 = ((struct s_1404dfad0_0 *)(((char *)(v1)) + 160));
        v4 = (uint64_t)v2 * 168;
        for (;;) {
            v5 = ((char *)((void *)v3)) - 144;
            *(ptr_u *)v5 = (void *)&g_14652c0d8;
            sub_1452d5720(((struct s_14075e3e0_0 *)(v5)));
            sub_1452d56f0(v3);
            *(uint64_u *)(((char *)((void *)v3)) - 80) = 16;
            v6 = ((char *)((void *)v3)) - 112;
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
            if (v7 != NULL) {
                sub_1452e2b10(v7, *(uint16_u *)(((char *)((void *)v3)) - 120));
            }
            *(uint64_u *)v6 = 0;
            v3 = ((struct s_1404dfad0_0 *)(((char *)((void *)v3)) + 168));
            v8 = v4 - 168;
            if (v4 == 168) break;
            v4 = v8;
        }
        v1 = (void *)this->f0xd8_64;
    }
    this->f0xd4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    v9 = (void *)this->f0xc8_64;
    v10 = this->f0xc4_32;
    if (v10 != 0) {
        v11 = ((struct class_14652c0d8 *)(((char *)(v9)) + 40));
        v12 = (uint64_t)v10 * 200;
        do {
            ((struct class_14652c0d8 *)(v11))->ctor_2();
            v11 = ((struct class_14652c0d8 *)(((char *)((void *)v11)) + 200));
            v12 = v12 - 200;
        } while (v12 != 0);
        v9 = (void *)this->f0xc8_64;
    }
    this->f0xc4_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    ((struct class_14652c220 *)((struct class_14652c220 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_149275070));
    v14 = ((uint64_t)this - v13->f0x0_64) / v13->f0x8_32;
    v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    v16 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
    v17 = v13->f0x20_64;
    v18 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
    v19 = v16 & 0x1ffff;
    v20 = v16 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v13->f0x28_64 + (v19 << 2)) = ((uint32_t)v17 & 0x1ffff) | v20;
        v21 = atomic_cas64((uint64_t)&v13->f0x20_64, v17, ((v17 & 0xffffffff00000000) | v19) + 0x100000000);
        v22 = v17 == v21;
        if (v17 != v21) {
            v17 = v22 ? v17 : v21;
        } else {
            break;
        }
    }
    if (v13->f0x18_64 != 0) {
        sub_140189080(v13, this);
    }
    return this;
}
