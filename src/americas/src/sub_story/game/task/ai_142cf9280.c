#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf9280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/physics/physics_140c0dcd0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int32_t sub_142cf9280(struct s_144f01450_0 *a1, void *a2)
{
    struct s_142cf9280_32 *v1;
    uint64_t v2;
    struct s_140c0dd50_0 *v3;
    uint32_t v4;
    uint8_t local_1a[2];

    v1 = (struct s_142cf9280_32 *)sub_14060bdf0(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f01400(v1->f0x9c_32);
    if (v2 != 0) {
        sub_140133280(local_1a, 1, 1);
        v3 = (struct s_140c0dd50_0 *)sub_144f01450(v2 + 16);
        if (v3 != NULL) {
            if ((uint8_t)sub_140c0dd50(v3, *(uint64_u *)a2) != 0) {
                v4 = 1;
                sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
                return v4;
            }
        }
        v4 = 0;
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        return v4;
    }
    return 0;
}
