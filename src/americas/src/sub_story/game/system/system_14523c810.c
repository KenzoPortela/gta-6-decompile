#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14523c810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

void sub_14523c810(struct s_14523c810_0 *a1, struct s_14523c810_1 *a2)
{
    struct s_14523c810_32 *v1;
    void *v2, *v4, *v12;
    uint64_t v3;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v13;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    if ((uint8_t)sub_14523c910() != 0) {
        return;
    }
    if ((uint8_t)sub_14523c900() != 0) {
        return;
    }
    if (a2 == NULL) {
        a1->f0x22c_8 = a1->f0x22c_8 & 0xfe;
        return;
    }
    v1 = (struct s_14523c810_32 *)sub_144f12500(a2->f0x9c_32);
    if (v1 == NULL) {
        a1->f0x22c_8 = a1->f0x22c_8 & 0xfe;
        return;
    }
    v2 = (void *)v1->f0x30_64;
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v4 = v2 + v3;
    v5 = *(uint8_t *)(v4 + 24);
    if (__builtin_expect(!!(v5 == 30), 0)) {
        v6 = *(uint8_t *)(v4 + 25);
        if (v6 != 30) {
            v7 = v6;
        } else {
            v8 = *(uint8_t *)(v4 + 26);
            if (v8 != 30) {
                v7 = v8;
            } else {
                v9 = *(uint8_t *)(v4 + 27);
                if (v9 != 30) {
                    v7 = v9;
                } else {
                    v10 = *(uint8_t *)(v4 + 28);
                    if (v10 != 30) {
                        v7 = v10;
                    } else {
                        v11 = *(uint8_t *)(v4 + 29);
                        if (v11 == 30) {
                            v12 = NULL;
                            goto L_b9;
                        }
                        v7 = v11;
                    }
                }
            }
        }
    } else {
        v7 = v5;
    }
    v12 = *(ptr_u *)(v2 + ((uint64_t)v7 << 3) + 160);
L_b9:
    v13 = *(uint8_t *)(v12 + 281);
    if (__builtin_expect(!!((v13 & 0x10) == 0 && ((*(uint8_t *)(v12 + 278) == 0 && (*(uint8_t *)(v12 + 282) & 8) != 0) || (v13 & 8) != 0) && (a1->f0x22c_8 & 1) == 0), 0)) {
        sub_14523c920(a1);
    }
    a1->f0x22c_8 = a1->f0x22c_8 & 0xfe;
    return;
}

int8_t sub_14523c900(void)
{
    return *(uint8_t *)&g_14abbe2e0;
}

int8_t sub_14523c910(void)
{
    return *(uint8_t *)&g_14abbe2e1;
}

void sub_14523c920(void *a1)
{
    sub_1403b00a0(a1 + 480); return;
}
