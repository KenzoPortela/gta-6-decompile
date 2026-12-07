#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c8e8a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_140457030.h"
#include "americas/src/sub_story/game/peds/peds_140470730.h"
#include "americas/src/sub_story/game/task/ai_1406292b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_145265fd0.h"
#include "americas/src/sub_story/game/peds/peds_145266000.h"
#include "americas/src/sub_story/game/peds/peds_145297970.h"

void sub_143c8e8a0(struct s_143c8e8a0_0 *a1)
{
    struct s_143c8e8a0_32 *v1;
    struct s_1406292b0_0 *v2;

    v1 = (struct s_143c8e8a0_32 *)a1->f0x2128_64;
    if (v1 != NULL) {
        v2 = (struct s_1406292b0_0 *)sub_140424830(v1->f0x50_64, 0x2f5c693f);
        if (v2 != NULL) {
            sub_143c8e900(a1, v2, 3);
            sub_143c8e900(a1, v2, 5); return;
        }
    }
    return;
}

void sub_143c8e900(void *a1, struct s_1406292b0_0 *a2, uint8_t a3)
{
    uint16_t local_36;
    uint8_t local_31[2];
    uint8_t local_2f[3];
    uint8_t local_2c[9];

    sub_145265fd0(local_2f);
    *(uint8_t *)local_31 = a3;
    *(uint8_t *)&local_31[1] = a3;
    sub_145266060(local_2f, local_31);
    sub_1404254a0(a1 + 8144, local_2c);
    *(uint8_t *)&local_2c[8] = 1;
    sub_140457030(local_2c, local_2f);
    sub_1406292b0(a2, &local_36, local_2c);
    if ((uint8_t)sub_144ddb170(local_36) != 0) {
        sub_145297970(&local_36, 6);
        sub_140470730(a1 + 0x6e40, &local_36, 2000);
    }
    sub_144ea5460(&local_36);
    return;
}
