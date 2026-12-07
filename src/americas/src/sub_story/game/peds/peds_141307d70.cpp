#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141307d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410ef120.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

uint64_t class_1461d7b50::vf33()
{
    struct s_141307d70_32 *v1;
    uint64_t v2;
    struct s_141307e40_0 *v3;
    struct s_141307d70_33 *v4;
    struct s_141307e40_0 *v5;

    this->f0xf0_8 = 0;
    sub_141307e10(((struct s_1404ce510_0 *)(((char *)((void *)this)) + 104)));
    v1 = (struct s_141307d70_32 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    v2 = ((uint64_t)(sub_1453df200(v1->f0x30_8)));
    if (v2 != 0) {
        v3 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6820));
        if (v3 != NULL) {
            v2 = sub_141307e40(v3, v1);
        }
    }
    if (this->f0xf2_8 != 1) {
        this->f0xf1_8 = 0;
        return v2;
    }
    v4 = (struct s_141307d70_33 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    v2 = ((uint64_t)(sub_1453df200(v4->f0x30_8)));
    if (v2 != 0) {
        v5 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1492549e0));
        if (v5 != NULL) {
            v2 = sub_141307e40(v5, v4);
        }
    }
    this->f0xf2_8 = 0;
    this->f0xf1_8 = 0;
    return v2;
}

void sub_141307e10(struct s_141307e10_0 *a1)
{
    a1->f0x18_32 = 0;
    a1->f0x1c_8 = 255;
    sub_1410ef120(((struct s_1410ef120_0 *)(a1)));
    a1->f0x28_32 = 0x1ffff;
    return;
}
