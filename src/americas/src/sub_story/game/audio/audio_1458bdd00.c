#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bdd00.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_142da1840.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"

void *sub_1458bdd00(struct s_1458bdd00_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1458bdd00_32 *v3, *v4;
    void *v5;

    if (a2 != 0) {
        v1 = a2;
    } else {
        v1 = sub_1458bdd70();
    }
    v2 = a1->f0x8_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)((uint32_t)v1 % v2) << 3));
        if (v3 == NULL) {
            return NULL;
        }
        v4 = v3;
        while ((uint32_t)v1 != v4->f0x0_32) {
            v4 = (struct s_1458bdd00_32 *)v4->f0x20_64;
            if (v4 == NULL) {
                return NULL;
            }
        }
        while ((uint32_t)v1 != v3->f0x0_32) {
            v3 = (struct s_1458bdd00_32 *)v3->f0x20_64;
            if (v3 == NULL) {
                return NULL;
            }
        }
        v5 = (void *)v3 + 8;
    } else {
        v5 = NULL;
    }
    return v5;
}

int32_t sub_1458bdd70(void)
{
    uint32_t local_c;

    sub_144f61e80(&local_c);
    return local_c;
}
