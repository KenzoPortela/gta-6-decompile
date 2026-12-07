#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399a340.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/task/ai_14376fa10.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"

void sub_14399a340(void *a1, void *a2, uint16_t a3, struct s_140081f60_1 *a4, uint8_t a5, uint64_t a6)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    uint8_t v5;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = (void *)a6;
    if (a5 != 0) {
        local_38 = 0;
        v3 = sub_140194450(sub_144ddb100(0), v1, &local_38);
        if (v2 != NULL && (uint8_t)v3 != 0) {
            sub_145171d80(&local_38, &local_3c);
            *(uint32_u *)v2 = local_3c;
        }
        *(uint32_u *)a1 = *(uint32_u *)a2;
        return;
    }
    sub_14376fa10(a1, a3, v1, a4);
    v4 = *(uint32_u *)a1;
    if (v4 != 0) {
        local_38 = 0;
        v5 = (uint8_t)sub_140194450(sub_144ddb100(0), v4, &local_38);
        if (((v2 == NULL) | (v5 ^ 1)) == 0) {
            sub_145171d80(&local_38, &local_3c);
            *(uint32_u *)v2 = local_3c;
        }
        if (v5 != 0) {
            return;
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}
