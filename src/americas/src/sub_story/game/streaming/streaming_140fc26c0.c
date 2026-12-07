#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc26c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/peds/peds_1412d64c0.h"
#include "americas/src/sub_story/game/system/system_1454e2570.h"

void sub_140fc26c0(struct s_140fc26c0_0 *a1, struct class_14633ab50 *a2)
{
    struct class_14633aab0 *v1;
    uint32_t v2;
    struct s_140fc26c0_32 *v3;

    if (a1 == NULL || a2 == NULL) {
        return;
    }
    v1 = (struct class_14633aab0 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = a1->f0x9c_32;
        v3 = (struct s_140fc26c0_32 *)sub_1454e2570(v2);
        if (v3->f0x2c0_64 != (uint64_t)v1 && v3->f0x2c8_64 != (uint64_t)v1) {
            sub_1412d64c0(sub_1454e2570(v2), v1, 0.0, 0); return;
        }
    }
    return;
}
