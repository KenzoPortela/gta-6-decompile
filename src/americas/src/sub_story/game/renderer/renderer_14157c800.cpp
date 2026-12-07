#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14157c800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/physics/physics_141f896d0.h"
#include "americas/src/sub_story/game/physics/physics_141f89850.h"
#include "americas/src/sub_story/game/streaming/streaming_141f899d0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450f7570.h"
#include "americas/src/sub_story/game/audio/audio_1450f75c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f7620.h"
#include "americas/src/sub_story/game/renderer/renderer_145521470.h"

uint128_t class_1461fd2b0::vf3(uint32_t a2, struct s_14157c990_0 *a3)
{
    uint32_t v1, v4, v6, v7, v9, v11, v12, v14, v15, v17, v19, v20, v22, v24, v26;
    struct class_1461fd2a8 *v2;
    bool v3;
    uint64_t v5, v18;
    void *v8, *v10, *v13, *v21, *v23, *v25;
    struct s_14157c800_32 *v16;

    v1 = a2 & 0x3fffff;
    v2 = (struct class_1461fd2a8 *)sub_14157c990(a3);
    v3 = v1 == 0x3fffff;
    if (!v3) {
        v4 = this->f0xa0_32;
        if (v4 != 0) {
            v5 = this->f0x98_64;
            v6 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (void *)(v5 + ((uint64_t)((v4 - 1) & ((v7 >> 16) ^ v7)) << 2));
            v9 = *(uint32_u *)v8 & 0x3fffff;
            v10 = (void *)(v5 + ((uint64_t)v4 << 2));
            v11 = v9;
            while (v11 != 0x3fffff) {
                if (v1 == v11) {
                    v12 = *(uint32_u *)(this->f0x88_64 + ((uint64_t)v1 << 2));
                    v2->f0x10_32 = v2->f0x10_32 | 4;
                    return ((uint128_t)(((((uint128_t (*)(FD_ANYARGS))void) (*)(FD_ANYARGS))sub_145521470)(v2, v12, 255)));
                }
                v13 = ((char *)(v8)) + 4;
                v8 = (void *)(v13 == v10 ? v5 : (uint64_t)v13);
                v14 = *(uint32_u *)v8 & 0x3fffff;
                v11 = v14;
            }
        }
    }
    if (v3) {
        v15 = 0xffffffff;
        v16 = (struct s_14157c800_32 *)v2->f0xe0_64;
        v16->f0x14_32 = v15;
        return sub_14022bfc0(((void *)(v2->f0xa0_64)), v16);
    }
    v17 = this->f0xb0_32;
    if (v17 == 0) {
        v15 = 0xffffffff;
        v16 = (struct s_14157c800_32 *)v2->f0xe0_64;
        v16->f0x14_32 = v15;
        return sub_14022bfc0(((void *)(v2->f0xa0_64)), v16);
    }
    v18 = this->f0xa8_64;
    v19 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
    v21 = (void *)(v18 + ((uint64_t)((v17 - 1) & ((v20 >> 16) ^ v20)) << 2));
    v22 = *(uint32_u *)v21 & 0x3fffff;
    if (v22 == 0x3fffff) {
        v15 = 0xffffffff;
        v16 = (struct s_14157c800_32 *)v2->f0xe0_64;
        v16->f0x14_32 = v15;
        return sub_14022bfc0(((void *)(v2->f0xa0_64)), v16);
    }
    v23 = (void *)(v18 + ((uint64_t)v17 << 2));
    v24 = v22;
    while (v1 != v24) {
        v25 = ((char *)(v21)) + 4;
        v21 = (void *)(v25 == v23 ? v18 : (uint64_t)v25);
        v26 = *(uint32_u *)v21 & 0x3fffff;
        if (v26 == 0x3fffff) {
            v15 = 0xffffffff;
            v16 = (struct s_14157c800_32 *)v2->f0xe0_64;
            v16->f0x14_32 = v15;
            return sub_14022bfc0(((void *)(v2->f0xa0_64)), v16);
        }
        v24 = v26;
    }
    v15 = (uint32_t)sub_14157cb00(a2);
    v16 = (struct s_14157c800_32 *)v2->f0xe0_64;
    v16->f0x14_32 = v15;
    return sub_14022bfc0(((void *)(v2->f0xa0_64)), v16);
}

struct class_1461fd2a8 *sub_14157c990(struct s_14157c990_0 *a1)
{
    struct s_14157c990_32 *v1;
    struct class_1461fd2a8 *v2;
    uint8_t local_38[24];

    v1 = (struct s_14157c990_32 *)a1->f0x0_64;
    v2 = (struct class_1461fd2a8 *)v1->f0x8_64;
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_38)), v1, a1->f0x10_64, a1->f0x8_32);
    sub_14157c9f0(v2, local_38);
    sub_1450f75c0(((void *)(a1->f0x0_64)));
    *(uint64_u *)a1->f0x0_64 = 0;
    sub_1450f7570(*(uint64_u *)&local_38[16]);
    return v2;
}

void sub_14157c9f0(struct class_1461fd2a8 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1461fd2a8 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1461fd2a8 *class_1461fd2a8::ctor(void *a2)
{
    struct s_14157ca00_32 *v1;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1461fd2a8_vtbl *)((void *)&g_1461fd2a8));
    sub_141f896d0(((char *)((void *)this)) + 112);
    sub_141f89850(((char *)((void *)this)) + 128);
    sub_141f896d0(((char *)((void *)this)) + 136);
    sub_141f896d0(((char *)((void *)this)) + 152);
    sub_141f899d0(((char *)((void *)this)) + 160);
    if (this->f0x78_64 != 0) {
        sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 120);
    }
    if (this->f0xa8_64 != 0) {
        sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 168);
    }
    if (this->f0xb0_64 != 0) {
        sub_144ec5700(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 176);
    }
    if (this->f0xb8_64 != 0) {
        sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 184);
    }
    v1 = (struct s_14157ca00_32 *)sub_144f97130(48);
    *(uint128_t *)v1 = 0;
    v1->f0x10_64 = 0xffffffffffffffff;
    *(uint128_u *)&v1->f0x18_32 = 0;
    v1->f0x28_32 = 0;
    this->f0xe0_64 = (uint64_t)v1;
    v1->f0x18_32 = *(uint32_u *)&g_14abbef40;
    return this;
}

int32_t sub_14157cb00(uint32_t a1)
{
    uint16_t v1, v7;
    void *v2, *v8;
    uint32_t v3, v11;
    bool v4;
    uint64_t v5, v9, v10;
    struct s_14157cb00_32 *v6;

    v1 = *(uint16_u *)&g_1492496e0;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_1492496d8;
    v3 = a1 & 0x3fffff;
    v4 = v3 != 0x3fffff;
    v5 = 0;
    do {
        v6 = ((struct s_140067900_33 *)(*(ptr_u *)(((char *)(v2)) + (v5 << 3))));
        v7 = v6->f0x20_16;
        if (v7 == 0) goto continue_14157cb83;
        v8 = (void *)v6->f0x18_64;
        v9 = (uint32_t)v7 << 4;
        v10 = 0;
        do {
            v11 = *(uint32_u *)(((char *)(v8)) + v10 + 4) & 0x3fffff;
            if ((uint8_t)(v11 != 0x3fffff ? (uint32_t)((v3 == v11) & v4) : (uint32_t)(v3 == 0x3fffff)) != 0) {
                return v5;
            }
            v10 = v10 + 16;
        } while (v9 != v10);
    continue_14157cb83:
        v5 = v5 + 1;
    } while (v5 != v1);
    return 0xffffffff;
}
