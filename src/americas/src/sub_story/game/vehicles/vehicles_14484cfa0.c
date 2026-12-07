#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484cfa0.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/renderer/renderer_140b43a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b444f0.h"
#include "americas/src/sub_story/game/audio/audio_140b44540.h"
#include "americas/src/sub_story/game/audio/audio_141036930.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_14547a4b0.h"

void sub_14484cfa0(struct s_14484cfa0_0 *a1)
{
    if (*(uint64_u *)&g_14ab43f98 != (uint64_t)a1) {
        sub_14547a4b0(0x8000, 1);
        sub_14484cff0(a1->f0x25_32, a1->f0x5_16);
        sub_14484d060(a1->f0x5a_32, a1->f0x5e_32, a1->f0x62_8 != 0);
        *(ptr_u *)&g_14ab43f98 = a1;
    }
    return;
}

void sub_14484cff0(uint64_t a1, uint32_t a2)
{
    struct s_144dd3550_0 *v1;
    uint32_t local_8c;
    uint8_t local_88[84];

    sub_140b444f0(local_88);
    *(uint32_u *)&local_88[80] = a2;
    *(uint32_u *)&local_88[72] = 0xbf800000;
    v1 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330((uint32_t)a1, &local_8c);
    *(uint64_u *)&local_88[64] = sub_144dd3550(v1, local_8c, 189);
    sub_140b44540(local_88);
    return;
}

void sub_14484d060(uint64_t a1, float a2, uint8_t a3)
{
    struct s_144dd3550_0 *v1;
    uint32_t local_9c;
    uint8_t local_98[85];

    sub_140b444f0(local_98);
    *(uint32_u *)&local_98[80] = 0xffffffff;
    *(float_u *)&local_98[72] = a2;
    v1 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330((uint32_t)a1, &local_9c);
    *(uint64_u *)&local_98[64] = sub_144dd3550(v1, local_9c, 189);
    if (a3 != 0) {
        *(uint8_t *)&local_98[84] = *(uint8_t *)&local_98[84] | 1;
    }
    sub_140b44540(local_98);
    return;
}

void sub_14484d100(uint32_t a1)
{
    struct s_14484d100_32 *v1;
    uint8_t local_78[84];

    v1 = *(ptr_u *)&g_14ab43f90;
    if (v1 != NULL) {
        if (v1->f0x48_f32 >= 0.0f) {
            *(uint64_u *)&g_14ab43f98 = 0;
            *(uint32_u *)&g_14ab43fe0 = 0x3f800000;
            sub_141036f20(1.0f);
            sub_140813660(&g_14ab43be0, 3);
            sub_140b444f0(local_78);
            *(uint32_u *)&local_78[80] = a1;
            sub_140b44540(local_78);
        }
    }
    return;
}
