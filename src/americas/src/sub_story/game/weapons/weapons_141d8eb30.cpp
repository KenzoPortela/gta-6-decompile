#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8eb30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c8d80.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_1458abf20.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4d160.h"

void class_1463e9830::sub_141d8eb30()
{
    struct class_1463e9880 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct class_1463e9880 *)sub_144f97130(40);
    if (v1 != NULL) {
        sub_1432c8db0(((struct s_140014c20_0 *)(this->f0x10_64)), &local_20);
        v2 = local_20;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
        v1->f0x10_64 = (uint64_t)this;
        v1->f0x18_32 = 256;
        v1->f0x20_32 = v2;
        v1->vt = ((struct class_1463e9880_vtbl *)((void *)&g_1463e9880));
    }
    v3 = *(uint64_u *)&g_1485683c0;
    if (v3 == 0) {
        v3 = ((uint64_t)(sub_145d4d160()));
    }
    local_1c = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    sub_1458abf20(((struct s_140003fc0_0 *)(v3 + 16)), &local_1c);
    *(uint8_t *)(v3 + 34) = 1;
    *(uint8_t *)(v3 + 33) = *(uint8_t *)(v3 + 32);
    *(uint8_t *)(v3 + 36) = 1;
    return;
}
