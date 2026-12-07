#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417545c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9f3a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"

uint64_t class_146630840__vf1(uint64_t a1, uint64_t a2)
{
    struct s_1417545c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2f918)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2f910));
    if (v1->f0xc_32 != v1->f0x10_32) {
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
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_14662ef90 *)((struct class_14662ef90 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2f918)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2f918)));
    return (uint64_t)v10;
}

struct class_14662ef90 *class_14662ef90::ctor(uint64_t a2)
{
    ((struct class_14662ee70 *)((struct class_14662ee70 *)this))->ctor(a2);
    this->vt = ((struct class_14662ef90_vtbl *)((void *)&g_14662ef90));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 272)));
    this->f0x148_32 = 0;
    this->f0x14c_16 = this->f0x14c_16 | 0x7ff;
    this->f0x14e_8 = (this->f0x14e_8 & 0xe0) | 0xf;
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)this)) + 336)));
    this->f0x164_32 = 0;
    return this;
}

struct class_14662ee70 *class_14662ee70::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662ee70_vtbl *)((void *)&g_14662ee70));
    this->f0x68_32 = 0;
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)this)) + 108)));
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)this)) + 128)));
    this->f0x94_32 = 0;
    this->f0x98_16 = this->f0x98_16 | 0x7ff;
    this->f0x9a_8 = (this->f0x9a_8 & 0xe0) | 0xf;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 160)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 216)));
    return this;
}
