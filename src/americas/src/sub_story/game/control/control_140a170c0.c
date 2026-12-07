#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140a170c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006600.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14012aa80.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_140a170c0(struct s_140a170c0_0 *a1, struct s_140a170c0_1 *a2)
{
    struct s_1450bc1b0_1 *v1;
    int32_t v2;

    sub_1450bc1b0((void *)a1 + 376, sub_140a17150(a2->f0x9c_32, 0, 0));
    v1 = (struct s_1450bc1b0_1 *)sub_140a17150(a2->f0x9c_32, 1, 1);
    v2 = a1->f0x198_32;
    a1->f0x198_32 = v2 + 1;
    if (((v2 > 1) | (a1->f0x190_64 == 0) | (v1 != NULL)) == 1) {
        sub_1450bc1b0((void *)a1 + 392, v1);
        a1->f0x198_32 = 0;
    }
    return;
}

void *sub_140a17150(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_140a17150_32 *v1;
    struct s_140a17150_33 *v2;
    struct s_140a17150_34 *v3;
    struct s_140a17150_35 *v4;
    struct s_140a17150_36 *v5;
    struct s_140a17150_37 *v6;
    struct s_140a17150_38 *v7;

    v1 = (struct s_140a17150_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_140a17150_33 *)v1->f0x10c8_64;
    v3 = (struct s_140a17150_34 *)sub_144da6540(a1);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_140a17150_35 *)v3->f0x10b0_64;
    }
    v5 = (struct s_140a17150_36 *)sub_144da6540(a1);
    if (v5 == NULL) {
        return NULL;
    }
    if (v2 == NULL || v4 == NULL) {
        return NULL;
    }
    v6 = (struct s_140a17150_37 *)v5->f0x10b8_64;
    if (v6 == NULL) {
        return NULL;
    }
    v7 = (struct s_140a17150_38 *)v4->f0xf70_64;
    if (v7 == NULL || (a2 != 0 && v7->f0x30_8 != 3)) {
        if (__builtin_expect(!!((v6->f0x14_8 & 8) != 0), 0)) {
            v7 = (struct s_140a17150_38 *)sub_144de7c70(v2->f0xfc0_32);
        }
        if (v7 == NULL || (a2 != 0 && v7->f0x30_8 != 3)) {
            v7 = (struct s_140a17150_38 *)v4->f0x4e0_64;
        }
    }
    if (a3 == 0) {
        if (((a2 ^ 1) | (v7 == NULL)) == 0) {
            v7 = v7->f0x30_8 != 3 ? NULL : v7;
        }
        return (void *)v7;
    }
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        if (a2 == 0) {
            return (void *)v7;
        }
        if (__builtin_expect(!!(v7->f0x30_8 == 3), 1)) {
            if (((a2 ^ 1) | (v7 == NULL)) == 0) {
                v7 = v7->f0x30_8 != 3 ? NULL : v7;
            }
            return (void *)v7;
        }
    }
    v7 = (struct s_140a17150_38 *)v4->f0xf80_64;
    if (((a2 ^ 1) | (v7 == NULL)) == 0) {
        v7 = v7->f0x30_8 != 3 ? NULL : v7;
    }
    return (void *)v7;
}
