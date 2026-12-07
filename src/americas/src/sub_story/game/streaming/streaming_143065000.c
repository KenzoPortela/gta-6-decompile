#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143065000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/task/ai_1401416c0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t sub_143065000(struct s_143065000_0 *a1)
{
    struct s_143065000_32 *v1;
    uint32_t v2, v6, v10, v14;
    struct s_143065000_33 *v3;
    struct s_143065000_34 *v4;
    struct s_143065000_35 *v5;
    struct s_140c59a30_1 *v7;
    uint64_t v8, v12, v16;
    struct s_143065000_36 *v9;
    struct s_140c59a30_1 *v11;
    struct s_143065000_40 *v13;
    struct s_140c59a30_1 *v15;
    struct s_143065000_44 *v17;

    v1 = (struct s_143065000_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_143065000_33 *)v1->f0xb10_64;
        v4 = (struct s_143065000_34 *)v1->f0xb48_64;
        v5 = (struct s_143065000_35 *)v1->f0xb50_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v6 = v3->f0x37c_32;
            if (v6 == 0) {
                v2 = 0;
            } else {
                v7 = (void *)v3 + 896;
                v2 = 0;
                v8 = (uint64_t)v6 << 4;
                do {
                    v9 = (struct s_143065000_36 *)sub_140c59a30(a1->f0x9c_32, v7);
                    if (v9 != NULL) {
                        v2 = v2 + (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v9->f0x78_64 + 40) + 16) + 48) == 2);
                    }
                    v7 = (void *)v7 + 16;
                    v8 = v8 - 16;
                } while (v8 != 0);
            }
        }
        if (v4 != NULL) {
            v10 = v4->f0x7c_32;
            if (v10 != 0) {
                v11 = (void *)v4 + 128;
                v12 = (uint64_t)v10 << 4;
                do {
                    v13 = (struct s_143065000_40 *)sub_140c59a30(a1->f0x9c_32, v11);
                    if (v13 != NULL) {
                        v2 = v2 + (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v13->f0x78_64 + 40) + 16) + 48) == 2);
                    }
                    v11 = (void *)v11 + 16;
                    v12 = v12 - 16;
                } while (v12 != 0);
            }
        }
        if (v5 == NULL) {
            return v2;
        }
        v14 = v5->f0x7c_32;
        if (v14 == 0) {
            return v2;
        }
        v15 = (void *)v5 + 128;
        v16 = (uint64_t)v14 << 4;
        do {
            v17 = (struct s_143065000_44 *)sub_140c59a30(a1->f0x9c_32, v15);
            if (v17 != NULL) {
                v2 = v2 + (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v17->f0x78_64 + 40) + 16) + 48) == 2);
            }
            v15 = (void *)v15 + 16;
            v16 = v16 - 16;
        } while (v16 != 0);
    }
    return v2;
}
