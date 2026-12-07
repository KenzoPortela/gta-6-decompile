#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141196d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_140c1dcc0.h"
#include "americas/src/sub_story/game/scene/scene_141196f10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"

uint64_t class_1465ab810__vf1(uint64_t a1, uint64_t a2)
{
    struct s_141196d70_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abce058)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499f9ec0));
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
                ((struct class_1465a9830 *)((struct class_1465a9830 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce058)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce058)));
    return (uint64_t)v10;
}

struct class_1465a9830 *class_1465a9830::ctor(uint64_t a2)
{
    uint32_t v1;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1465a9830_vtbl *)((void *)&g_1465a9830));
    v1 = *(uint32_u *)&g_14abbef40;
    this->f0x6a_16 = 0;
    this->f0x68_8 = this->f0x68_8 & 0xf8;
    this->f0x8c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 108) = v256(0, 0, 0, 0);
    this->f0x94_32 = v1;
    this->f0x98_16 = 0;
    this->f0xe4_32 = 0;
    this->f0xe8_16 = this->f0xe8_16 | 0x7ff;
    this->f0xea_8 = (this->f0xea_8 & 0xe0) | 0xf;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0xffffffff00000000;
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0xffffffff00000000;
    this->f0x118_32 = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 288)));
    this->f0x158_64 = 0xffffffffffffffff;
    this->f0x160_64 = 0;
    this->vt->vf1(this);
    sub_141196f10(this);
    return this;
}
