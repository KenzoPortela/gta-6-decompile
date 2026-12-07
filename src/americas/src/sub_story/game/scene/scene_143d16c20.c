#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d16c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/script/script_1422e79e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145237d80.h"

uint64_t sub_143d16c20(struct s_143d16c20_0 *a1)
{
    uint64_t r8;
    uint32_t v1;
    void *v2, *v6;
    struct s_143d16c20_33 *v3;
    int16_t v4;
    uint64_t v5;
    uint8_t v7, v8, v9, v10, v11, v12, v13;
    struct s_143d16c20_34 *v14;

    v1 = a1->f0x298_32;
    if (v1 != 0) {
        sub_145237f20(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 40), v1);
        r8 = __clobbered_r8;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(v2 + 32) + 248);
    v4 = v3->f0x2_16;
    if (v4 == -1) {
        return (uint64_t)v3;
    }
    v3 = (struct s_143d16c20_33 *)a1->f0x30_64;
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v6 = (void *)v3 + v5;
    v7 = *(uint8_t *)(v6 + 24);
    if (v7 != 30) {
        v8 = v7;
    } else {
        v9 = *(uint8_t *)(v6 + 25);
        if (v9 != 30) {
            v8 = v9;
        } else {
            v10 = *(uint8_t *)(v6 + 26);
            if (v10 != 30) {
                v8 = v10;
            } else {
                v11 = *(uint8_t *)(v6 + 27);
                if (v11 != 30) {
                    v8 = v11;
                } else {
                    v12 = *(uint8_t *)(v6 + 28);
                    if (v12 != 30) {
                        v8 = v12;
                    } else {
                        v13 = *(uint8_t *)(v6 + 29);
                        if (v13 == 30) {
                            return (uint64_t)v3;
                        }
                        v8 = v13;
                    }
                }
            }
        }
    }
    v14 = *(ptr_u *)((void *)v3 + ((uint64_t)v8 << 3) + 160);
    if (v14 != NULL) {
        v3 = (struct s_143d16c20_33 *)sub_144e258f0(v2);
        if (v3 != NULL) {
            v14->f0x100_64 = (uint64_t)v3;
            v14->f0x108_32 = v4;
        }
    }
    return (uint64_t)v3;
}
