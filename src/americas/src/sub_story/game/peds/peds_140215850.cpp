#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0c00.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

void class_1463fa7c0::dtor()
{
    this->vt = ((struct class_1463fa7c0_vtbl *)((void *)&g_1463fa7c0));
    sub_1450e0c00(((struct class_14632f570 *)(this)));
    this->f0xe0_64 = 2;
    ((struct class_1461fcaf0 *)((struct class_1461fcaf0 *)this))->ctor(); return;
}

void class_1461fcaf0::ctor()
{
    int32_t v1, v3, v5, v7;
    int64_t v2, v6;
    void *v4, *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v25;
    struct s_1450cb0e0_0 *v26;

    this->vt = ((struct class_1461fcaf0_vtbl *)((void *)&g_1461fcaf0));
    v1 = this->f0x68_32;
    if (v1 > 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 32);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x68_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    this->f0x68_32 = 0;
    v5 = this->f0xb8_32;
    if (v5 > 0) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = *(ptr_u *)(((char *)((void *)this)) + (v6 << 3) + 112);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
                v7 = this->f0xb8_32;
            }
            v6 = v6 + 1;
            if (v6 >= v7) break;
        }
    }
    this->f0xb8_32 = 0;
    v9 = (struct s_1450cb0e0_0 *)this->f0xb0_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, ((char *)((void *)this)) + 176);
    }
    this->f0xb0_64 = 0;
    v10 = (struct s_1450cb0e0_0 *)this->f0xa8_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, ((char *)((void *)this)) + 168);
    }
    this->f0xa8_64 = 0;
    v11 = (struct s_1450cb0e0_0 *)this->f0xa0_64;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, ((char *)((void *)this)) + 160);
    }
    this->f0xa0_64 = 0;
    v12 = (struct s_1450cb0e0_0 *)this->f0x98_64;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, ((char *)((void *)this)) + 152);
    }
    this->f0x98_64 = 0;
    v13 = (struct s_1450cb0e0_0 *)this->f0x90_64;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, ((char *)((void *)this)) + 144);
    }
    this->f0x90_64 = 0;
    v14 = (struct s_1450cb0e0_0 *)this->f0x88_64;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, ((char *)((void *)this)) + 136);
    }
    this->f0x88_64 = 0;
    v15 = (struct s_1450cb0e0_0 *)this->f0x80_64;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, ((char *)((void *)this)) + 128);
    }
    this->f0x80_64 = 0;
    v16 = (struct s_1450cb0e0_0 *)this->f0x78_64;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, ((char *)((void *)this)) + 120);
    }
    this->f0x78_64 = 0;
    v17 = (struct s_1450cb0e0_0 *)this->f0x70_64;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, ((char *)((void *)this)) + 112);
    }
    this->f0x70_64 = 0;
    v18 = (struct s_1450cb0e0_0 *)this->f0x60_64;
    if (v18 != NULL) {
        sub_1450cb0e0(v18, ((char *)((void *)this)) + 96);
    }
    this->f0x60_64 = 0;
    v19 = (struct s_1450cb0e0_0 *)this->f0x58_64;
    if (v19 != NULL) {
        sub_1450cb0e0(v19, ((char *)((void *)this)) + 88);
    }
    this->f0x58_64 = 0;
    v20 = (struct s_1450cb0e0_0 *)this->f0x50_64;
    if (v20 != NULL) {
        sub_1450cb0e0(v20, ((char *)((void *)this)) + 80);
    }
    this->f0x50_64 = 0;
    v21 = (struct s_1450cb0e0_0 *)this->f0x48_64;
    if (v21 != NULL) {
        sub_1450cb0e0(v21, ((char *)((void *)this)) + 72);
    }
    this->f0x48_64 = 0;
    v22 = (struct s_1450cb0e0_0 *)this->f0x40_64;
    if (v22 != NULL) {
        sub_1450cb0e0(v22, ((char *)((void *)this)) + 64);
    }
    this->f0x40_64 = 0;
    v23 = (struct s_1450cb0e0_0 *)this->f0x38_64;
    if (v23 != NULL) {
        sub_1450cb0e0(v23, ((char *)((void *)this)) + 56);
    }
    this->f0x38_64 = 0;
    v24 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v24 != NULL) {
        sub_1450cb0e0(v24, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    v25 = (struct s_1450cb0e0_0 *)this->f0x28_64;
    if (v25 != NULL) {
        sub_1450cb0e0(v25, ((char *)((void *)this)) + 40);
    }
    this->f0x28_64 = 0;
    v26 = (struct s_1450cb0e0_0 *)this->f0x20_64;
    if (v26 != NULL) {
        sub_1450cb0e0(v26, ((char *)((void *)this)) + 32);
    }
    this->f0x20_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
