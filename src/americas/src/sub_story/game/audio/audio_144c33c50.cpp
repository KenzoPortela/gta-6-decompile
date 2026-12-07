#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c33c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/physics/physics_140575e70.h"
#include "americas/src/sub_story/game/peds/peds_1414a7eb0.h"
#include "americas/src/sub_story/game/audio/audio_144c33af0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5850.h"

int32_t class_14670a380::vf15()
{
    struct s_144c33c50_32 *v1;
    uint32_t v2, v4, v6, v9, v11, v12, v13, v15, v18, v20, v21;
    uint8_t v3;
    struct s_144fc5850_0 *v5;
    uint64_t v7, v16;
    void *v8, *v10, *v17, *v19;
    struct s_144fc5850_0 *v14;

    v1 = (struct s_144c33c50_32 *)this->f0x8_64;
    v2 = v1->f0x4c_32;
    if (((uint8_t)v2 & 1) == 0) {
        v3 = v2;
    } else {
        v4 = v1->f0x44_32;
        v5 = ((struct s_140575e70_0 *)(*(ptr_u *)&g_14ab7ee48));
        v6 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v4 % *(uint32_u *)&g_14abcc550) << 2));
        if (v6 == -1) {
            v7 = 0x3fffff;
        } else {
            v8 = *(ptr_u *)&g_14abcc538;
            v9 = v6;
            for (;;) {
                v10 = ((char *)(v8)) + (uint64_t)v9 * 12;
                if (*(uint32_u *)v10 == v4) break;
                v11 = *(uint32_u *)(((char *)(v10)) + 8);
                if (v11 == -1) {
                    v7 = 0x3fffff;
                    goto L_b8;
                }
                v9 = v11;
            }
            v12 = *(uint32_u *)(((char *)(v10)) + 4);
            if (v12 == -1) {
                v7 = 0x3fffff;
            } else {
                v7 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v12 & 0x3fffff);
            }
        }
    L_b8:
        if ((uint8_t)sub_144fc5850(v5, v7) == 0) {
            return 2;
        }
        v1 = (struct s_144c33c50_32 *)this->f0x8_64;
        v3 = v1->f0x4c_32;
    }
    if ((v3 & 0x10) == 0) {
        return 0;
    }
    v13 = v1->f0x48_32;
    v14 = ((struct s_140575e70_0 *)(*(ptr_u *)&g_14ab7ee48));
    v15 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v13 % *(uint32_u *)&g_14abcc550) << 2));
    if (v15 == -1) {
        v16 = 0x3fffff;
    } else {
        v17 = *(ptr_u *)&g_14abcc538;
        v18 = v15;
        for (;;) {
            v19 = ((char *)(v17)) + (uint64_t)v18 * 12;
            if (*(uint32_u *)v19 == v13) break;
            v20 = *(uint32_u *)(((char *)(v19)) + 8);
            if (v20 == -1) {
                v16 = 0x3fffff;
                goto L_b18;
            }
            v18 = v20;
        }
        v21 = *(uint32_u *)(((char *)(v19)) + 4);
        if (v21 == -1) {
            v16 = 0x3fffff;
        } else {
            v16 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v21 & 0x3fffff);
        }
    }
L_b18:
    if ((uint8_t)sub_144fc5850(v14, v16) == 0) {
        return 2;
    }
    return 0;
}
