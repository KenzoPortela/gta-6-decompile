#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c57c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/audio/audio_141162450.h"
#include "americas/src/sub_story/game/audio/audio_141233b40.h"
#include "americas/src/sub_story/game/streaming/streaming_141949b50.h"
#include "americas/src/sub_story/game/streaming/streaming_14194b0a0.h"
#include "americas/src/sub_story/game/audio/audio_141cf08a0.h"
#include "americas/src/sub_story/game/audio/audio_141fed5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/frontend/frontend_145809ad0.h"

struct class_1463b57f0 *class_1463b57f0::vf3(uint32_t a2)
{
    struct s_141c57c90_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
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

void class_1463b57f0::ctor_2()
{
    uint32_t v1, v3, v4, v5, v9, v10, v11, v13, v15;
    struct s_141c57d70_32 *v2;
    void *v6, *v7;
    struct s_141c57d70_33 *v8;
    uint64_t v12, v14, v16;
    bool v17;
    struct s_14194b300_0 *v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;

    this->vt = ((struct class_1463b57f0_vtbl *)((void *)&g_1463b57f0));
    this->vf40();
    sub_141162450(((char *)((void *)this)) + 0x2950, 3000);
    v1 = this->f0x2988_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147f0aa30));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
                    sub_145809ad0(((struct s_14151d2b0_0 *)(v7)));
                    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f0aa30));
                    v9 = ((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32;
                    v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
                    v11 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
                    v12 = v8->f0x20_64;
                    v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                    v14 = v11 & 0x1ffff;
                    v15 = v11 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0x1ffff) | v15;
                        v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v14) + 0x100000000);
                        v17 = v12 == v16;
                        if (v12 != v16) {
                            v12 = v17 ? v12 : v16;
                        } else {
                            break;
                        }
                    }
                    if (v8->f0x18_64 != 0) {
                        sub_140189080(v8, v7);
                    }
                }
            }
        }
    }
    this->f0x2988_32 = 0x1ffff;
    v18 = (struct s_14194b300_0 *)this->f0x29b8_64;
    if (v18 != NULL) {
        sub_14194b300(v18);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 64);
    }
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2a88)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2a70)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2a58)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2a40)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2a28)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2a10)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x29f8)));
    v19 = (struct s_1450cb0e0_0 *)this->f0x2978_64;
    if (v19 != NULL) {
        sub_1450cb0e0(v19, ((char *)((void *)this)) + 0x2978);
    }
    this->f0x2978_64 = 0;
    v20 = (struct s_1450cb0e0_0 *)this->f0x2970_64;
    if (v20 != NULL) {
        sub_1450cb0e0(v20, ((char *)((void *)this)) + 0x2970);
    }
    this->f0x2970_64 = 0;
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->ctor_2(); return;
}
