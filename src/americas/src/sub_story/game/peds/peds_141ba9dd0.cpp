#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ba9dd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_140c25970.h"
#include "americas/src/sub_story/game/script/script_140c25b30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

uint64_t class_14662ff70__vf1(uint64_t a1, uint64_t a2)
{
    struct s_141ba9dd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2ea78)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ea70));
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
                ((struct class_14662c270 *)((struct class_14662c270 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2ea78)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2ea78)));
    return (uint64_t)v10;
}

struct class_14662c270 *class_14662c270::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662c270_vtbl *)((void *)&g_14662c270));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 152)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 208)));
    this->f0x10e_8 = this->f0x10e_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 264)), 0);
    this->f0x116_8 = this->f0x116_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 272)), 0);
    this->f0x11e_8 = this->f0x11e_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 280)), 0);
    this->f0x126_8 = this->f0x126_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 288)), 0);
    this->f0x12e_8 = this->f0x12e_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 296)), 0);
    this->f0x136_8 = this->f0x136_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 304)), 0);
    this->f0x13e_8 = this->f0x13e_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 312)), 0);
    this->f0x140_32 = 0;
    this->f0x144_16 = this->f0x144_16 | 0x7ff;
    this->f0x146_8 = (this->f0x146_8 & 0xe0) | 0xf;
    this->f0x148_32 = 0;
    this->f0x154_64 = 0;
    this->f0x15c_32 = 2;
    *(uint128_u *)(((char *)((void *)this)) + 352) = 0;
    this->f0x170_64 = 0;
    this->f0x178_32 = 1;
    this->f0x17c_8 = this->f0x17c_8 & 0xe0;
    return this;
}
