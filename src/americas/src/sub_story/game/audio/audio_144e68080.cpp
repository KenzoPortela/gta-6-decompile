#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e68080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/audio/audio_140860bd0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e68410.h"

int8_t sub_144e68080(struct s_144e68080_0 *a1)
{
    uint64_t v1, v5, v6, v11;
    uint32_t v2, v9;
    struct s_144e68080_33 *v3;
    uint8_t v4;
    void *v7, *v10;
    struct s_144e68080_32 *v8;
    uint8_t local_48[56];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_48))->ctor_84();
    v1 = sub_144e681a0(a1->f0x9c_32, ((struct s_144e68240_1 *)(local_48)));
    v2 = a1->f0x9c_32;
    if ((uint8_t)v1 != 0) {
        v3 = (struct s_144e68080_33 *)sub_144e68150(v2);
        v4 = v3->f0x4e9_8;
    } else {
        v5 = ((uint64_t)(sub_144db6340(v2)));
        if (v5 != 0) {
            v6 = sub_1401a2a90(((void *)(v5 + 1664)), 0xb043f067);
            if ((uint8_t)v6 != 0) {
                return 1 & 1;
            }
        }
        v7 = (void *)a1->f0x20_64;
        if (v7 == NULL || ((*(uint8_t *)(((char *)(v7)) + 1029) & 0x10) == 0 && (*(uint8_t *)(((char *)(v7)) + 1035) & 4) == 0)) {
            v8 = (struct s_144e68080_32 *)sub_144e68150(v2);
            v9 = v8->f0x324_32;
            v10 = (void *)v8->f0x328_64;
            if ((uint8_t)sub_140049790(v9, v10, 0xbc96a7e5) == 0) {
                v11 = sub_140049790(v9, v10, 0xa67fa144);
                return ((uint8_t)v11 ^ 1) & 1;
            }
        }
        v4 = 0;
    }
    return v4 & 1;
}
