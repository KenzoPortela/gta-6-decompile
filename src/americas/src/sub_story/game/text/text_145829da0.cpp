#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145829da0.h"
#include "americas/src/sub_story/game/network/network_140868540.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89ba0.h"
#include "americas/src/sub_story/game/system/system_140f23740.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141426860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145829fa0.h"

struct class_146509ef8 *class_146509ef8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

void class_146509ef8::dtor()
{
    uint64_t v1;
    void *v2;
    struct class_146509fb0 *v3;
    struct class_14650a1c0 *v4;
    struct class_14650a320 *v5;
    struct class_14650a3d0 *v6;
    struct class_14650a270 *v7;
    struct class_14650a110 *v8;
    struct class_14650a060 *v9;

    this->vt = ((struct class_146509ef8_vtbl *)((void *)&g_146509ef8));
    sub_145829fa0(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 104)));
    v1 = this->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x70_64 = 0;
    v2 = (void *)this->f0x50_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (struct class_146509fb0 *)this->f0x48_64;
    if (v3 != NULL) {
        v3->vt->vf0(v3, 1);
    }
    v4 = (struct class_14650a1c0 *)this->f0x40_64;
    if (v4 != NULL) {
        v4->vt->vf0(v4, 1);
    }
    v5 = (struct class_14650a320 *)this->f0x38_64;
    if (v5 != NULL) {
        v5->vt->vf0(v5, 1);
    }
    v6 = (struct class_14650a3d0 *)this->f0x30_64;
    if (v6 != NULL) {
        v6->vt->vf0(v6, 1);
    }
    v7 = (struct class_14650a270 *)this->f0x28_64;
    if (v7 != NULL) {
        v7->vt->vf0(v7, 1);
    }
    v8 = (struct class_14650a110 *)this->f0x20_64;
    if (v8 != NULL) {
        v8->vt->vf0(v8, 1);
    }
    v9 = (struct class_14650a060 *)this->f0x18_64;
    if (v9 == NULL) {
        return;
    }
    v9->vt->vf0(v9, 1); return;
}
