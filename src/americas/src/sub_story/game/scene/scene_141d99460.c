#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d99460.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/renderer/renderer_145b89820.h"

void sub_141d99460(struct s_141d99460_0 *a1, struct s_141d99460_1 *a2)
{
    uint32_t v1, v2, v5, v8, v11, v13, v15, v18;
    void *v3, *v7, *v12;
    uint8_t v4, v6, v14, v16;
    uint64_t v9, v10, v17;
    struct s_140fc8c60_0 *v19;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = *(uint32_u *)&g_14a958358;
    v2 = a2->f0x0_32;
    if (v2 != 1 && v2 != 4) {
        return;
    }
    a1->f0x24_8 = 0;
    v3 = (void *)a2->f0x20_64;
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x18_8;
    v5 = *(uint32_u *)&g_149fefaf8;
    local_4c = 0x14f235ac;
    v6 = v4;
    if (v5 != 0) {
        v7 = *(ptr_u *)&g_149fefb00;
        v8 = v5 - 1;
        v9 = v8 & 0x14f235ac;
        for (;;) {
            v10 = v9 << 3;
            v11 = *(uint32_u *)(v7 + v10);
            if (v11 == 0) break;
            if (v11 != 0x14f235ac) goto continue_141d994e4;
            sub_14013dc10(&g_149fefaf8, local_48, &local_4c);
            v12 = *(ptr_u *)local_48;
            v13 = *(uint32_u *)(v12 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
            v14 = a1->f0x18_8;
            v6 = v14;
            if ((int32_t)v13 < 0) goto L_b12;
            v15 = *(uint32_u *)(v3 + ((uint64_t)(v13 >> 5) << 2) + 24);
            if (!((v15 >> (v13 & 0x1f)) & 1)) goto L_b12;
            v16 = 3;
            if (v14 > 1) goto L_b13;
            goto L_b18;
        continue_141d994e4:
            v9 = (uint32_t)((v10 + 8) >> 3) & v8;
        }
    }
L_b12:
    if (v6 > 1) {
        v16 = 0;
    L_b18:
        a1->f0x18_8 = v16;
        v17 = sub_140741b80(a1);
        a1->f0x25_8 = v17;
        v6 = a1->f0x18_8;
    }
L_b13:
    if (v6 == v4) {
        return;
    }
    a1->f0x1c_32 = v1;
    v18 = a2->f0x0_32;
    if (v18 == 1 || v18 == 4) {
        v19 = (struct s_140fc8c60_0 *)a2->f0x8_64;
        if (v19 != NULL) {
            a1->f0x20_32 = f32_to_i64_trunc(as_f32((uint32_t)sub_140fc8c60(v19)) * 1000.0f);
            sub_145b89820(a1, (void *)a1 + 32); return;
        }
    }
    a1->f0x20_32 = 0;
    a1->f0x24_8 = 1;
    return;
}
