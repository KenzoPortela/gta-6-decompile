#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143450ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140394fa0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_1416f33f0.h"
#include "americas/src/sub_story/game/network/network_1419e6220.h"
#include "americas/src/sub_story/game/scene/scene_142c12900.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143450ff0(struct class_1464036a0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_143450ff0_32 *v3;
    struct s_143450ff0_33 *v4;
    struct s_143450ff0_34 *v5;
    uint8_t local_a8[132];

    v1 = a1->f0x198_32;
    if (v1 == -1) {
        sub_140afa170(local_a8, &g_1466c8f20, 3, (void *)a1 + 304, 0);
        sub_140afa120(*(uint32_u *)(a1->f0x10_64 + 156), (void *)a1 + 408, local_a8);
        if (*(uint16_u *)&local_a8[130] != 0) {
            v2 = *(uint64_u *)&local_a8[120];
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
    } else {
        v3 = (struct s_143450ff0_32 *)a1->f0x10_64;
        v4 = (struct s_143450ff0_33 *)sub_140c5ad30(v3->f0x9c_32, v1);
        if (v4 == NULL) {
            a1->f0x198_32 = 0xffffffff;
        } else if ((uint8_t)sub_140394fa0(v3) == 0) {
            v5 = (struct s_143450ff0_34 *)sub_1419e6220(0x7fed21f1);
            if (v5 != NULL) {
                v4->f0x48_32 = v5->f0x0_32;
                v4->f0x4c_32 = v5->f0x4_32;
            }
        } else {
            v4->f0x48_64 = 0x8322eb100000007;
        }
    }
    return;
}
