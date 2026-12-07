#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526d350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int8_t sub_14526d350(struct s_14526d350_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    struct s_14526d350_32 *v2;
    uint32_t v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_14526d350_32 *)sub_144e8f430(v1, *(uint32_u *)&g_1499f7794);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = (void *)a1->f0x20_64;
        if (v3 == NULL) {
            return 0;
        }
        v2 = (struct s_14526d350_32 *)sub_144e8f430(v3 + 16, *(uint32_u *)&g_1499f775c);
        if (v2 == NULL) {
            return 0;
        }
    }
    v4 = v2->f0x44_32;
    return (v4 >> (a2 & 0x1f)) & 1;
}
