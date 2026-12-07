#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b2b4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1409ea760.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141407eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408330.h"
#include "americas/src/sub_story/game/audio/audio_141b2b700.h"
#include "americas/src/sub_story/game/network/network_141b2bcc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_141b2b4a0(struct s_141b2b4a0_0 *a1, struct s_141b2b700_0 *a2, struct s_141b2b700_0 *a3, struct s_141b2b4a0_3 *a4)
{
    uint32_t v1, v8, v11, v12, v15, v16, v18, v23;
    int32_t v2, v17;
    void *v3, *v10, *v13, *v19, *v25;
    uint64_t v4, v7, v9, v14, v20, v24;
    int64_t v5, v21;
    struct s_1409ea7e0_0 *v6;
    struct s_1409ea7e0_0 *v22;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x14_32;
    v2 = v1 - 1;
    if (v2 > -1) {
        v3 = (void *)a1 + 56;
        v4 = ((uint64_t)(uint32_t)v2 << 2) + ((uint64_t)(uint32_t)v2 << 4);
        v5 = (uint64_t)(uint32_t)v2 + 1;
        for (;;) {
            v6 = (struct s_1409ea7e0_0 *)sub_141408330(v3, *(uint32_u *)(a1->f0x18_64 + v4 + 12));
            if (v6 == NULL) goto continue_b17;
            v7 = a1->f0x18_64;
            local_48 = (uint64_t)a3;
            if ((uint32_t)sub_141b2bcc0(a2, v6, 1, *(uint32_u *)(v7 + v4 + 16), 0) != 0) {
                sub_1409ea760(v6);
            } else {
                v8 = a4->f0x4_32;
                if (v8 != a4->f0x0_32) {
                    v9 = v8;
                    v10 = (void *)a4->f0x8_64;
                } else {
                    v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                    v10 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
                    v12 = a4->f0x4_32;
                    if (v12 != 0) {
                        v13 = (void *)a4->f0x8_64;
                        local_50 = (uint64_t)v10;
                        memcpy(v10, v13, (uint64_t)v12 << 3);
                    }
                    v14 = a4->f0x8_64;
                    if (v14 != 0) {
                        local_50 = (uint64_t)v10;
                        sub_144d9c130(v14);
                    }
                    a4->f0x8_64 = (uint64_t)v10;
                    a4->f0x0_32 = v11;
                    v9 = a4->f0x4_32;
                }
                a4->f0x4_32 = v9 + 1;
                *(ptr_u *)(v10 + ((uint64_t)(uint32_t)v9 << 3)) = v6;
            }
        continue_b17:
            if (v5 > 1) {
                v4 = v4 - 20;
                v5 = v5 - 1;
            } else {
                break;
            }
        }
        v15 = a1->f0x14_32;
    } else {
        v15 = v1;
    }
    if (a2 != NULL && v15 != 0) {
        sub_141b2b700(a2, 0xffffffff);
    }
    v16 = a1->f0x24_32;
    v17 = v16 - 1;
    if (v17 <= -1) {
        v18 = v16;
        if (a3 == NULL || v18 == 0) {
            return;
        }
        sub_141b2b700(a3, 0xffffffff); return;
    }
    v19 = (void *)a1 + 56;
    v20 = ((uint64_t)(uint32_t)v17 << 2) + ((uint64_t)(uint32_t)v17 << 4);
    v21 = (uint64_t)(uint32_t)v17 + 1;
    for (;;) {
        v22 = (struct s_1409ea7e0_0 *)sub_141408330(v19, *(uint32_u *)(a1->f0x28_64 + v20 + 12));
        if (v22 == NULL) goto continue_b27;
        if (a3 != NULL) {
            if ((uint32_t)sub_141b2bcc0(a3, v22, 1, *(uint32_u *)(a1->f0x28_64 + v20 + 16), 0) == 0) {
                v23 = a4->f0x4_32;
                if (v23 != a4->f0x0_32) {
                    v24 = v23;
                } else {
                    sub_145791040(a4, (v23 < 2 ? 1 : v23 >> 1) + v23);
                    v24 = a4->f0x4_32;
                }
                v25 = (void *)a4->f0x8_64;
                a4->f0x4_32 = v24 + 1;
                *(ptr_u *)(v25 + ((uint64_t)(uint32_t)v24 << 3)) = v22;
                goto continue_b27;
            }
        }
        sub_1409ea760(v22);
    continue_b27:
        if (v21 > 1) {
            v20 = v20 - 20;
            v21 = v21 - 1;
        } else {
            break;
        }
    }
    v18 = a1->f0x24_32;
    if (a3 == NULL || v18 == 0) {
        return;
    }
    sub_141b2b700(a3, 0xffffffff); return;
}
