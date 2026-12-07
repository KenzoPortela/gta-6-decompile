#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285ba40.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

void sub_1401139d0(void *a1, struct s_1401139d0_1 *a2)
{
    struct s_1401139d0_32 *v1;
    struct s_1401139d0_33 *v2;
    struct s_1401139d0_34 *v3;
    uint32_t v4, v5, v6;
    struct s_1401139d0_36 *v7;

    v1 = (struct s_1401139d0_32 *)sub_144e59150(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1401139d0_33 *)v1->f0x58_64;
        if (v2 != NULL) {
            sub_14285ba40(v2->f0xe0_64, v2->f0xe8_16, a1);
            if (*(uint32_u *)a1 != 0) {
                return;
            }
        }
        v3 = (struct s_1401139d0_34 *)v1->f0x88_64;
        if (v3 != NULL) {
            v4 = v3->f0xd4_32;
            if (v4 != 0) {
                v5 = v4;
                *(uint32_u *)a1 = v5;
                return;
            }
        }
        v6 = *(uint32_u *)(sub_144ef6450(v1->f0x15c_16) + 60);
        if (v6 != 0) {
            v5 = v6;
            *(uint32_u *)a1 = v5;
            return;
        }
    }
    v7 = (struct s_1401139d0_36 *)a2->f0x20_64;
    if (v7 == NULL) {
        v5 = 0xe884f9b9;
        *(uint32_u *)a1 = v5;
        return;
    }
    v5 = v7->f0x244_32;
    *(uint32_u *)a1 = v5;
    return;
}
