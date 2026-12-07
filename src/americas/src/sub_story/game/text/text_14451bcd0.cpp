#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451bcd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/streaming/streaming_145506990.h"
#include "americas/src/sub_story/game/audio/audio_1458f67f0.h"
#include "americas/src/sub_story/game/peds/peds_145cc9ac0.h"

uint64_t sub_14451bcd0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    struct class_1462b03e0 *v2;
    uint64_t v3;
    uint64_t local_128;
    uint8_t local_120[24];
    uint8_t local_108[32];
    uint8_t local_e8[176];

    v1 = a6;
    local_128 = a5;
    sub_1458f67f0(((struct s_14007c4d0_32 *)(local_e8)), a1);
    ((struct class_146250e80 *)((struct class_146250e80 *)local_e8))->ctor(a1);
    v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v2->vt->vf1(v2, local_e8, 0);
    sub_14192d3c0(((struct s_14192d3c0_0 *)(local_120)), &local_128, v1);
    sub_14284aa10(((struct s_141ca1f10_0 *)(sub_145506990())), a1, a2, a3, (uint8_t)a4, ((uint64_t)(local_108)));
    v3 = *(uint64_u *)&local_120[16];
    sub_140d95680(((struct s_140d95680_0 *)(local_108)));
    if (*(uint64_u *)local_120 != 0) {
        sub_145171ef0(*(uint32_u *)&local_120[8]);
    }
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
    return v3;
}
