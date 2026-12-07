#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144a2aad0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/task/ai_1426480d0.h"
#include "americas/src/sub_story/game/task/ai_1426481a0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144a2aad0(void)
{
    ((struct class_1466c97d0 *)((struct class_1466c97d0 *)&g_14a02dad8))->dtor(); return;
}

void sub_144a2aae0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a02db60))->dtor(); return;
}

void sub_144a2aaf0(void)
{
    ((struct class_1466ca050 *)((struct class_1466ca050 *)&g_14a02dbb0))->dtor(); return;
}

void sub_144a2ab00(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a02dc08))->dtor(); return;
}

void sub_144a2ab10(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a02dc28))->dtor(); return;
}

void sub_144a2ab20(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a02dc38))->dtor(); return;
}

void sub_144a2ab30(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a02dc50))->dtor(); return;
}

uint64_t sub_144a2ab40(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14a02de50))->dtor();
}

void sub_144a2ab50(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a02dea8))->dtor(); return;
}

void class_1466ca050::dtor()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    this->vt = ((struct class_1466ca050_vtbl *)((void *)&g_1466ca050));
    v1 = this->f0x30_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x28_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                sub_140164010(((void *)(*(uint64_u *)v5)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (this->f0x32_16 != 0) {
        v6 = this->f0x28_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor(); return;
}

struct class_1466ca050 *class_1466ca050::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_1466c97d0::dtor()
{
    uint16_t v1, v6;
    void *v2, *v7;
    uint64_t v3, v4, v5, v8, v9, v10, v11, v12;

    this->vt = ((struct class_1466c97d0_vtbl *)((void *)&g_1466c97d0));
    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + v4);
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = this->f0x28_16;
    if (v6 != 0) {
        v7 = (void *)this->f0x20_64;
        v8 = (uint32_t)v6 << 3;
        v9 = 0;
        do {
            v10 = *(uint64_u *)(((char *)(v7)) + v9);
            if (v10 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    if (this->f0x2a_16 != 0) {
        v11 = this->f0x20_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (this->f0x1a_16 != 0) {
        v12 = this->f0x10_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor(); return;
}

struct class_1466c97d0 *class_1466c97d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}
