#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f1d4c0.h"
#include "americas/src/sub_story/game/text/text_1403dfee0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/weapons/weapons_141925980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146398ce0::ctor_2()
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->f0xba0_64 = (uint64_t)&g_1463a4540;
    this->f0xc20_64 = 128;
    sub_1403dfee0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 3088)));
    v1 = this->f0xc18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xc18_64 = 0;
    this->f0xba0_64 = (uint64_t)&g_146398ce0;
    this->f0xbc8_64 = (uint64_t)&g_146302d80;
    if (this->f0xbd5_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 3016)));
    }
    this->f0xaf0_64 = (uint64_t)&g_146398ce0;
    this->f0xb18_64 = (uint64_t)&g_146302d80;
    if (this->f0xb25_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 2840)));
    }
    this->f0xa50_64 = (uint64_t)&g_146398ce0;
    this->f0xa78_64 = (uint64_t)&g_146302d80;
    if (this->f0xa85_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 2680)));
    }
    this->f0x950_64 = (uint64_t)&g_146398d20;
    sub_1403dfee0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 2592)));
    v2 = this->f0xa28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xa28_64 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 2576)));
    v3 = this->f0xa18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xa18_64 = 0;
    this->f0x950_64 = (uint64_t)&g_146398ce0;
    this->f0x978_64 = (uint64_t)&g_146302d80;
    if (this->f0x985_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 2424)));
    }
    this->f0x8c0_64 = (uint64_t)&g_146398d10;
    if (this->f0x942_16 != 0) {
        v4 = this->f0x938_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    this->f0x8c0_64 = (uint64_t)&g_146398ce0;
    this->f0x8e8_64 = (uint64_t)&g_146302d80;
    if (this->f0x8f5_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 2280)));
    }
    this->f0x700_64 = (uint64_t)&g_146398d00;
    this->f0x774_32 = 0;
    v5 = this->f0x778_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x770_32 = 0;
    this->f0x778_64 = 0;
    this->f0x700_64 = (uint64_t)&g_146398ce0;
    this->f0x728_64 = (uint64_t)&g_146302d80;
    if (this->f0x735_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 1832)));
    }
    this->f0x540_64 = (uint64_t)&g_146398d00;
    this->f0x5b4_32 = 0;
    v6 = this->f0x5b8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x5b0_32 = 0;
    this->f0x5b8_64 = 0;
    this->f0x540_64 = (uint64_t)&g_146398ce0;
    this->f0x568_64 = (uint64_t)&g_146302d80;
    if (this->f0x575_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 1384)));
    }
    this->f0x2a0_64 = (uint64_t)&g_146398ce0;
    this->f0x2c8_64 = (uint64_t)&g_146302d80;
    if (this->f0x2d5_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 712)));
    }
    this->vt = ((struct class_146398ce0_vtbl *)((void *)&g_146398ce0));
    this->f0x28_64 = (uint64_t)&g_146302d80;
    if (this->f0x35_8 != 1) {
        return;
    }
    sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 40))); return;
}
