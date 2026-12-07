#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d818c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_1458abf20.h"
#include "americas/src/sub_story/game/stats/stats_145d4dd90.h"

void class_1463e9270::sub_141d818c0()
{
    struct class_1463e9320 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_1c;

    v1 = (struct class_1463e9320 *)sub_144f97130(40);
    if (v1 != NULL) {
        v2 = this->f0x8_32;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
        v1->f0x10_64 = (uint64_t)this;
        v1->f0x18_32 = 256;
        v1->f0x20_32 = v2;
        v1->vt = ((struct class_1463e9320_vtbl *)((void *)&g_1463e9320));
    }
    v3 = *(uint64_u *)&g_148568340;
    if (v3 == 0) {
        v3 = ((uint64_t)(sub_145d4dd90()));
    }
    local_1c = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    sub_1458abf20(((struct s_140003fc0_0 *)(v3 + 16)), &local_1c);
    *(uint8_t *)(v3 + 34) = 1;
    *(uint8_t *)(v3 + 33) = *(uint8_t *)(v3 + 32);
    *(uint8_t *)(v3 + 36) = 1;
    return;
}
