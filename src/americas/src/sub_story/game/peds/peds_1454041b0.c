#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454041b0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/script/script_14088a550.h"
#include "americas/src/sub_story/game/network/network_14121e850.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

uint64_t sub_1454041b0(int32_t a1)
{
    struct s_1454041b0_37 *v1;
    void *v2, *v11;
    struct s_1454041b0_34 *v3;
    uint64_t v4, v9, v10, v13;
    struct s_1454041b0_35 *v5, *v8;
    uint32_t v6, v7, v12;
    bool v14;
    uint32_t local_1c;

    if (((uint32_t)a1 & 0x60000000) != 0) {
        v1 = (struct s_1454041b0_37 *)sub_14121e850(20);
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
        v3 = (struct s_1454041b0_34 *)VCALL(v2, 4)(v2);
        if (a1 < 0) {
            v4 = (uint32_t)a1 & 0xfffffff;
            v1 = (void *)&g_14abc3cb0 + ((v4 << 7) + (v4 << 3));
        } else {
            v5 = (struct s_1454041b0_35 *)v3->f0x148_64;
            v6 = v3->f0x144_32;
            v7 = (uint32_t)a1 & 0x8fffffff;
            if (v6 == 0) {
                v8 = v5;
            } else {
                v9 = v6;
                v8 = v5;
                do {
                    v10 = v9 >> 1;
                    v11 = (void *)v8 + ((v10 + (v9 & 0xfffffffffffffffe)) << 3);
                    v12 = *(uint32_u *)(v11 + 20);
                    v9 = v12 > v7 ? v10 : ~v10 + v9;
                    v8 = (struct s_1454041b0_35 *)(v12 <= v7 ? (uint64_t)v11 + 24 : (uint64_t)v8);
                } while ((int64_t)v9 > 0);
            }
            if ((uint64_t)v8 == (uint64_t)v5 + (uint64_t)v6 * 24) {
                v1 = NULL;
            } else {
                v13 = v7 - v8->f0x10_32;
                v1 = (struct s_1454041b0_37 *)(*(uint64_u *)(v8->f0x0_64 + 48) + ((v13 << 7) + (v13 << 3)));
                if ((int32_t)v1->f0x6c_32 < 0) {
                    v1 = *(ptr_u *)(sub_143345820(v1) + 8);
                }
            }
        }
    }
    v14 = ((uint32_t)a1 & 0x70000000) != 0;
    sub_144f61f00(&local_1c);
    return sub_14088a550(*(uint64_u *)(sub_144f61f30(local_1c) + 680), v1, v14);
}
