#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140862360.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_14038fc90.h"
#include "americas/src/sub_story/game/peds/peds_14038fca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd1ab0.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"

uint64_t sub_140862360(void)
{
    sub_140862380(*(uint64_u *)&g_14a95dee0);
    return ((uint64_t (*)(FD_ANYARGS))sub_144fd1b00)(0);
}

void sub_140862380(struct s_140862380_0 *a1)
{
    struct s_14527df60_0 *v1;
    struct s_140862380_32 *v2;

    sub_14038fca0((void *)a1 + 8);
    v1 = *(ptr_u *)(a1->f0x20ed8_64 + 8);
    if (v1 != NULL) {
        sub_14527df60(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    sub_14038fc90();
    v2 = (struct s_140862380_32 *)a1->f0x20ed8_64;
    v2->f0x8_64 = 0;
    v2->f0x0_32 = 0;
    a1->f0xc8_64 = 0;
    return;
}
