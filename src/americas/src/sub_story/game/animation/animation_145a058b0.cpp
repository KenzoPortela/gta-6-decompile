#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a058b0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d180.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"
#include "americas/src/sub_story/game/peds/peds_145873b10.h"

struct class_146640840 *class_146640840::ctor()
{
    ((struct class_146640800 *)((struct class_146640800 *)this))->ctor();
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->vt = ((struct class_146640840_vtbl *)((void *)&g_146640840));
    this->f0x48_64 = 0x3f800000;
    this->f0x50_64 = (uint64_t)&g_14671a010;
    this->f0x58_64 = 0;
    return this;
}
