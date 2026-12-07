#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14197fc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/system/system_140b036a0.h"
#include "americas/src/sub_story/game/task/ai_140c3b8c0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1412527d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1457edfa0.h"

uint64_t class_14640ee90::vf31()
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    struct s_14197fc50_34 *v4;
    void *v6, *v7;
    struct s_14197fc50_35 *v8;

    v1 = this->f0x10_64 + 156;
    v2 = sub_144fa1860(*(uint32_u *)v1) + 3656;
    *(uint32_u *)v2 = *(uint32_u *)v2 & 0xfbffffbf;
    v3 = *(uint32_u *)v1;
    v4 = (struct s_14197fc50_34 *)sub_144dd79f0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v6 = (void *)v4->f0x11e8_64;
        if (v6 == NULL) {
            v5 = v3;
        } else {
            v7 = ((char *)(v6)) + 0x28e2;
            *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfd;
            *(uint8_t *)(((char *)(v6)) + 0x2b98) = 0;
            v5 = *(uint32_u *)v1;
        }
    }
    v8 = (struct s_14197fc50_35 *)sub_144d9f7c0(v5);
    if (v8 != NULL) {
        if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v8)) + 5296))) != 0 && (v8->f0x170_32 & 0x800) == 0 && v8->f0x1610_64 == (uint64_t)this) {
            sub_14004f4b0(v8);
        }
    }
    sub_14197fd10(this);
    sub_14197fd60(this);
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
}

void sub_14197fd10(struct class_14640ee90 *a1)
{
    struct s_14197fd10_33 *v1;
    uint64_t v2;

    sub_140c3b8c0(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 1712)));
    v1 = (struct s_14197fd10_33 *)sub_144f01260(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144ffea40(v1->f0x54_32);
    sub_140b042a0((uint16_t)v1->f0x10_32, (uint8_t)v2); return;
}

void sub_14197fd60(struct class_14640ee90 *a1)
{
    struct s_14197fd60_32 *v1;
    struct s_14197fd60_34 *v2;
    struct s_14197fd60_35 *v3;

    if (a1->f0x6f8_8 != 1) {
        return;
    }
    if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 800) == 0) {
        return;
    }
    v1 = (struct s_14197fd60_32 *)sub_144f200a0(a1->f0x368_32);
    if (v1 != NULL) {
        v2 = (struct s_14197fd60_34 *)sub_144f01260(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL) {
            v3 = (struct s_14197fd60_35 *)sub_144f01260(v1->f0x9c_32);
            if (v3 != NULL) {
                sub_1457edfa0((uint16_t)v2->f0x10_32, (uint16_t)v3->f0x10_32); return;
            }
        }
    }
    return;
}
