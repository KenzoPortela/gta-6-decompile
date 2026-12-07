#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e7390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int8_t sub_1416e7390(uint32_t a1, struct s_1416e7390_1 *a2)
{
    uint64_t v1;
    struct s_1416e7390_32 *v2;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 42) & 2) != 0 || (*(uint8_t *)(v1 + 182) & 2) != 0) {
            return 0;
        }
    }
    v2 = (struct s_1416e7390_32 *)sub_144fab120(a1);
    if (v2 != NULL) {
        v2 = (struct s_1416e7390_32 *)sub_1406b8d70(v2);
        if (v2->f0x21_8 != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        return sub_1416e7400(a2->f0x9c_32, a1);
    }
    return 1;
}

int8_t sub_1416e7400(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v5;
    uint8_t v2, v3, v4;

    v1 = sub_144da6540(a1);
    v2 = 1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v2;
    }
    v3 = *(uint8_t *)&g_1478afc0d;
    if (__builtin_expect(!!(v3 > 63 || *(uint8_t *)(v1 + v3 + 4336) == 0), 1)) {
        v4 = *(uint8_t *)&g_1478afc0e;
        if (v4 <= 63 && *(uint8_t *)(v1 + v4 + 4336) != 0) {
            v5 = sub_144e52850(a2);
            v2 = (uint8_t)v5 ^ 1;
        }
    } else {
        v2 = 0;
    }
    return v2;
}
