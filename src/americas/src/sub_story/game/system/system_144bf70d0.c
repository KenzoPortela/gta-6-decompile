#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144bf70d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_143c14720.h"
#include "americas/src/sub_story/game/system/system_144c05b00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bf70d0(struct s_144bf70d0_0 *a1)
{
    struct s_144bf70d0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9328d4ed7acf5288;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf70d0_32 *)a1->f0x0_64;
    sub_144c05b00(v1->f0x0_32, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v1->f0x8_32 != 0), v1->f0x10_32 != 0, v1->f0x18_32 != 0, v1->f0x20_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
