#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/AccountSetting.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"
#include "americas/src/sub_story/game/frontend/frontend_141cea950.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void class_1463dc0e0::sub_141cea9d0()
{
    struct s_141cea9d0_32 *v1;
    uint64_t v2;
    uint8_t local_228[8];
    uint8_t local_220[512];

    v1 = (struct s_141cea9d0_32 *)sub_14324b3e0(0xd009cd3f);
    if (v1 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adade0)), 1, 1100, 0x23f8920f); return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AccountSetting",   &v2);
    this->sub_14324b3f0(v1, 200, (uint32_t)v2);
    *(uint64_u *)local_228 = 128;
    sub_14324bb00(((struct s_1411d9b40_35 *)(v1)), 0xa6c32885, 0, 3, ((uint64_t)(local_228)));
    sub_14324bb00(((struct s_1411d9b40_35 *)(v1)), 0x604b72a2, 0, 3, ((uint64_t)(local_228)));
    sub_14324bb00(((struct s_1411d9b40_35 *)(v1)), 0x325ca381, 0, 3, ((uint64_t)(local_228)));
    sub_14324bb00(((struct s_1411d9b40_35 *)(v1)), 0x60357192, 0, 3, ((uint64_t)(local_228)));
    sub_14324bb00(((struct s_1411d9b40_35 *)(v1)), 0x861178a8, 0, 3, ((uint64_t)(local_228)));
    sub_14324bb00(((struct s_1411d9b40_35 *)(v1)), 0x1584ee5c, 0, 3, ((uint64_t)(local_228)));
    sub_14324bb00(((struct s_1411d9b40_35 *)(v1)), 0x6ea53824, 0, 3, ((uint64_t)(local_228)));
    sub_14324bb00(((struct s_1411d9b40_35 *)(v1)), 0xd0463c8a, 0, 3, ((uint64_t)(local_228)));
    sub_14324bb00(((struct s_1411d9b40_35 *)(v1)), 0xd7819f44, 0, 3, ((uint64_t)(local_228)));
    sub_14324bb00(((struct s_1411d9b40_35 *)(v1)), 0x16045502, 0, 3, ((uint64_t)(local_228)));
    sub_14324bb00(((struct s_1411d9b40_35 *)(v1)), 0xd595ca0a, 0, 4, ((uint64_t)(local_228)));
    sub_14324bb00(((struct s_1411d9b40_35 *)(v1)), 0x27db785f, 0, 4, ((uint64_t)(local_228)));
    sub_14324b5a0(((struct s_1411d9b40_35 *)(v1)), (uint32_t)v2, ((uint64_t)(local_228)));
    sub_14324b5d0(((struct s_14324b5d0_0 *)(((char *)((void *)this)) + 24)), v1->f0x24_32, 200, local_220, *(uint32_u *)&local_228[4]);
    return;
}
