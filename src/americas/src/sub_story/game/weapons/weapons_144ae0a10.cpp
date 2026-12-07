#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144ae0a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/network/network_144adf6d0.h"
#include "americas/src/sub_story/game/peds/peds_144adfe30.h"
#include "americas/src/sub_story/game/peds/peds_144ae08a0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

uint64_t class_1466d2b80::vf3()
{
    uint64_t v1, v3, v4, v8;
    uint16_t v2, v5;
    void *v6;
    struct s_144ae0a10_32 *v7;
    struct s_141508910_0 *v9;

    v1 = ((struct class_1466d27e0 *)((struct class_1466d27e0 *)this))->vf3();
    v2 = this->f0x38_16;
    if (v2 == 0) {
        return v1;
    }
    v3 = 8;
    v4 = 0;
    v5 = v2;
    do {
        v6 = (void *)(this->f0x30_64 + v3);
        v7 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v6)) - 8)));
        if (v7 == NULL) goto continue_b5;
        v8 = sub_14526f780(v7->f0x9c_32);
        if (v8 != 0) {
            v9 = (struct s_141508910_0 *)sub_145451dc0(((void *)(v8)));
            sub_141508900(v9, this->f0x40_32, 3, v6, 0);
            v5 = this->f0x38_16;
        }
    continue_b5:
        v4 = v4 + 1;
        v1 = v5;
        v3 = v3 + 16;
    } while (v4 < v1);
    return v1;
}
