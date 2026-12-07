#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e70c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/camera/camera_142bdb980.h"
#include "americas/src/sub_story/game/task/ai_143188b10.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"

uint64_t sub_1408e70c0(struct s_1408e70c0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_1408e7140(((struct s_1408e7140_0 *)(v1 + 8)));
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_1408e7140(struct s_1408e7140_0 *a1)
{
    struct s_1408e7140_32 *v1;
    uint64_t v2, v3, v12;
    void *v4;
    uint8_t v5, v6, v7, v8, v9, v10, v11;

    if (a1->f0x78_64 != 0) {
        return (uint64_t)a1 + 104;
    }
    v1 = (struct s_1408e7140_32 *)a1->f0x98_64;
    v2 = sub_144d9fa40(v1->f0x9c_32);
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) {
                            return 0;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = *(uint64_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    if (v12 == 0) {
        return 0;
    }
    a1->f0x70_64 = (uint64_t)&g_146546020;
    sub_143188b10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 136)));
    ((struct class_146546020 *)((struct class_146546020 *)&a1->f0x70_64))->ctor_2(v12, v1);
    return (uint64_t)a1 + 104;
}
