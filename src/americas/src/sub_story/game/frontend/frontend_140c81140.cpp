#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81140.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2eb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a986c0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

uint64_t class_14659d500__vf5(uint64_t a1, void *a2)
{
    void *v1, *v2, *v11;
    struct s_140c81140_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;

    v1 = ((char *)(a2)) + 16;
    v2 = (void *)sub_144e8f430(v1, *(uint32_u *)&g_14999e6cc);
    if (v2 == NULL) {
        if (sub_144e8f430(v1, *(uint32_u *)&g_14999e6cc) == 0) {
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e6b8));
            v4 = v3->f0x20_64;
            for (;;) {
                if ((uint32_t)v4 == 0xfffffe) break;
                v5 = (uint64_t)(uint32_t)v4 << 2;
                v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
                v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
                v8 = v4 == v7;
                if (v4 == v7) {
                    v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                    v10 = v3->f0x28_64 + v5;
                    *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                    v11 = (void *)v3->f0x0_64;
                    if (v11 == NULL) break;
                    v2 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                    if (v3->f0x18_64 != 0) {
                        sub_14004c030(v3, v2);
                    }
                    ((struct class_14659d500 *)((struct class_14659d500 *)v2))->ctor();
                    sub_145290d80(sub_144e3bfa0(a2), v2);
                    return (uint64_t)v2;
                }
                v4 = v8 ? v4 : v7;
            }
            __trap("bp");
        }
        v2 = NULL;
    }
    return (uint64_t)v2;
}

struct class_14659d500 *class_14659d500::ctor()
{
    this->vt = ((struct class_14659d500_vtbl *)((void *)&g_14659d500));
    sub_140c81260(((struct s_14066d780_0 *)(((char *)((void *)this)) + 8)));
    this->f0x48_64 = 0;
    this->f0x50_16 = 1;
    this->f0x58_64 = 0;
    return this;
}

struct s_140c81260_0 *sub_140c81260(struct s_140c81260_0 *a1)
{
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 48) = 0;
    return a1;
}
