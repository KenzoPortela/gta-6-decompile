#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bde20.h"
#include "americas/src/sub_story/game/camera/camera_1400be080.h"
#include "americas/src/sub_story/game/scene/scene_1407bac60.h"
#include "americas/src/sub_story/game/peds/peds_1407baee0.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/audio/audio_14093ba80.h"
#include "americas/src/sub_story/game/audio/audio_1409996b0.h"
#include "americas/src/sub_story/game/task/ai_1409997c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ef380.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/renderer/renderer_144ef6cc0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ea0.h"
#include "americas/src/sub_story/game/audio/audio_145054800.h"
#include "americas/src/sub_story/game/renderer/renderer_14527b310.h"

void sub_144f4e520(struct s_144f4e520_0 *a1)
{
    void *v1, *v16;
    bool v2;
    uint8_t v3, v4, v5, v9;
    uint32_t v6, v10, v11, v14, v15;
    struct s_144f4e520_32 *v7;
    uint64_t v8, v12, v17, v18;
    struct s_144f4e520_33 *v13;

    v1 = (void *)sub_14527b310(a1->f0x140c_32);
    v2 = v1 == NULL;
    if (!v2) {
        if (__builtin_expect(!!(a1->f0x1400_32 == 0), 0)) {
            sub_1400bde20(a1);
        }
        VCALL(v1, 7)(v1, a1);
    }
    v3 = a1->f0x16f4_8;
    v4 = v3 & 0xfe;
    a1->f0x16f4_8 = v4;
    if (a1->f0x1414_32 == 0) {
        v5 = v4;
    } else {
        v6 = 0;
        do {
            v7 = (struct s_144f4e520_32 *)sub_144ef6cc0(*(uint16_u *)((void *)a1 + ((uint64_t)v6 << 1) + 5144));
            if (__builtin_expect(!!((uint8_t)sub_144f4e770(v7, 0.0f) == 0 || (v7->f0x250_64 == 0 && (int32_t)a1->f0x1400_32 > 0)), 0)) {
                ((void (*)(FD_ANYARGS))sub_1409996b0)(a1, v7,   &v8);
                v6 = v6 - 1;
            } else {
                a1->f0x16f4_8 = a1->f0x16f4_8 | (v7->f0x294_32 != -1);
                v9 = v7->f0x80_8 & 0x18;
                if (v9 != 8) {
                    v8 = v9;
                    goto continue_b9;
                }
                v8 = sub_14093ba80(a1, v7);
                if ((uint8_t)v8 == 0) {
                    ((void (*)(FD_ANYARGS))sub_1410ef380)(v7,   &v8);
                }
            }
        continue_b9:
            v10 = v6 + 1;
            v6 = v10;
        } while (v6 < a1->f0x1414_32);
        v5 = a1->f0x16f4_8;
    }
    a1->f0x16f4_8 = v5 & 0xfd;
    a1->f0x16f0_32 = 0;
    if ((v5 & 1) != 0) {
        sub_1439df970(a1);
    } else {
        sub_1400bdd70(a1);
        if ((v3 & 1) != 0) {
            sub_1409997c0(a1);
        }
    }
    v11 = a1->f0x140c_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        return;
    }
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
    if (v13 == NULL) {
        return;
    }
    v14 = v13->f0x30_32;
    v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
    v16 = (void *)((((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0);
    if (v2 || v16 == NULL || a1->f0x1414_32 != 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(v16 + 48) != 3), 0)) {
        v17 = sub_145054800(*(uint32_u *)(v16 + 156));
        v18 = 49;
    } else {
        if ((uint8_t)sub_1400be080(v16) != 0) {
            return;
        }
        v17 = sub_1407baee0(*(uint32_u *)(v16 + 156));
        v18 = 0x20036;
    }
    if ((uint8_t)v17 != 0) {
        sub_1407bac60(*(uint64_u *)&g_14ab56e30, v16, *(uint16_u *)(v16 + 192), v18, 1);
    }
    return;
}

int8_t sub_144f4e770(struct s_144f4e770_0 *a1, float a2)
{
    struct s_144f4e770_32 *rax;
    uint32_t v1;
    uint8_t v2;

    if (a1->f0x299_8 == 0) {
        v1 = a1->f0x84_32;
        if (v1 == 0) {
            rax = (struct s_144f4e770_32 *)(uint64_t)v1;
        } else {
            rax = (struct s_144f4e770_32 *)sub_144ef6ea0(v1);
            if (rax != NULL) {
                if (__builtin_expect(!!((rax->f0x4_8 & 1) != 0), 0)) {
                    return 1;
                }
            }
        }
    }
    v2 = 1;
    if (a1->f0x10d_8 == 1) {
        if (a1->f0x240_f32 > a2) {
            return v2;
        }
    }
    if (a1->f0x19d_8 == 1) {
        if (a1->f0x244_f32 > a2) {
            return v2;
        }
    }
    return (a1->f0x248_f32 > a2) & a1->f0x22d_8;
}
