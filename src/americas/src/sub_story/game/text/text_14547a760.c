#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14547a760.h"
#include "americas/src/sub_story/game/stats/stats_140b49640.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

int8_t sub_14547a760(struct s_14547a760_0 *a1)
{
    int64_t v1, v3;
    void *v2;
    uint64_t v4;
    struct s_14547a760_32 *v5;

    v1 = sub_144d9fa60(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        v2 = *(ptr_u *)(v1 + 48);
        if (v2 != NULL) {
            v1 = sub_145146ef0(v2, 0x98e522f2, 0, 0);
            if (v1 != 0) {
                return 1;
            }
        }
    }
    if ((int32_t)a1->f0x170_32 < 1) {
        return a1->f0x178_32 != 0;
    }
    v3 = 0;
    do {
        v4 = (uint64_t)a1 + ((uint64_t)((uint32_t)v3 >> 5) << 2) + 376;
        if (!((*(uint32_u *)v4 >> ((uint32_t)v3 & 0x1f)) & 1)) goto continue_b6;
        v5 = *(ptr_u *)((void *)a1 + (v3 << 3) + 112);
        sub_140b49640(v5);
        if (v5->f0x8_8 == 0) {
            *(uint32_u *)v4 = *(uint32_u *)v4 & ~((uint32_t)1 << ((uint8_t)v3 & 0x1f));
        }
    continue_b6:
        v1 = (int32_t)a1->f0x170_32;
        v3 = v3 + 1;
    } while (v3 < v1);
    return a1->f0x178_32 != 0;
}
