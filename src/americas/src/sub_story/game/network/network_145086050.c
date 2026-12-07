#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145086050.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401c34e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c3760.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ca790.h"
#include "americas/src/sub_story/game/system/system_1427f3b30.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"
#include "americas/src/sub_story/game/frontend/frontend_145086330.h"

uint64_t sub_145086050(struct s_145086050_0 *a1, struct s_145086050_1 *a2, struct s_145086050_2 *a3)
{
    struct s_145086050_32 *v1, *v9;
    uint64_t v2, v7, v8, v10, v12;
    uint32_t v3, v6;
    uint8_t v4;
    bool v5, v16;
    void *v11, *v13, *v14, *v15, *v17;

    v1 = (struct s_145086050_32 *)a2->f0x0_64;
    v2 = v1->f0x8_64;
    v3 = (uint32_t)v2 & 7;
    if (v3 == 5) {
        v4 = 1;
        v5 = ((uint32_t)v2 & 0xff8) != 0;
        if (!v5 && (a2->f0x14_8 & 1) == 0) {
            v4 = (a2->f0x18_32 & 7) != 1;
        }
        v6 = ((uint32_t)v2 >> 3) & 0x1ff;
        if (v6 != 0) {
            v7 = ((uint64_t)v6 << 3) + 24;
        } else {
            v7 = a2->f0xc_32 * (uint64_t)a2->f0x10_32 + 40;
        }
        if (v5) {
            v8 = 24;
            v9 = v1;
        } else {
            v9 = (struct s_145086050_32 *)a2->f0x20_64;
            v8 = 40;
        }
    } else {
        v4 = v3 != 1;
        switch ((uint64_t)v3) {
        case 0:
            v10 = v3;
            break;
        case 1:
            v10 = (v2 >> 3) & 0xfffffffffffffff;
            break;
        case 2:
            v10 = v2 & 0x7ffffffffffffff8;
            break;
        case 3:
            v10 = (uint32_t)v2 & 0xff8;
            break;
        case 4:
            v10 = (uint32_t)v2 & 0xfff8;
            break;
        case 5: case 6:
            v10 = v2 >> 3;
            break;
        case 7:
            v10 = sub_143e0a790(v2);
            break;
        default:
            __unreachable();
        }
        v7 = v10 + 8;
        v8 = 8;
        v9 = v1;
    }
    v11 = (void *)sub_1401c34e0((void *)a1 + 256, v1, v7, (uint64_t)1 << (v9->f0x72_8 & 0x3f), v8, v4);
    if (v11 == NULL) {
        v12 = *(uint64_u *)&g_14abce178;
        if (((v12 + 0x1fffff >= (uint64_t)a2) & (v12 <= (uint64_t)a2)) == 1) {
            sub_143e11b30(a1, a2, a3);
            a1->f0x10d0_64 = a1->f0x10d0_64 + v7;
        }
        v11 = (void *)a2;
    } else {
        v13 = (void *)a2 + 8;
        v14 = v11 + 8;
        if ((int64_t)v2 < 0) {
            sub_1401ca790(v1, v14, v13);
        } else {
            memcpy(v14, v13, v7 - 8);
        }
        a2->f0x0_64 = (uint64_t)v11 | 1;
        if (v4 == 0) {
            return (uint64_t)v11;
        }
        v15 = (void *)a3->f0x8_64;
        v16 = v15 == NULL;
        if (!v16) {
            v17 = (void *)a3->f0x0_64;
            if ((uint64_t)v17 != (uint64_t)v15 + 2048) goto L_b12;
        }
        if (v16) {
            sub_145086330(a3);
            v17 = (void *)a3->f0x0_64;
        } else {
            *(uint64_u *)v15 = 127;
            sub_145086330(a3);
            v17 = (void *)a3->f0x0_64;
        }
    L_b12:
        a3->f0x0_64 = (uint64_t)v17 + 16;
        *(ptr_u *)v17 = v11;
        *(uint64_u *)(v17 + 8) = v2;
    }
    return (uint64_t)v11;
}
