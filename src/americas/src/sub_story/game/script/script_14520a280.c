#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14520a280.h"
#include "americas/src/sub_story/game/stats/stats_140350240.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"

void sub_14520a280(void)
{
    int32_t v1;
    struct s_14520a2c0_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1499a91f0;
    if (v1 != 0) {
        v2 = (struct s_14520a2c0_0 *)&g_1499a8170;
        v3 = (int64_t)v1 * 528;
        do {
            sub_14520a2c0(v2);
            v2 = (void *)v2 + 528;
            v3 = v3 - 528;
        } while (v3 != 0);
    }
    return;
}

void sub_14520a2c0(struct s_14520a2c0_0 *a1)
{
    a1->f0x200_32 = 0;
    a1->f0x20c_16 = 0;
    a1->f0x208_32 = 4;
    return;
}
