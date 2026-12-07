#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140888b00.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aeb0.h"
#include "americas/src/sub_story/game/network/network_1451c4110.h"

void sub_140888b00(struct s_140888b90_0 *a1)
{
    sub_140888b20(a1);
    sub_140888b90(a1); return;
}

void sub_140888b20(void *a1)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = a1 + 212;
    v2 = a1 + 208;
    v3 = *(uint32_u *)(sub_1451c4110(a1, 0) + 156);
    sub_140888b60(v3, v2, v1); return;
}

void sub_140888b60(uint32_t a1, void *a2, void *a3)
{
    struct s_140888b60_32 *v1;

    v1 = (struct s_140888b60_32 *)sub_144f3aeb0(a1);
    if (v1 != NULL) {
        *(uint32_u *)a2 = v1->f0x30_32;
        *(uint32_u *)a3 = v1->f0x2c_32;
    }
    return;
}

void sub_140888b90(struct s_140888b90_0 *a1)
{
    uint32_t v1;
    struct s_140888b90_33 *v2;
    struct s_140888b90_34 *v3;

    v1 = *(uint32_u *)(sub_1451c4110(a1, 0) + 156);
    v2 = (struct s_140888b90_33 *)sub_144e59150(v1);
    if (v2 != NULL) {
        v3 = (struct s_140888b90_34 *)sub_144ef6450(v2->f0x15c_16);
        a1->f0xd0_32 = a1->f0xd0_32 | v3->f0xd4_32;
        a1->f0xd4_32 = a1->f0xd4_32 | v3->f0xd8_32;
    }
    return;
}
