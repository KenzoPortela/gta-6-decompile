#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142975320.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98f90.h"
#include "americas/src/sub_story/game/streaming/streaming_14109a8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109aba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463036d0 *class_1463036d0::vf0(uint32_t a2)
{
    uint64_t v1, v4, v5, v8, v11, v16, v18, v20;
    void *v2, *v6, *v7, *v9;
    uint32_t v3, v10, v13, v14, v15, v17, v19;
    struct s_142975320_32 *v12;
    bool v21;

    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)this + 832)))->dtor();
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)this + 464)))->dtor();
    this->f0x124_32 = 0;
    v1 = this->f0x128_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    v2 = (void *)this->f0xe0_64;
    v3 = this->f0xdc_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            *(uint32_u *)(((char *)(v6)) + 12) = 0;
            v7 = ((char *)(v6)) + 16;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v6)) + 8) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 24;
        } while (v4 != v5);
        v2 = (void *)this->f0xe0_64;
    }
    this->f0xdc_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    this->f0x80_64 = (uint64_t)&g_146563820;
    v9 = (void *)this->f0xb8_64;
    v10 = this->f0xb4_32;
    if (v10 != 0) {
        v11 = ((uint64_t)v10 << 5) + ((uint64_t)v10 << 6);
        do {
            VCALL(v9, 0)(v9, 0);
            v9 = ((char *)(v9)) + 96;
            v11 = v11 - 96;
        } while (v11 != 0);
        v9 = (void *)this->f0xb8_64;
    }
    this->f0xb4_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab158));
    v13 = ((uint64_t)this - v12->f0x0_64) / v12->f0x8_32;
    v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    v15 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
    v16 = v12->f0x20_64;
    v17 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
    v18 = v15 & 0x1ffff;
    v19 = v15 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v12->f0x28_64 + (v18 << 2)) = ((uint32_t)v16 & 0x1ffff) | v19;
        v20 = atomic_cas64((uint64_t)&v12->f0x20_64, v16, ((v16 & 0xffffffff00000000) | v18) + 0x100000000);
        v21 = v16 == v20;
        if (v16 != v20) {
            v16 = v21 ? v16 : v20;
        } else {
            break;
        }
    }
    if (v12->f0x18_64 != 0) {
        sub_140189080(v12, this);
    }
    return this;
}
