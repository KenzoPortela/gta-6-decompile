#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143988f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"

void *class_14651e490::vf29(void *a2)
{
    struct s_143988f50_32 *v1;
    uint32_t v2;
    struct s_143988f50_33 *v3;
    struct s_143988f50_34 *v4;
    struct s_143988f50_35 *v5, *v6;
    int32_t v7, v8;

    v1 = (struct s_143988f50_32 *)sub_144e59150(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        if ((v1->f0x2b_8 & 2) != 0) {
            v2 = 0x6f0783f5;
            *(uint32_u *)a2 = v2;
            return a2;
        }
    }
    v3 = (struct s_143988f50_33 *)sub_145247300(this);
    if ((this->f0x998_8 & 1) != 0) {
        v2 = 0x1eec3b1f;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = ((struct s_143988f50_34 *)(*(ptr_u *)&g_14abbef18));
    if ((void *)v4 == v3) {
        v5 = (struct s_143988f50_35 *)v3->f0x18_64;
        if (v5 == NULL || v5->f0x0_32 != -1 || v5->f0x4_32 != 3) {
            v2 = 0xc06bf8ab;
            *(uint32_u *)a2 = v2;
            return a2;
        }
    } else {
        v6 = (struct s_143988f50_35 *)v3->f0x18_64;
        if (v6 == NULL) {
            v7 = v3->f0x88_32;
            v8 = 0;
            for (;;) {
                if (v8 < v7) {
                    v3 = (struct s_143988f50_33 *)v3->f0x80_64;
                    if (v3 != NULL) {
                        v6 = (struct s_143988f50_35 *)v3->f0x18_64;
                        v8 = v8 + 1;
                        if (v6 != NULL) break;
                        continue;
                    }
                }
                v6 = (struct s_143988f50_35 *)v4->f0x18_64;
                if (v6 != NULL) break;
                v2 = 0xc06bf8ab;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
        if (v6->f0x0_32 != -1) {
            v2 = 0xc06bf8ab;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        if (v6->f0x4_32 != 3) {
            v2 = 0xc06bf8ab;
            *(uint32_u *)a2 = v2;
            return a2;
        }
    }
    v2 = 0x491dbec8;
    *(uint32_u *)a2 = v2;
    return a2;
}
