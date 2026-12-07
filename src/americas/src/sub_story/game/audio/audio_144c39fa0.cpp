#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c39fa0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_1451acd00.h"

struct class_146717270 *sub_144c39fa0(uint64_t a1)
{
    struct class_146717270 *v1;
    uint64_t v2;

    v1 = (struct class_146717270 *)sub_144f97130(232);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146717270_vtbl *)((void *)&g_146717270));
    sub_1451acd00(((struct s_14012ea30_0 *)(((char *)((void *)v1)) + 152)));
    sub_144ebb6e0(((struct s_14007c4d0_32 *)(((char *)((void *)v1)) + 168)));
    sub_144ebb6e0(((struct s_14007c4d0_32 *)(((char *)((void *)v1)) + 184)));
    sub_144ebb6e0(((struct s_14007c4d0_32 *)(((char *)((void *)v1)) + 200)));
    v1->f0xd8_32 = 0;
    v1->f0xdc_16 = v1->f0xdc_16 | 0x7ff;
    v1->f0xde_8 = (v1->f0xde_8 & 0xe0) | 0xf;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TIME_LAPSE_SOUNDSET",   &v2);
    v1->f0xe0_32 = v2;
    v1->f0xe4_8 = 0;
    return v1;
}

struct class_146717270 *sub_144c3a050(uint64_t a1, void *a2)
{
    struct class_146717270 *v1;
    uint64_t v2;

    v1 = ((struct class_146717270 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146717270_vtbl *)((void *)&g_146717270));
    sub_1451acd00(((struct s_14012ea30_0 *)(((char *)((void *)v1)) + 152)));
    sub_144ebb6e0(((struct s_14007c4d0_32 *)(((char *)((void *)v1)) + 168)));
    sub_144ebb6e0(((struct s_14007c4d0_32 *)(((char *)((void *)v1)) + 184)));
    sub_144ebb6e0(((struct s_14007c4d0_32 *)(((char *)((void *)v1)) + 200)));
    v1->f0xd8_32 = 0;
    v1->f0xdc_16 = v1->f0xdc_16 | 0x7ff;
    v1->f0xde_8 = (v1->f0xde_8 & 0xe0) | 0xf;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TIME_LAPSE_SOUNDSET",   &v2);
    v1->f0xe0_32 = v2;
    v1->f0xe4_8 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 240;
    return v1;
}
