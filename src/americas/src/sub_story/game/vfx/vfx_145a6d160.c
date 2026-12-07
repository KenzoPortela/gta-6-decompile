#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145a6d160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de20.h"
#include "americas/src/sub_story/game/peds/peds_1407f3590.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/task/ai_145a6d140.h"

void sub_145a6d160(struct s_145a6d160_0 *a1)
{
    uint16_t v1, v6, v11, v16;
    struct s_145a6d160_32 *v2;
    uint64_t v3, v4, v8, v9, v13, v14, v18, v19;
    struct s_145a6d160_33 *v5;
    struct s_145a6d160_34 *v7;
    struct s_145a6d160_35 *v10;
    struct s_145a6d160_36 *v12;
    struct s_145a6d160_37 *v15;
    struct s_145a6d160_38 *v17;
    struct s_145a6d160_39 *v20;

    v1 = a1->f0x18_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_149f148f0;
        v3 = v2->f0x0_64;
        if (((v3 == 0) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2)) & v2->f0x30_32) != 0)) == 0) {
            v4 = v3 + v1 * v2->f0x8_32;
            sub_145a6d140(v4);
            v5 = *(ptr_u *)&g_149f148f0;
            sub_14551cc70(v5, v4);
            if (v5->f0x18_64 != 0) {
                sub_140189080(v5, v4);
            }
        }
    }
    v6 = a1->f0x1a_16;
    if (v6 != 0xffff) {
        v7 = *(ptr_u *)&g_149f148f0;
        v8 = v7->f0x0_64;
        if (((v8 == 0) | ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v6 << 2)) & v7->f0x30_32) != 0)) == 0) {
            v9 = v8 + v6 * v7->f0x8_32;
            sub_145a6d140(v9);
            v10 = *(ptr_u *)&g_149f148f0;
            sub_14551cc70(v10, v9);
            if (v10->f0x18_64 != 0) {
                sub_140189080(v10, v9);
            }
        }
    }
    v11 = a1->f0x1c_16;
    if (v11 != 0xffff) {
        v12 = *(ptr_u *)&g_149f148f0;
        v13 = v12->f0x0_64;
        if (((v13 == 0) | ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v11 << 2)) & v12->f0x30_32) != 0)) == 0) {
            v14 = v13 + v11 * v12->f0x8_32;
            sub_145a6d140(v14);
            v15 = *(ptr_u *)&g_149f148f0;
            sub_14551cc70(v15, v14);
            if (v15->f0x18_64 != 0) {
                sub_140189080(v15, v14);
            }
        }
    }
    v16 = a1->f0x1e_16;
    if (v16 != 0xffff) {
        v17 = *(ptr_u *)&g_149f148f0;
        v18 = v17->f0x0_64;
        if (((v18 == 0) | ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v16 << 2)) & v17->f0x30_32) != 0)) == 0) {
            v19 = v18 + v16 * v17->f0x8_32;
            sub_145a6d140(v19);
            v20 = *(ptr_u *)&g_149f148f0;
            sub_14551cc70(v20, v19);
            if (v20->f0x18_64 != 0) {
                sub_140189080(v20, v19); return;
            }
        }
    }
    return;
}
