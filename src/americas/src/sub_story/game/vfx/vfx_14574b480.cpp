#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b480.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/system/system_140324490.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/peds/peds_140dde920.h"
#include "americas/src/sub_story/game/peds/peds_140fca020.h"
#include "americas/src/sub_story/game/scene/scene_14129ad60.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/animation/animation_14378cb40.h"
#include "americas/src/sub_story/game/scene/scene_1437ca690.h"

void sub_14574b480(struct s_14574b480_0 *a1)
{
    sub_14129ad60(((struct s_14129ad60_0 *)(a1->f0x10_64)));
    sub_14129ad60(((struct s_14129ad60_0 *)(a1->f0xa0_64)));
    sub_14129ad60(((struct s_14129ad60_0 *)(a1->f0x18_64)));
    sub_14129ad60(((struct s_14129ad60_0 *)(a1->f0x28_64)));
    sub_14129ad60(((struct s_14129ad60_0 *)(a1->f0x30_64)));
    sub_14129ad60(((struct s_14129ad60_0 *)(a1->f0x38_64)));
    sub_14129ad60(((struct s_14129ad60_0 *)(a1->f0x40_64)));
    sub_14129ad60(((struct s_14129ad60_0 *)(a1->f0x48_64)));
    sub_14129ad60(((struct s_14129ad60_0 *)(a1->f0x50_64)));
    sub_14129ad60(((struct s_14129ad60_0 *)(a1->f0x58_64)));
    sub_14574b590(((struct s_14129ad60_0 *)(a1->f0x68_64)));
    sub_14129ad60(((struct s_14129ad60_0 *)(a1->f0x70_64)));
    sub_14129ad60(((struct s_14129ad60_0 *)(a1->f0x60_64)));
    sub_14129ad60(((struct s_14129ad60_0 *)(a1->f0x8_64)));
    sub_14129ad60(((struct s_14129ad60_0 *)(a1->f0x20_64)));
    sub_14129ad60(((struct s_14129ad60_0 *)(a1->f0x0_64)));
    sub_14574b670(((struct s_14129ad60_0 *)(a1->f0x78_64)));
    sub_14129ad60(((struct s_14129ad60_0 *)(a1->f0x80_64)));
    sub_14129ad60(((struct s_14129ad60_0 *)(a1->f0x90_64)));
    sub_14129ad60(((struct s_14129ad60_0 *)(a1->f0x98_64)));
    sub_14574b590(((struct s_14129ad60_0 *)(a1->f0xc0_64)));
    sub_140dde920(((struct s_140a4e3c0_0 *)(a1->f0x88_64))); return;
}

struct class_1465096e0 *class_1465096e0::ctor()
{
    this->vt = ((struct class_1465096e0_vtbl *)((void *)&g_1465096e0));
    this->f0x8_32 = 0;
    return this;
}

void sub_14574b590(struct s_14574b590_0 *a1)
{
    struct s_14574b590_32 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4, *v6;
    struct s_14574b590_33 *v5;
    int32_t v7;
    uint16_t v8;
    struct s_140a03670_0 *v9;
    uint8_t local_78[88];

    sub_140324570(((struct s_140324570_0 *)(local_78)), ((char *)((void *)a1)) + 24, 1);
    if (a1->f0xa8_16 != 0) {
        v1 = ((struct s_14129ad60_32 *)(((char *)((void *)a1)) + 152));
        v2 = 0;
        do {
            v3 = v1->f0x8_64 + ((uint64_t)v2 << 4);
            v4 = (void *)(v3 + 8);
            v5 = ((struct s_140003340_34 *)(*(ptr_u *)v4));
            if (v5 == NULL) {
                a1->f0x98_8 = 0;
                sub_14231fb00(((struct s_14129ad60_32 *)(((char *)((void *)a1)) + 152)), *(uint32_u *)v3);
            } else {
                v5->f0x10_32 = *(uint32_u *)v3;
                v6 = *(ptr_u *)v4;
                VCALL(v6, 1)(v6, v5);
                v7 = v2 + 1;
                if (v7 < v1->f0x10_16) {
                    v2 = v7;
                } else {
                    v2 = 0;
                    v1 = NULL;
                }
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    if (a1->f0x98_8 == 0) {
        v8 = a1->f0xa8_16;
        if (v8 != 0) {
            v9 = (struct s_140a03670_0 *)a1->f0xa0_64;
            sub_140a03670(v9, ((struct s_140a03670_0 *)(((char *)((void *)v9)) + ((uint32_t)v8 << 4))), v8);
        }
        a1->f0x98_8 = 1;
    }
    sub_140324490(((struct s_140324490_0 *)(local_78)));
    return;
}

void sub_14574b660(struct s_14574b660_0 *a1)
{
    a1->f0x8_16 = 0xffff;
    return;
}

void sub_14574b670(struct s_14574b670_0 *a1)
{
    struct s_14574b670_32 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;
    struct s_14574b670_33 *v5;
    int32_t v6;
    uint16_t v7;
    struct s_140a03670_0 *v8;
    uint8_t local_80[88];

    sub_140324570(((struct s_140324570_0 *)(local_80)), ((char *)((void *)a1)) + 24, 1);
    if (a1->f0xa8_16 != 0) {
        v1 = ((struct s_14129ad60_32 *)(((char *)((void *)a1)) + 152));
        v2 = 0;
        for (;;) {
            v3 = v1->f0x8_64 + ((uint64_t)v2 << 4);
            v4 = (void *)(v3 + 8);
            v5 = ((struct s_1400ff240_0 *)(*(ptr_u *)v4));
            if (v5 == NULL) {
                a1->f0x98_8 = 0;
                sub_14231fb00(((struct s_14129ad60_32 *)(((char *)((void *)a1)) + 152)), *(uint32_u *)v3);
            } else {
                v5->f0xc0_32 = *(uint32_u *)v3;
                sub_14378cb40(((struct s_140032130_34 *)(*(uint64_u *)v4 + 176)));
                v6 = v2 + 1;
                if (v6 < v1->f0x10_16) {
                    v2 = v6;
                } else {
                    v2 = 0;
                    v1 = NULL;
                }
            }
            if (v2 != 0) continue;
            if (v1 == NULL) break;
        }
    }
    if (a1->f0x98_8 == 0) {
        v7 = a1->f0xa8_16;
        if (v7 != 0) {
            v8 = (struct s_140a03670_0 *)a1->f0xa0_64;
            sub_140a03670(v8, ((struct s_140a03670_0 *)(((char *)((void *)v8)) + ((uint32_t)v7 << 4))), v7);
        }
        a1->f0x98_8 = 1;
    }
    sub_140324490(((struct s_140324490_0 *)(local_80)));
    return;
}
