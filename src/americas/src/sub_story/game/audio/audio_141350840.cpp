#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141350840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/peds/peds_140bb08f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/network/network_145118560.h"

uint64_t class_146415e10::vf31()
{
    struct s_141350840_32 *v1;
    struct s_141350840_34 *v2;

    ((struct class_146415300 *)((struct class_146415300 *)this))->vf31();
    v1 = (struct s_141350840_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_141350840_32 *)sub_144dd79f0(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = ((struct s_141350840_34 *)(*(ptr_u *)(((char *)((void *)v1)) + 4584)));
            if (v2 != NULL) {
                v1 = (struct s_141350840_32 *)sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)v2)) + 8880)));
                *(uint64_u *)(((char *)((void *)v2)) + 8944) = 0x3f33333341700000;
                *(uint64_u *)(((char *)((void *)v2)) + 8952) = 0x3f80000040400000;
                v2->f0x2310_16 = 256;
                v2->f0x2312_8 = 0;
                v2->f0x231c_8 = 1;
                v2->f0x2314_64 = 0x3f33333300000000;
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t class_146415300::vf31()
{
    struct s_1413508c0_32 *v1;
    struct s_1413508c0_33 *v2;
    struct s_1413508c0_34 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_140bb08f0(this);
    if (this->f0x2d8_32 != 0) {
        sub_140255b70();
        this->f0x2dc_32 = this->f0x2d8_32;
        this->f0x2d8_32 = 0;
    }
    v1 = (struct s_1413508c0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1413508c0_33 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1413508c0_34 *)v2->f0x11e8_64;
            if (v3 != NULL) {
                v3->f0x2af8_32 = *(uint32_u *)&g_14a94f990;
                v3->f0x2afc_64 = 0x3e4ccccd;
                v3->f0x2b94_32 = 0xbf800000;
            }
        }
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    return ((uint64_t)(sub_144ecf9b0()));
}
