#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_140a01db0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5f40.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_1451dbca0.h"
#include "americas/src/sub_story/game/peds/peds_145297970.h"

uint64_t sub_140ee5e60(struct class_1463fc300 *a1)
{
    uint64_t v1, v2;

    v1 = sub_1451dbca0(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((uint32_t)v1 != 0) {
        v2 = sub_144ddb170(a1->f0x550_16);
        if ((uint8_t)v2 == 0) {
            return sub_140ee5eb0(a1, (uint32_t)v1);
        }
        v1 = v2;
    }
    return v1;
}

uint64_t sub_140ee5eb0(struct class_1463fc300 *a1, uint32_t a2)
{
    struct s_140ee5eb0_32 *v1;
    uint32_t v2;
    struct s_140ee5eb0_34 *v3;
    uint64_t v4;
    void *v5;
    uint8_t local_24[4];

    v1 = (struct s_140ee5eb0_32 *)sub_140a01db0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x4_32;
    }
    v3 = (struct s_140ee5eb0_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v4 = sub_140ee5f40(v3->f0x2128_64, v2);
    if ((uint8_t)v4 != 0) {
        sub_1431fd110((void *)v3 + 8144, local_24, v2);
        v5 = (void *)a1 + 1360;
        sub_140426f90(v5, local_24);
        sub_144ea5460(local_24);
        v4 = sub_145297970(v5, 7);
    }
    return v4;
}
