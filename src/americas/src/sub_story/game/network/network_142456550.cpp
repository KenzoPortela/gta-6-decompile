#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142456550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140d1a9a0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/task/ai_140fbb810.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"

uint64_t class_1461df090__vf1(uint64_t a1, uint64_t a2)
{
    struct s_142456550_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149d27508)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0af0));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1461d7f80 *)((struct class_1461d7f80 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149d27508)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149d27508)));
    return (uint64_t)v10;
}

uint64_t sub_142456610(void)
{
    return 0x9bbf7c4;
}

void *class_1461df090__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_1475a0b00)), a2);
    return a2;
}

uint64_t class_1461df090__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149d27508)))));
    }
    return ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_149d27508)))));
}

struct class_1461d7f80 *class_1461d7f80::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1461d7f80_vtbl *)((void *)&g_1461d7f80));
    ((struct class_14631e190 *)((struct class_14631e190 *)((uint64_t)this + 104)))->ctor(((void *)(a2)), ((struct class_1465a9f20 *)(this)));
    return this;
}

struct class_1461d7f80 *class_1461d7f80::deleting_dtor(uint32_t a2)
{
    struct s_1424566a0_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0af0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0xffffff;
    v8 = v5 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1461d7f80::vf2(uint32_t a2)
{
    sub_14050ef30(((struct class_14631d910 *)(((char *)((void *)this)) + 104)), a2); return;
}

void *class_1461d7f80__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd2375a30;
    return a2;
}

uint64_t class_1461d7f80__vf8(void)
{
    return 0xcf3228eb;
}

int8_t class_1461d7f80::vf24()
{
    uint64_t v1;
    uint8_t v2;

    if (this->f0x80_16 == 0) {
        v1 = sub_140fbbe00(((struct class_14631d910 *)(((char *)((void *)this)) + 104)), 1);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

struct s_1400dbe70_16 *class_1461d7f80::vf29()
{
    void *v1;
    struct s_1424567d0_16 *v2;

    v1 = ((char *)((void *)this)) + 104;
    ((struct class_14631e190 *)((struct class_14631e190 *)v1))->vf1(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))), 0);
    v2 = (struct s_1424567d0_16 *)this->f0x48_64;
    v2->f0x1e_16 = v2->f0x1e_16 | 0x200;
    return v2;
}

uint64_t class_1461d7f80::vf30()
{
    return sub_14098f430(((struct class_14631d910 *)(((char *)((void *)this)) + 104)));
}

void class_1461d7f80::dtor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 104;
    this->vt = ((struct class_1461d7f80_vtbl *)((void *)&g_1461d7f80));
    sub_14098f430(((struct class_14631d910 *)(v1)));
    ((struct class_14631e190 *)((struct class_14631e190 *)v1))->dtor();
    sub_14098eee0(((struct class_146307400 *)(this))); return;
}
