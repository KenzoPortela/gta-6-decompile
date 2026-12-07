#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419674a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c73520.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/network/network_14190e0a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

uint64_t class_1461df220__vf1(uint64_t a1, uint64_t a2)
{
    struct s_1419674a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e576a0)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a4620));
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
                ((struct class_1461dc550 *)((struct class_1461dc550 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e576a0)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e576a0)));
    return (uint64_t)v10;
}

struct class_1461dc550 *class_1461dc550::ctor(uint64_t a2)
{
    uint8_t v1;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1461dc550_vtbl *)((void *)&g_1461dc550));
    this->f0x68_32 = 0;
    this->f0x6c_16 = this->f0x6c_16 | 0x7ff;
    v1 = (this->f0x76_8 & 0xe0) | 0xf;
    this->f0x6e_8 = (this->f0x6e_8 & 0xe0) | 0xf;
    this->f0x70_32 = 0;
    this->f0x74_16 = this->f0x74_16 | 0x7ff;
    this->f0x76_8 = v1;
    this->f0x78_32 = 0;
    this->f0x7c_16 = this->f0x7c_16 | 0x7ff;
    this->f0x7e_8 = (this->f0x7e_8 & 0xe0) | 0xf;
    this->f0x80_32 = 0;
    this->f0x84_16 = this->f0x84_16 | 0x7ff;
    this->f0x86_8 = (this->f0x86_8 & 0xe0) | 0xf;
    ((struct s_1452b3070_0 * (*)(FD_ANYARGS))sub_1452b3070)(((char *)((void *)this)) + 144, v1);
    this->f0x430_64 = 0xffffffffffffffff;
    this->f0x438_32 = 0;
    sub_1452b3070(((struct s_1402232b0_2 *)(((char *)((void *)this)) + 1088)));
    this->f0x7e0_64 = 0xffffffffffffffff;
    this->f0x7e8_32 = 0;
    sub_1452b3070(((struct s_1402232b0_2 *)(((char *)((void *)this)) + 2032)));
    this->f0xb90_64 = 0xffffffffffffffff;
    this->f0xb98_32 = 0;
    sub_1452b3070(((struct s_1402232b0_2 *)(((char *)((void *)this)) + 2976)));
    this->f0xf40_64 = 0xffffffffffffffff;
    this->f0xf48_32 = 0;
    sub_1410aaf20(((char *)((void *)this)) + 3920);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 104)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 112)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 120)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 128)), 0);
    return this;
}
