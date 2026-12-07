#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2c3e0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90880.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd59f0.h"

void sub_145a2c3e0(uint32_t a1)
{
    struct s_145a2c400_0 *v1;

    v1 = (struct s_145a2c400_0 *)sub_1415a98f0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_145a2c400(v1); return;
}

void sub_145a2c400(struct s_145a2c400_0 *a1)
{
    int32_t v1, v5, v11, v13, v14;
    uint32_t v2, v3;
    uint64_t v4, v8, v9;
    uint16_t v6, v15;
    void *v7, *v10, *v12;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1)   != 0) {
        v1 = a1->f0x68_32;
        if (v1 < 1) {
            return;
        }
        v2 = v1;
        v3 = 0;
        do {
            v4 = sub_14057d280(a1->f0x60_64, v2, v3);
            if (v4 != 0) {
                sub_145a2c400(v4);
                v2 = a1->f0x68_32;
            }
            v5 = v3 + 1;
            v3 = v5;
        } while ((int32_t)v3 < (int32_t)v2);
    } else {
        v6 = *(uint16_u *)&g_149096d18;
        if (v6 == 0) {
            return;
        }
        v7 = *(ptr_u *)&g_149096d10;
        v8 = 0;
        v9 = 0;
        for (;;) {
            v10 = v7 + (v8 << 4);
            if (*(uint64_u *)v10 == (uint64_t)a1) break;
            v8 = v8 + 1;
            v9 = v9 + 16;
            if (v8 == v6) {
                return;
            }
        }
        sub_141cd59f0(0, *(uint32_u *)(v10 + 8));
        v11 = (uint32_t)*(uint16_u *)&g_149096d18 - 1;
        if (v11 > (uint16_t)v8) {
            for (;;) {
                v12 = (void *)(*(uint64_u *)&g_149096d10 + v9);
                sub_140872980(v12, *(uint64_u *)(v12 + 16));
                v13 = (uint32_t)v8 + 1;
                *(uint64_u *)(v12 + 8) = *(uint64_u *)(v12 + 24);
                v9 = v9 + 16;
                v14 = (uint32_t)*(uint16_u *)&g_149096d18 - 1;
                if (v14 <= v13) {
                    v15 = v14;
                    break;
                }
                v8 = (uint32_t)v13;
            }
        } else {
            v15 = v11;
        }
        *(uint16_u *)&g_149096d18 = v15;
    }
    return;
}
