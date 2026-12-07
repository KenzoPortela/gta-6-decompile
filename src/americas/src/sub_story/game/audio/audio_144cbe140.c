#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cbe140.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_14194ef50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_144cbe140(void)
{
    sub_14194f090();
    sub_144cbe160(); return;
}

void sub_144cbe160(void)
{
    struct s_144cbe160_32 *v1;
    uint32_t v2, v4;
    struct s_144cbe160_33 *v3;

    sub_140004b40(&g_14abbcf28);
    v1 = *(ptr_u *)&g_14abbcf00;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
            *(uint64_u *)&g_14abbcf00 = 0;
        }
    }
    v3 = *(ptr_u *)&g_14abbcef8;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
            *(uint64_u *)&g_14abbcef8 = 0;
        }
    }
    sub_144d9dab0(&g_14abbcf28); return;
}
