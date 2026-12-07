#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b18a10.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/system/system_140b182f0.h"
#include "americas/src/sub_story/game/system/system_141511190.h"

double sub_140b18a10(struct class_1461da120 *a1)
{
    uint128_t v1;
    struct s_140b18a10_32 *v2;

    v1 = sub_1415112e0(a1);
    v2 = (struct s_140b18a10_32 *)a1->f0x328_64;
    if (v2 != NULL) {
        v1 = insert128(v1, as_u64(as_f64((uint64_t)v1) + (double)v2->f0x1c_f32), 0, 64);
    }
    return as_f64((uint64_t)v1);
}
