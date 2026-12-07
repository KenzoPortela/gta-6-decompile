#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410c8220.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"

void sub_1410c8220(struct s_144ede720_0 *a1, struct s_1410c8220_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1410c8260_0 *v1;
    uint32_t local_c;

    v1 = (struct s_1410c8260_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_1410c8260(v1, local_c); return;
        }
    }
    return;
}

uint64_t sub_1410c8260(struct s_1410c8260_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1410c8280(a2);
    a1->f0x17d_8 = v1;
    return v1;
}

uint64_t sub_1410c8280(int32_t a1)
{
    if (!(a1 > 986176423)) {
        if (__builtin_expect(!!(a1 == 986176424), 0)) {
            return 3;
        }
        if (a1 == -735493456) {
            return 4;
        }
    } else {
        if (a1 == 986176424) {
            return 0;
        }
        if (a1 == 1180928228) {
            return 1;
        }
        if (__builtin_expect(!!(a1 == -735493456), 0)) {
            return 2;
        }
    }
    return (uint64_t)(a1 == 1661332151) * 5;
}
