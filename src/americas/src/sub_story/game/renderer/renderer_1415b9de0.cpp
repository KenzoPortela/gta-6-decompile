#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/script/script_140888be0.h"
#include "americas/src/sub_story/game/camera/camera_140b98de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/audio/audio_1411638e0.h"
#include "americas/src/sub_story/game/audio/audio_141364150.h"
#include "americas/src/sub_story/game/peds/peds_1414c5560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

struct class_1466a5770 *class_1466a5770::vf3(uint32_t a2)
{
    struct s_1415b9de0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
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

void class_1466a5770::ctor_2()
{
    struct s_1415b9ec0_32 *v1;
    struct s_1411638e0_0 *v2;
    struct s_1403de000_0 *v3, *v4;
    struct s_1415b9ec0_33 *v5;
    uint32_t v6, v8, v9, v10, v12, v16, v18, v19;
    uint64_t v7, v11, v13;
    bool v14;
    void *v15, *v17;

    this->vt = ((struct class_1466a5770_vtbl *)((void *)&g_1466a5770));
    v1 = (struct s_1415b9ec0_32 *)sub_144ecff10(((struct s_140051d40_34 *)(this->f0x8_64)));
    if (v1 != NULL) {
        v2 = (struct s_1411638e0_0 *)sub_1451cada0(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_1411638e0(v2, this) != 0) {
                sub_1413642d0(((struct s_140051d40_34 *)(this->f0x8_64)));
            }
        }
    }
    v3 = (struct s_1403de000_0 *)this->f0xb8_64;
    if (v3 != NULL) {
        sub_1403de000(v3, v1, 0, 1);
        v4 = (struct s_1403de000_0 *)this->f0xb8_64;
        if (v4 != NULL) {
            sub_140b98de0(((struct s_140b98de0_0 *)(v4)));
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feef08));
            v6 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
            v7 = v5->f0x20_64;
            v8 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0x7f000000) | v6) + 0x1000000;
            v9 = (v8 & 0x7f000000) != 0 ? v8 : (v6 & 0xffffff) | 0x1000000;
            v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            v11 = v9 & 0xffffff;
            v12 = v9 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v7 & 0xffffff) | v12;
                v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v11) + 0x100000000);
                v14 = v7 == v13;
                if (v7 != v13) {
                    v7 = v14 ? v7 : v13;
                } else {
                    break;
                }
            }
            if (v5->f0x18_64 != 0) {
                sub_140189080(v5, v4);
            }
        }
        this->f0xb8_64 = 0;
    }
    v15 = (void *)this->f0xd8_64;
    v16 = this->f0xd4_32;
    v17 = v15;
    v18 = v16;
    while (v18 != 0) {
        if (*(uint32_u *)v17 != 0) {
            v19 = v18 - 1;
            *(uint32_u *)v17 = 0;
            this->f0xd4_32 = v19;
            v18 = v19;
        }
        v17 = ((char *)(v17)) + 12;
    }
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    return;
}
