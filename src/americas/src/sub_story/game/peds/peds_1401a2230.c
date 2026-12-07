#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a2230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a22f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a2310.h"
#include "americas/src/sub_story/game/network/network_140868540.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/script/script_145069e80.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

int8_t sub_1401a2230(void)
{
    struct s_1401a2230_32 *v1;
    struct s_1401a2230_33 *v2;
    uint32_t v3;
    uint64_t v4;
    void *v5;
    uint128_t local_28;

    if ((uint8_t)sub_1451ed070() != 0) {
    L_b11:
        return 0;
    }
    v1 = (struct s_1401a2230_32 *)sub_144f862e0();
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return 1;
    }
    v3 = v2->f0x9c_32;
    v4 = sub_144ef6280(v3);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 19) & 2) != 0 || (*(uint8_t *)(v4 + 159) & 2) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_145069e80(v3) != 0) {
        return 0;
    }
    local_28 = *(uint128_t *)((void *)v2 + 112);
    v1 = (struct s_1401a2230_32 *)sub_144f68bd0(&local_28, v3, 9);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return 1;
    }
    if ((uint8_t)sub_1408685e0(v2) == 0) {
        return 0;
    }
    v5 = (void *)sub_1401a2310(v2->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v1 = (struct s_1401a2230_32 *)sub_1401a22f0(v5, 5);
    if (v1 != NULL) {
        if (v1->f0x4_32 == 0) goto L_b11;
        return 1;
    }
    return 0;
}
