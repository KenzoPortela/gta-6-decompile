#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1423514c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/audio/audio_14225baf0.h"
#include "americas/src/sub_story/game/system/system_14225dd10.h"
#include "americas/src/sub_story/game/frontend/frontend_1423513b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142351660.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/scene/scene_145b6e7c0.h"

void class_1461cba80::dtor()
{
    struct s_1458fb770_0 *v1;

    v1 = (struct s_1458fb770_0 *)this->f0x1b58_64;
    if (v1 != NULL) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 6968)));
    }
    this->f0x19b0_64 = (uint64_t)&g_1461c4118;
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)this + 6584)))->dtor();
    this->f0x194c_64 = 5;
    this->f0x1910_64 = 5;
    this->f0x18d4_64 = 5;
    this->f0x1898_64 = 5;
    this->f0x185c_64 = 5;
    this->f0x1820_64 = 5;
    this->f0x17e4_64 = 5;
    this->f0x17a8_64 = 5;
    this->f0x176c_64 = 5;
    this->f0x1730_64 = 5;
    this->f0x16f4_64 = 5;
    this->f0x16b8_64 = 5;
    this->f0x167c_64 = 5;
    this->f0x1640_64 = 5;
    this->f0x1604_64 = 5;
    this->f0x15c8_64 = 5;
    this->f0x1590_32 = 0;
    this->f0x158c_32 = 5;
    this->f0x1550_64 = 5;
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)this + 5112)))->dtor();
    sub_142351660(((struct s_142351660_0 *)(((char *)((void *)this)) + 4640)));
    this->f0x1008_64 = (uint64_t)&g_146625810;
    this->f0x1010_64 = (uint64_t)&g_146625840;
    this->f0x1018_64 = (uint64_t)&g_1466258f0;
    this->f0x1020_64 = (uint64_t)&g_146625900;
    this->f0x1028_64 = (uint64_t)&g_146625920;
    sub_145b6e7c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 4360)));
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)this + 3800)))->dtor();
    this->vt = ((struct class_1461cba80_vtbl *)((void *)&g_1461cba80));
    this->f0x8_64 = (uint64_t)&g_146187b70;
    this->f0x708_64 = (uint64_t)&g_14655b9a0;
    this->f0xb58_64 = (uint64_t)&g_14655b9b0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 3440)));
    this->f0x10_64 = (uint64_t)&g_14655b9a0;
    this->f0x460_64 = (uint64_t)&g_14655b9b0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 1656))); return;
}
