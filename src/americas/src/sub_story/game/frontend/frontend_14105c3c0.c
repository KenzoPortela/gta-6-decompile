#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/peds/peds_1408746b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

int8_t sub_14105c3c0(struct s_14105c3c0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14105c3c0_32 *v1;
    uint8_t v2;

    if (a1 == NULL) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_14105c3c0_32 *)sub_1408746b0(sub_1450a16e0(a1->f0x9c_32), a2);
    if (v1 != NULL) {
        v2 = 1;
        if (a3 == 0 || v1->f0x3c_32 == a3) {
            return v2;
        }
    }
    return 0;
}
