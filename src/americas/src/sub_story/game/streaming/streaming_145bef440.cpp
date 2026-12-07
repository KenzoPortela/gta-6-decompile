#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bef440.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1411acef0.h"
#include "americas/src/sub_story/game/audio/audio_1411ad0b0.h"
#include "americas/src/sub_story/game/network/network_141dea280.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"

uint64_t class_14662fbe0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_145bef440_32 *v1;
    struct class_14662abd0 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a01e738)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e2dd10));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_14662abd0 *)sub_141dea280();
        if (v2 != NULL) {
            ((struct class_14662abd0 *)(v2))->ctor(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a01e738)));
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a01e738)));
    return (uint64_t)v2;
}

struct class_14662abd0 *class_14662abd0::ctor(uint64_t a2)
{
    uint8_t v1, v2;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662abd0_vtbl *)((void *)&g_14662abd0));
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
    this->f0x88_32 = 0;
    this->f0x8c_16 = this->f0x8c_16 | 0x7ff;
    this->f0x8e_8 = (this->f0x8e_8 & 0xe0) | 0xf;
    this->f0x90_32 = 0;
    this->f0x94_16 = this->f0x94_16 | 0x7ff;
    this->f0x96_8 = (this->f0x96_8 & 0xe0) | 0xf;
    this->f0x98_32 = 0;
    this->f0x9c_16 = this->f0x9c_16 | 0x7ff;
    this->f0x9e_8 = (this->f0x9e_8 & 0xe0) | 0xf;
    this->f0xa0_32 = 0;
    this->f0xa4_16 = this->f0xa4_16 | 0x7ff;
    this->f0xa6_8 = (this->f0xa6_8 & 0xe0) | 0xf;
    this->f0xa8_32 = 0;
    this->f0xac_16 = this->f0xac_16 | 0x7ff;
    this->f0xae_8 = (this->f0xae_8 & 0xe0) | 0xf;
    this->f0xb0_32 = 0;
    this->f0xb4_16 = this->f0xb4_16 | 0x7ff;
    this->f0xb6_8 = (this->f0xb6_8 & 0xe0) | 0xf;
    this->f0xb8_32 = 0;
    this->f0xbc_16 = this->f0xbc_16 | 0x7ff;
    this->f0xbe_8 = (this->f0xbe_8 & 0xe0) | 0xf;
    this->f0xc0_32 = 0;
    this->f0xc4_16 = this->f0xc4_16 | 0x7ff;
    this->f0xc6_8 = (this->f0xc6_8 & 0xe0) | 0xf;
    this->f0xc8_32 = 0;
    this->f0xcc_16 = this->f0xcc_16 | 0x7ff;
    this->f0xce_8 = (this->f0xce_8 & 0xe0) | 0xf;
    this->f0xd0_32 = 0;
    this->f0xd4_16 = this->f0xd4_16 | 0x7ff;
    v2 = (this->f0xd6_8 & 0xe0) | 0xf;
    this->f0xd6_8 = v2;
    this->f0xd8_32 = 0;
    this->f0xdc_16 = this->f0xdc_16 | 0x7ff;
    this->f0xde_8 = (this->f0xde_8 & 0xe0) | 0xf;
    ((struct s_144f86de0_0 * (*)(FD_ANYARGS))sub_144f86dc0)(((char *)((void *)this)) + 224, v2, __noarg);
    return this;
}
