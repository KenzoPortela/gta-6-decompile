#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141789630.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/camera/camera_140a0c400.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

int32_t sub_141789630(struct s_141789630_0 *a1)
{
    struct s_141789630_32 *v1;
    uint32_t v2, v3, v5, v10;
    struct s_141789630_34 *v4;
    uint64_t v6;
    struct s_141789630_35 *v7;
    struct s_141789630_37 *v8;
    uint8_t v9;

    v1 = (struct s_141789630_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)(v1->f0x10_64 + 168);
        if (v2 != 0) {
            return v2;
        }
    }
    v3 = a1->f0x16c_32;
    v4 = (struct s_141789630_34 *)sub_1452f7180(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x38_32;
    v6 = sub_140b734e0(a1->f0x168_32, v3);
    if (v4->f0x118_16 != 0) {
        v7 = *(ptr_u *)v4->f0x110_64;
        if (v7 != NULL) {
            if ((*(uint32_u *)(v7->f0x10_64 + 28) & 0xfffffffe) == 2) {
                v8 = (struct s_141789630_37 *)v4->f0x10_64;
                v9 = v8->f0x34a_8 >> 7;
                if (v5 == (uint32_t)v6 || v9 != 0) {
                    v10 = *(uint32_u *)(v4->f0x10_64 + 752);
                } else {
                    v10 = 0;
                }
                return v10;
            }
        }
    }
    v9 = 0;
    if (v5 == (uint32_t)v6 || v9 != 0) {
        v10 = *(uint32_u *)(v4->f0x10_64 + 752);
    } else {
        v10 = 0;
    }
    return v10;
}
