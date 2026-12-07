#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143ef7cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/audio/audio_14055ff80.h"
#include "americas/src/sub_story/game/audio/audio_14055ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/peds/peds_144e702d0.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304830.h"

uint64_t class_14633d530::sub_143ef7cf0(void *a2)
{
    v256_t v1;
    uint8_t local_38[48];

    v1 = *(v256_u *)a2;
    *(v256_u *)&local_38[16] = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)local_38 = v1;
    return sub_143ef7d30(((struct s_1401b6170_1 *)(((char *)((void *)this)) + 40)), ((struct s_14000eac0_32 *)(this->f0x40_64)), local_38);
}

uint64_t sub_143ef7d30(struct s_143ef7d30_0 *a1, struct s_143ef7d30_1 *a2, void *a3)
{
    struct s_143ef7d30_32 *v1;
    v256_t v2;
    uint32_t local_f4;
    uint8_t local_f0[64];
    uint8_t local_b0[136];

    v1 = (struct s_143ef7d30_32 *)sub_14055ff80(a2->f0x4_32, ((void *)(a2->f0x8_64)), a1->f0x10_32);
    sub_145304830(a2, ((struct s_140ba3960_32 *)(local_b0)), v1);
    sub_140644ef0();
    local_f4 = 0;
    *(uint32_u *)local_f0 = 6;
    v2 = *(v256_u *)(((char *)(a3)) + 16);
    *(v256_u *)&local_f0[16] = *(v256_u *)a3;
    *(v256_u *)&local_f0[32] = v2;
    sub_144e702d0(((struct s_144e702d0_0 *)(local_b0)), ((void *)(v1->f0x8_64)), ((struct s_1400262f0_0 *)(local_f0)), ((struct s_1400554e0_0 *)(&local_f4)), a1->f0x14_32);
    sub_140645130();
    return sub_144eac600(((struct s_144eac600_0 *)(local_b0)));
}
