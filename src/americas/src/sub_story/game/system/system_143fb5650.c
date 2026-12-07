#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143fb5650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_14055e350.h"
#include "americas/src/sub_story/game/system/system_14501d700.h"

int32_t sub_143fb5650(void)
{
    uint64_t rbx;
    struct s_143fb5650_32 *v1;
    struct s_143fb5650_33 *v2;
    uint32_t v3;

    v1 = *(ptr_u *)*(uint64_u *)&g_149975a58;
    v2 = (struct s_143fb5650_33 *)sub_14055e350(v1);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if (v2->f0x502c_32 == 0) {
        if (*(uint32_u *)(sub_14501d700(v1) + 0x502c) == 0) {
            v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1->f0x4_32 != 0);
        }
    }
    return v3;
}
