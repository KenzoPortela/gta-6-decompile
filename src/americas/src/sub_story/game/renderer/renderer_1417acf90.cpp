#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417acf90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/network/network_1412e8370.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/audio/audio_141549360.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad250.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_141a0f640.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec0d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void class_1464a6520::dtor()
{
    void *v1, *v2, *v18;
    uint32_t v3, v9, v10, v12, v13, v16, v17, v20;
    uint64_t v4, v6, v11, v14;
    struct s_1415498b0_0 *v5;
    struct s_1417acf90_32 *v7;
    struct s_1417acf90_33 *v8;
    struct s_1417acf90_34 *v15;
    struct s_1417acf90_35 *v19;
    uint8_t local_168[40];
    uint8_t local_140[8];

    this->vt = ((struct class_1464a6520_vtbl *)((void *)&g_1464a6520));
    if (this->f0xb40_8 != 1) {
        v1 = (void *)&g_1464a6520;
    } else {
        v2 = (void *)this->f0x90_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_142fec0d0(v2);
            v1 = (void *)(uint64_t)this->vt;
        } else {
            v1 = (void *)&g_1464a6520;
        }
    }
    v3 = this->f0x988_32;
    v4 = ((uint64_t)(sub_144fa45a0(((struct class_1464de9c0 *)(this)))));
    v5 = (struct s_1415498b0_0 *)((fn_t)*(uint64_u *)(((char *)(v1)) + 1344))(this, v4, v3);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1415498b0(v5, 0);
    }
    v6 = this->f0xbd0_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 96);
        this->f0xbd0_64 = 0;
    }
    if (__builtin_expect(!!((this->f0xbc0_8 & 2) != 0), 0)) {
        v7 = (struct s_1417acf90_32 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
        if (v7 != NULL) {
            v8 = (struct s_1417acf90_33 *)sub_1450da490(v7->f0x9c_32);
            if (v8 != NULL) {
                v9 = v8->f0x10_32;
                if ((v9 >> 11) & 1) {
                    v8->f0x10_32 = v9 & 0xfffff7ff;
                    if ((v8->f0x28_64 | v8->f0x18_64) != 0) {
                        ((fn_t)v8->f0x30_64)(((char *)((void *)v8)) + 24, 11);
                    }
                }
            }
        }
        *(uint64_u *)local_140 = 64;
        this->vt->vf179(this, local_140);
        v10 = *(uint32_u *)&local_140[4];
        if (v10 != 0) {
            v11 = 0;
            v12 = v10;
            do {
                v13 = *(uint32_u *)(local_168 + (v11 << 2) + 48);
                v14 = (uint64_t)v13 & 0x1ffff;
                if (v14 == 0x1ffff) goto continue_b16;
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                if (v15 == NULL) goto continue_b16;
                v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                if (((v16 >> 17) & 0x3ff) != v13 >> 22) goto continue_b16;
                v17 = v15->f0x30_32;
                if ((v16 & v17) != v17) goto continue_b16;
                v18 = (void *)v15->f0x0_64;
                if (v18 == NULL) goto continue_b16;
                v19 = (struct s_1417acf90_35 *)sub_1450da490(*(uint32_u *)(((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32 + 156));
                if (v19 == NULL) goto continue_b16;
                v20 = v19->f0x10_32;
                if (!((v20 >> 11) & 1)) goto continue_b16;
                v19->f0x10_32 = v20 & 0xfffff7ff;
                if ((v19->f0x28_64 | v19->f0x18_64) != 0) {
                    ((fn_t)v19->f0x30_64)(((char *)((void *)v19)) + 24, 11);
                    v12 = *(uint32_u *)&local_140[4];
                }
            continue_b16:
                v11 = v11 + 1;
            } while (v11 < v12);
        }
        this->f0xbc0_8 = this->f0xbc0_8 & 0xfd;
    }
    sub_1417ad210(this);
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor();
    return;
}

uint64_t class_1464a6520__vf168(uint64_t a1, struct s_1417ad190_1 *a2, uint32_t a3)
{
    if (((a3 == 4) | (a2 == NULL)) != 0) {
        return 0;
    }
    return ((uint64_t)(sub_1417ad1c0(a2->f0x9c_32, a3)));
}

void *sub_1417ad1c0(uint32_t a1, uint32_t a2)
{
    void *v1;
    struct s_1417ad1c0_32 *v2;

    v1 = (void *)sub_1450da490(a1);
    if (v1 != NULL) {
        v2 = (struct s_1417ad1c0_32 *)sub_1417ad250(v1, a2);
        if (v2 != NULL) {
            if (sub_1412eaae0(((struct s_14006a130_0 *)(v2->f0x80_64))) == 0) {
                return (void *)v2;
            }
        }
    }
    return NULL;
}

void sub_1417ad210(struct class_1464a6520 *a1)
{
    struct s_1417ad210_32 *v1;
    struct s_141a0f640_0 *v2;

    v1 = (struct s_1417ad210_32 *)a1->f0xa28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((v1->f0x94_8 & 4) != 0) {
            v2 = (struct s_141a0f640_0 *)sub_144fa45a0(((struct class_1464de9c0 *)(a1)));
            if (v2 != NULL) {
                sub_141a0f640(v2, 0, 1, 0, 0);
            }
        }
    }
    return;
}
