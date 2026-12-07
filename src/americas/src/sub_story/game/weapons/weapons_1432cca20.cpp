#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cca20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/scene/scene_140ed14d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc920.h"

void class_1463e3b00::vf6()
{
    struct s_1432cca20_32 *v1;
    uint32_t v2, v4, v9, v11, v12, v16, v17, v18, v23;
    uint8_t v3;
    void *v5, *v6, *v22;
    uint64_t v7, v8, v14, v15, v19, v20, v21;
    struct s_1432cca20_33 *v10;
    int32_t v13;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_149254a30));
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x8_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x20_8;
    if (v3 != 1 || v1->f0x21_8 == 1) {
        v4 = v1->f0x14_32;
        if (v4 == 0) {
            return;
        }
        v5 = (void *)v1->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(((char *)(v5)) + v8);
            v10 = ((struct s_140ed14d0_33 *)(((char *)(v6)) + v9));
            if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v2) {
                v11 = v4;
                break;
            }
            v8 = v8 + 4;
            if (v7 == v8) {
                return;
            }
        }
    } else {
        v12 = v1->f0x14_32;
        v13 = v12 - 1;
        if (v13 < 0) {
            return;
        }
        v5 = (void *)v1->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v13;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v16 << 2));
            v10 = ((struct s_140ed14d0_33 *)(((char *)(v6)) + v17));
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == v2) {
                v11 = v12;
                break;
            }
            if (v18 > v2) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                return;
            }
        }
    }
    if (v10 == NULL || v10->f0x19_8 != 1) {
        return;
    }
    if (v11 == 0) {
        VCALL(v10, 0)(v10, 1); return;
    }
    v19 = (uint64_t)v11 << 2;
    v20 = v19 - 4;
    v21 = 0;
    for (;;) {
        v22 = ((char *)(v5)) + v21;
        v23 = *(uint32_u *)v22;
        if ((v23 == 0 ? (uint64_t)v23 : (uint64_t)v6 + v23) == (uint64_t)v10) break;
        v21 = v21 + 4;
        if (v19 == v21) {
            VCALL(v10, 0)(v10, 1); return;
        }
    }
    if (v20 != v21) {
        memmove(v22, ((char *)(v22)) + 4, v19 - v21 - 4);
        v11 = v1->f0x14_32;
    }
    v1->f0x14_32 = v11 - 1;
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v3;
    VCALL(v10, 0)(v10, 1); return;
}
