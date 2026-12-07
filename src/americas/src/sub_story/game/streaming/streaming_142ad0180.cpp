#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad0180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/audio/audio_14181bc40.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad03d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146325c30::dtor()
{
    struct class_146325c30 *self = this;
    void *v1, *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21;
    uint32_t v3;
    uint64_t v4, v5, v22;
    struct s_142ad0180_32 *v23, *v24;
    bool v25;
    struct s_142ad0180_33 *v26;
    struct s_142ad0180_34 *v27;
    struct s_142ad0180_35 *v28, *v29;
    struct s_142ad0180_36 *v30, *v31;
    struct s_142ad0180_37 *v32;

    self->vt = ((struct class_146325c30_vtbl *)((void *)&g_146325c30));
    v1 = ((char *)((void *)self)) + 56;
    sub_142ad03d0(((struct s_142ad03d0_0 *)(*(uint64_u *)&g_14a922f90)), ((struct s_14105c640_32 *)(v1)));
    sub_14015b560(((struct class_1461f7b20 *)(self)));
    v2 = (void *)self->f0x78_64;
    v3 = self->f0x70_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 400;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 400;
        } while (v4 != v5);
        v2 = (void *)self->f0x78_64;
    }
    self->f0x74_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    self->f0x70_32 = 0;
    self->f0x78_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)self)) + 96)));
    v22 = self->f0x68_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    self->f0x68_64 = 0;
    v23 = (struct s_142ad0180_32 *)self->f0x58_64;
    if (v23 == NULL) {
        self->vt = ((struct class_146325c30_vtbl *)((void *)&g_14671a150));
        return sub_14015b560(((struct class_1461f7b20 *)(self)));
    }
    v24 = (struct s_142ad0180_32 *)atomic_cas64((uint64_t)&self->f0x58_64, (uint64_t)v23, 0);
    v25 = v23 == v24;
    if ((uint64_t)v23 != (v25 ? (uint64_t)v23 : (uint64_t)v24)) {
        self->vt = ((struct class_146325c30_vtbl *)((void *)&g_14671a150));
        return sub_14015b560(((struct class_1461f7b20 *)(self)));
    }
    v26 = (struct s_142ad0180_33 *)v23->f0x18_64;
    for (; v26 != NULL; v26 = ((struct s_142ad0180_33 *)(v26->f0x0_64))) {
        v27 = (struct s_142ad0180_34 *)v26->f0x8_64;
        if (v27 == v1 && (uint64_t)v27 != v26->f0x18_64) {
            v26->f0x8_64 = v27->f0x10_64;
            v26->f0x28_8 = v26->f0x28_8 & 0xfe;
        }
    }
    v28 = (struct s_142ad0180_35 *)v23->f0x0_64;
    if (v28 == v1) {
        v23->f0x0_64 = v28->f0x10_64;
        self->f0x48_64 = 0;
        v29 = (struct s_142ad0180_35 *)v23->f0x0_64;
        if (v29 == NULL) {
            v23->f0x8_64 = 0;
        } else {
            v29->f0x18_64 = 0;
        }
    } else {
        v30 = (struct s_142ad0180_36 *)v23->f0x8_64;
        if (v30 == v1) {
            v23->f0x8_64 = v30->f0x18_64;
            self->f0x50_64 = 0;
            v31 = (struct s_142ad0180_36 *)v23->f0x8_64;
            if (v31 != NULL) {
                v31->f0x10_64 = 0;
            }
        } else {
            v32 = (struct s_142ad0180_37 *)self->f0x48_64;
            *(ptr_u *)(self->f0x50_64 + 16) = v32;
            v32->f0x18_64 = self->f0x50_64;
            *(uint128_u *)&self->f0x48_64 = 0;
        }
    }
    v23->f0x10_64 = v23->f0x10_64 - 1;
    self->vt = ((struct class_146325c30_vtbl *)((void *)&g_14671a150));
    return sub_14015b560(((struct class_1461f7b20 *)(self)));
}
