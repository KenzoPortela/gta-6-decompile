#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142aa1680.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/script/script_140e12350.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/audio/audio_142aa1640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

int32_t class_14631f4f0::vf4(struct s_140188290_32 *a2, struct s_140014c60_34 *a3)
{
    uint64_t v1, v2, v7;
    uint32_t v3, v5;
    void *v4;
    struct s_140e12630_0 *v6;
    uint8_t local_1f8[228];
    uint8_t local_d8[184];

    v1 = ((uint64_t)(sub_1416cf710(a2)));
    if (v1 != 0) {
        v2 = a3->f0x18_64;
        sub_142a9dc20(((struct class_14631d8c0 *)(this)), a2, ((void *)(v1)), ((void *)(v2)), v2 != v1, 0);
    }
    this->f0x10_32 = 10;
    this->f0x1c_32 = 0x44bb8000;
    v3 = this->f0x20_32;
    this->f0x28_8 = v3 >> 31;
    this->f0x29_8 = (int32_t)v3 > -1;
    this->f0x2a_8 = 1;
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_1f8)));
    v4 = ((char *)((void *)a3)) + 16;
    if ((uint8_t)sub_142a9a2d0(((struct class_14631f360 *)(this)), v4, ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_1408b1e60_1 *)(local_1f8))) == 0) {
        v5 = 0;
    } else {
        v6 = (struct s_140e12630_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1403da470(v6) != 2);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v7 = *(uint64_u *)&local_1f8[216];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    return v5;
}
