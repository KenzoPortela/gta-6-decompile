#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588e340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a85da0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b99cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420f9240.h"
#include "americas/src/sub_story/game/stats/stats_1438220d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

uint64_t class_146630480__vf1(uint64_t a1, uint64_t a2)
{
    struct s_14588e340_32 *v1;
    struct class_14662dfd0 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab56528)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e2f4b0));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_14662dfd0 *)sub_141b99cf0();
        if (v2 != NULL) {
            ((struct class_14662dfd0 *)(v2))->ctor(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab56528)));
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab56528)));
    return (uint64_t)v2;
}

struct class_14662dfd0 *class_14662dfd0::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662dfd0_vtbl *)((void *)&g_14662dfd0));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 104)));
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x96_8 = this->f0x96_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 144)), 0);
    this->f0xb2_64 = 0;
    this->f0xac_64 = 0;
    this->f0xc0_64 = (uint64_t)&g_149e2ff20;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0x4120000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0x41a00000;
    this->f0xd8_8 = 0;
    this->f0xdc_32 = 0x3f800000;
    this->f0xe0_64 = 0;
    this->f0xe5_64 = 0;
    this->f0xf0_8 = this->f0xf0_8 | 1;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0xffffffff00000000;
    this->f0x108_32 = 0;
    return this;
}
