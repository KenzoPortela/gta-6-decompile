#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fdef0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_144545bd0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/peds/peds_145316360.h"
#include "americas/src/sub_story/game/camera/camera_14549ce10.h"
#include "americas/src/sub_story/game/renderer/renderer_14575ad10.h"

int32_t class_14662c810::vf2()
{
    struct s_1413fdef0_33 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1413fdef0_35 *v4;
    uint8_t local_48[16];
    uint64_t local_38;

    v1 = ((struct s_1413fdef0_33 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (this->f0x68_32 == 2) {
        v2 = v1->f0x4_32 & 3;
        if (v2 == 1) {
            return sub_144545bd0(this);
        }
        return v2;
    }
    sub_14549ce10(this->f0x6c_64, 0x7585d45d);
    v3 = *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)(this->f0x68_32 != 0) << 3) + 12);
    local_38 = 0xffffffffffffffff;
    *(uint32_u *)&local_48[12] = (uint32_t)(v3 >> 32);
    *(uint64_u *)local_48 = 0xffffffffffffffff;
    *(uint32_u *)&local_48[8] = (uint32_t)sub_144e66270((uint32_t)v3);
    sub_145213fe0((uint8_t)v3, (uint32_t)(v3 >> 32), ((struct s_140196350_32 *)(&local_38)));
    sub_14575ad10(this, ((struct s_140001830_35 *)(local_48)), ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 108)));
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 108))) != 0 && (*(uint8_t *)(this->f0x40_64 + 1664) & 4) != 0) {
        v4 = (struct s_1413fdef0_35 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 108)));
        sub_145316360(((struct s_140bb6770_0 *)(v4->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0);
    }
    this->f0x68_32 = 2;
    v2 = v1->f0x4_32 & 3;
    if (v2 == 1) {
        return sub_144545bd0(this);
    }
    return v2;
}
