#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141fbbf00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/script/script_14157f6b0.h"
#include "americas/src/sub_story/game/system/system_1416f7450.h"

struct class_146309480 *class_146622f10::vf3()
{
    struct s_141fbbf00_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v11, *v12, *v13;
    struct class_146309480 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24d78));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146309480 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146309480 *)(v10))->ctor(this->f0x8_16, this->f0x10_32);
            v11 = ((char *)((void *)v10)) + 56;
            v12 = ((char *)((void *)v10)) + 72;
            v10->vt = ((struct class_146309480_vtbl *)((void *)&g_146622f10));
            *(uint64_u *)v11 = 0;
            *(uint16_u *)(((char *)((void *)v10)) + 64) = 1;
            *(uint32_u *)v12 = 0;
            v13 = ((char *)((void *)v10)) + 76;
            *(uint8_t *)v13 = 0;
            sub_14157f9f0(((struct s_140324ed0_0 *)(v11)), ((struct s_140119bf0_0 *)(((char *)((void *)this)) + 56)));
            sub_1409ab8a0(((struct s_1404dfad0_0 *)(v12)), ((struct s_140080650_0 *)(((char *)((void *)this)) + 72)));
            *(uint16_u *)(((char *)((void *)v10)) + 74) = this->f0x4a_16;
            *(uint8_t *)v13 = this->f0x4c_8;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
