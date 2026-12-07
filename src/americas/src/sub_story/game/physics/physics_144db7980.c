#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144db7980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int32_t sub_144db7980(struct s_144db7980_0 *a1)
{
    uint64_t rdi;
    struct s_144db7980_32 *v1;
    struct s_144db7980_33 *v2;
    uint64_t v3;
    struct s_144db7980_34 *v4;

    for (;;) {
        v1 = (struct s_144db7980_32 *)sub_144db7a10(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            v1->f0x229_8 = v1->f0x229_8 | 4;
        }
        v2 = (struct s_144db7980_33 *)a1->f0x18_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = sub_1450ed6c0(v2->f0x9c_32);
            if (v3 != 0) {
                if ((uint8_t)sub_144db7980(v3)   == 0) {
                    rdi = 0;
                    break;
                }
            }
        }
        v4 = (struct s_144db7980_34 *)a1->f0x20_64;
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if (v4 == NULL) break;
        a1 = (struct s_144db7980_0 *)sub_1450ed6c0(v4->f0x9c_32);
        if (a1 == NULL) break;
    }
    return rdi;
}
