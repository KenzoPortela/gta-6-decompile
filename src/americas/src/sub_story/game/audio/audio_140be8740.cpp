#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140be8740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1406768f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void class_14651fbb0::dtor()
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;
    v256_t v5;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v8;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v11;
    struct s_1452e2b10_0 *v12;
    struct s_1452e2b10_0 *v13;
    struct s_1452e2b10_0 *v14;
    struct s_1452e2b10_0 *v15;
    struct s_1452e2b10_0 *v16;
    struct s_1452e2b10_0 *v17;
    struct s_1452e2b10_0 *v18;
    struct s_1452e2b10_0 *v19;
    struct s_1452e2b10_0 *v20;
    struct s_1452e2b10_0 *v21;

    this->vt = ((struct class_14651fbb0_vtbl *)((void *)&g_14651fbb0));
    v1 = this->f0x14c_32;
    if (v1 > 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(((char *)((void *)this)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 300) << 4) + 16);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x14c_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = *(v256_t *)&g_14615c000;
    this->f0x14c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 264) = v5;
    this->f0x128_16 = 16;
    v6 = (struct s_1452e2b10_0 *)this->f0x100_64;
    if (v6 != NULL) {
        sub_1452e2b10(v6, this->f0xf8_16);
    }
    this->f0x100_64 = 0;
    v7 = (struct s_1452e2b10_0 *)this->f0xf0_64;
    if (v7 != NULL) {
        sub_1452e2b10(v7, this->f0xe8_16);
    }
    this->f0xf0_64 = 0;
    v8 = (struct s_1452e2b10_0 *)this->f0xe0_64;
    if (v8 != NULL) {
        sub_1452e2b10(v8, this->f0xd8_16);
    }
    this->f0xe0_64 = 0;
    v9 = (struct s_1452e2b10_0 *)this->f0xd0_64;
    if (v9 != NULL) {
        sub_1452e2b10(v9, this->f0xc8_16);
    }
    this->f0xd0_64 = 0;
    v10 = (struct s_1452e2b10_0 *)this->f0xc0_64;
    if (v10 != NULL) {
        sub_1452e2b10(v10, this->f0xb8_16);
    }
    this->f0xc0_64 = 0;
    v11 = (struct s_1452e2b10_0 *)this->f0xb0_64;
    if (v11 != NULL) {
        sub_1452e2b10(v11, this->f0xa8_16);
    }
    this->f0xb0_64 = 0;
    v12 = (struct s_1452e2b10_0 *)this->f0xa0_64;
    if (v12 != NULL) {
        sub_1452e2b10(v12, this->f0x98_16);
    }
    this->f0xa0_64 = 0;
    v13 = (struct s_1452e2b10_0 *)this->f0x90_64;
    if (v13 != NULL) {
        sub_1452e2b10(v13, this->f0x88_16);
    }
    this->f0x90_64 = 0;
    v14 = (struct s_1452e2b10_0 *)this->f0x80_64;
    if (v14 != NULL) {
        sub_1452e2b10(v14, this->f0x78_16);
    }
    this->f0x80_64 = 0;
    v15 = (struct s_1452e2b10_0 *)this->f0x70_64;
    if (v15 != NULL) {
        sub_1452e2b10(v15, this->f0x68_16);
    }
    this->f0x70_64 = 0;
    v16 = (struct s_1452e2b10_0 *)this->f0x60_64;
    if (v16 != NULL) {
        sub_1452e2b10(v16, this->f0x58_16);
    }
    this->f0x60_64 = 0;
    v17 = (struct s_1452e2b10_0 *)this->f0x50_64;
    if (v17 != NULL) {
        sub_1452e2b10(v17, this->f0x48_16);
    }
    this->f0x50_64 = 0;
    v18 = (struct s_1452e2b10_0 *)this->f0x40_64;
    if (v18 != NULL) {
        sub_1452e2b10(v18, this->f0x38_16);
    }
    this->f0x40_64 = 0;
    v19 = (struct s_1452e2b10_0 *)this->f0x30_64;
    if (v19 != NULL) {
        sub_1452e2b10(v19, this->f0x28_16);
    }
    this->f0x30_64 = 0;
    v20 = (struct s_1452e2b10_0 *)this->f0x20_64;
    if (v20 != NULL) {
        sub_1452e2b10(v20, this->f0x18_16);
    }
    this->f0x20_64 = 0;
    v21 = (struct s_1452e2b10_0 *)this->f0x10_64;
    if (v21 != NULL) {
        sub_1452e2b10(v21, this->f0x8_16);
    }
    this->f0x10_64 = 0;
    return;
}
