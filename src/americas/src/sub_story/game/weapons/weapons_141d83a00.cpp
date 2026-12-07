#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83a00.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89be0.h"
#include "americas/src/sub_story/game/system/system_141e19170.h"
#include "americas/src/sub_story/game/weapons/weapons_1424de2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/weapons/weapons_145cae7c0.h"

struct class_1461f7b18 *class_1461f7b18::ctor()
{
    void *v1;
    struct s_141d83a00_32 *v2;
    uint64_t v3;

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct class_1461f7b18_vtbl *)((void *)&g_1461f7b18));
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x28_64 = 0;
    sub_1424de2e0();
    v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x74b31be3, 1);
    this->f0xc_32 = 0;
    this->f0x18_64 = 0;
    ((void (*)(FD_ANYARGS))sub_141e19170)(v1, (uint32_t)v3, 227);
    sub_145cae7c0();
    return this;
}
