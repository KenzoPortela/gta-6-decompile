#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1439a96d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa56b0.h"
#include "americas/src/sub_story/game/task/ai_14376fa10.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

uint64_t sub_1439a96d0(struct s_1439a96d0_0 *a1, void *a2)
{
    struct s_1439a96d0_32 *v1;
    uint32_t v2, v5;
    uint64_t v3;
    struct s_1439a96d0_33 *v4;
    uint8_t local_50[40];

    v1 = (struct s_1439a96d0_32 *)a1->f0x88_64;
    if (v1 != NULL) {
        v2 = v1->f0x24_32;
        if (v2 != 0) {
            *(uint32_u *)a2 = v2;
            return v2;
        }
        v1 = (struct s_1439a96d0_32 *)(uint64_t)v2;
    }
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v3 == 0 || *(uint64_u *)(v3 + 32) == 0) {
        *(uint32_u *)a2 = 0;
        return (uint64_t)v1;
    }
    v4 = (struct s_1439a96d0_33 *)sub_144ef6450(a1->f0x15c_16);
    sub_144ef63d0(local_50, a1);
    v1 = (struct s_1439a96d0_32 *)sub_14376fe50(*(uint16_u *)(v3 + 248), v4->f0x28_32, local_50);
    if (v1 != NULL) {
        v5 = *(uint32_u *)((void *)v1 + 4);
        if (v5 != 0) {
            *(uint32_u *)a2 = v5;
            return v5;
        }
        v1 = (struct s_1439a96d0_32 *)(uint64_t)v5;
    }
    *(uint32_u *)a2 = 0;
    return (uint64_t)v1;
}
