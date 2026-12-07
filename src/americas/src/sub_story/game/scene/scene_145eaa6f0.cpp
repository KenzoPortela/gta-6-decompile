#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145eaa6f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141618fc0.h"
#include "americas/src/sub_story/game/script/script_1419cd260.h"
#include "americas/src/sub_story/game/scene/scene_1423430d0.h"
#include "americas/src/sub_story/game/audio/audio_142343bb0.h"
#include "americas/src/sub_story/game/control/control_142344da0.h"
#include "americas/src/sub_story/game/frontend/frontend_142345720.h"
#include "americas/src/sub_story/game/scene/scene_142346f40.h"
#include "americas/src/sub_story/game/streaming/streaming_142346f60.h"
#include "americas/src/sub_story/game/vfx/vfx_142348690.h"
#include "americas/src/sub_story/game/vfx/vfx_142348780.h"
#include "americas/src/sub_story/game/scene/scene_14234ac30.h"
#include "americas/src/sub_story/game/frontend/frontend_14234c020.h"
#include "americas/src/sub_story/game/frontend/frontend_14234df40.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/task/ai_145ca1b40.h"

uint64_t sub_145eaa6f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a7a4 : 0;
}

uint64_t sub_145eaa710(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a7a0 : 0;
}

struct class_14659e650 *class_1461b5790__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146864970));
}

uint64_t sub_145eaa740(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a79c : 0;
}

struct class_14659e650 *class_1461bd9d0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146864550));
}

struct class_14659e650 *class_1461bd930__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146864400));
}

struct class_14659e650 *class_1461b4cd0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146864140));
}

struct class_14659e650 *class_1461bd750__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468640d8));
}

uint64_t sub_145eaa7a0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a780 : 0;
}

struct class_14659e650 *class_1461b4a60__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146863c18));
}

void class_1461b4a60::vf13()
{
    this->f0x4c_8 = 0;
    if (this->f0x44_8 == 0) {
        sub_142347060(this); return;
    }
    return;
}

struct class_14659e650 *class_1461bd570__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468636e0));
}

uint64_t sub_145eaa7f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a768 : 0;
}

uint64_t sub_145eaa810(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a764 : 0;
}

uint64_t sub_145eaa830(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a760 : 0;
}

uint64_t sub_145eaa850(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a75c : 0;
}

uint64_t sub_145eaa870(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a758 : 0;
}

void class_1461bd480::vf15()
{
    this->f0x68_32 = 0;
    return;
}

struct class_14659e650 *class_1461bd2d0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146863210));
}

void *sub_145eaa8b0(uint32_t a1, void *a2, struct s_1411cf320_0 *a3)
{
    void *v1;
    uint8_t local_28[24];

    *(uint32_u *)&local_28[8] = a1;
    *(uint64_u *)&local_28[16] = sub_144fb5bf0(a2, 0xffffffff);
    *(ptr_u *)local_28 = (void *)&g_146317120;
    v1 = (void *)sub_1411cf280(a3, local_28);
    *(ptr_u *)local_28 = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)&local_28[16])));
    return v1;
}

struct class_1461bd0f0 *class_1461bd0f0::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->f0x48_32 = 0;
    this->f0x40_64 = (uint64_t)&g_1461bd0c0;
    this->f0x50_32 = 0;
    this->f0x60_32 = 0;
    this->f0x58_64 = (uint64_t)&g_1461bd0c0;
    this->f0x68_32 = 0;
    this->vt = ((struct class_1461bd0f0_vtbl *)((void *)&g_1461bd0f0));
    this->f0x8_64 = (uint64_t)&g_1461bd188;
    this->f0x10_64 = (uint64_t)&g_1461bd198;
    this->f0x18_64 = (uint64_t)&g_1461bd1a8;
    this->f0x20_64 = (uint64_t)&g_1461bd1b8;
    this->f0x28_64 = (uint64_t)&g_1461bd1c8;
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x70_64 = (uint64_t)&g_146317120;
    return this;
}

struct class_14659e650 *class_1461bce40__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146862f10));
}

uint64_t sub_145eaa9b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a73c : 0;
}

uint64_t sub_145eaa9d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a738 : 0;
}
