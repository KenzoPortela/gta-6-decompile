#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1445157a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

uint64_t sub_1445157a0(uint8_t a1, uint64_t a2, uint64_t a3)
{
    struct s_1445157a0_32 *v1;
    struct s_1445157a0_33 *v2;
    struct s_1445157a0_34 *v3;
    uint32_t v4, v7, v8, v10, v12;
    struct s_1445157a0_35 *v5;
    struct s_1445157a0_36 *v6;
    struct s_1445157a0_37 *v9;
    uint64_t v11, v13;

    v1 = (struct s_1445157a0_32 *)sub_1404b0330(a1);
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)a3 != 0) {
        v2 = (struct s_1445157a0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1445157a0_34 *)v2->f0x10e8_64;
            if (v3 != NULL) {
                if ((uint8_t)sub_14501bb20(v3, 0, (a3 & 0xffffffffffffff00) | 1) != 0 && v3->f0x3c_32 == 0) {
                    return 0;
                }
            }
        }
    }
    v4 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v4) == 0) {
        return 0;
    }
    v5 = (struct s_1445157a0_35 *)sub_144da6540(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1445157a0_36 *)v5->f0x10c8_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0xfc0_32;
    if ((uint8_t)sub_14501bbd0(v7, v6->f0x1010_8) == 0) {
        return 0;
    }
    v8 = v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 != NULL) {
            v10 = v9->f0x30_32;
            v11 = v8 * v9->f0x8_32 + v9->f0x0_64;
            v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v8 << 2));
            v13 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v10) ^ v10)) == 0 ? v11 : 0;
            return (v11 & 0xffffffffffffff00) | (uint8_t)(v13 == a2);
        }
    }
    v13 = 0;
    v11 = v8;
    return (v11 & 0xffffffffffffff00) | (uint8_t)(v13 == a2);
}
