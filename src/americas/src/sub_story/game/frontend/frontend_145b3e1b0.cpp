#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3e1b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_141495710.h"
#include "americas/src/sub_story/game/frontend/frontend_1414958d0.h"
#include "americas/src/sub_story/game/network/network_141d654e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"

uint64_t class_146630750__vf1(uint64_t a1, uint64_t a2)
{
    struct s_145b3e1b0_32 *v1;
    struct class_14662e7b0 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a01e778)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e2f6f0));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_14662e7b0 *)sub_141d654e0();
        if (v2 != NULL) {
            ((struct class_14662e7b0 *)(v2))->ctor(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a01e778)));
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a01e778)));
    return (uint64_t)v2;
}

struct class_14662e7b0 *class_14662e7b0::ctor(uint64_t a2)
{
    uint8_t v1;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->vt = ((struct class_14662e7b0_vtbl *)((void *)&g_14662e7b0));
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)this)) + 120)));
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)this)) + 140)));
    this->f0xa0_32 = 0;
    this->f0xa4_16 = this->f0xa4_16 | 0x7ff;
    v1 = (this->f0xae_8 & 0xe0) | 0xf;
    this->f0xa6_8 = (this->f0xa6_8 & 0xe0) | 0xf;
    this->f0xa8_32 = 0;
    this->f0xac_16 = this->f0xac_16 | 0x7ff;
    this->f0xae_8 = v1;
    this->f0xb0_32 = 0;
    this->f0xb4_16 = this->f0xb4_16 | 0x7ff;
    this->f0xb6_8 = (this->f0xb6_8 & 0xe0) | 0xf;
    this->f0xb8_32 = 0;
    this->f0xbc_16 = this->f0xbc_16 | 0x7ff;
    this->f0xbe_8 = (this->f0xbe_8 & 0xe0) | 0xf;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 192)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 248)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 304)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 360)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 416)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 472)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 528)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 584)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 640)));
    return this;
}
