#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427c8800.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/audio/audio_1413adb60.h"

void sub_1427c8800(struct s_1413adb60_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4, *v7;
    uint64_t v3, v6;
    int64_t v5;

    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1478aba10;
        v3 = v1;
        v4 = v2;
        v5 = v1;
        do {
            v3 = v3 >> 1;
            v6 = v3 * 2376;
            if (*(uint32_u *)(v4 + v6) < a2) {
                v3 = ~v3 + v5;
                v4 = v4 + 2376 + v6;
            }
            v5 = v3;
        } while (v5 > 0);
        if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 2376 && *(uint32_u *)v4 == a2) {
            memcpy(a1, v4 + 2128, 144); return;
        }
    }
    v7 = (void *)a1 + 96;
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_1413adb60(a1);
    sub_1413adb60((void *)a1 + 24);
    sub_1413adb60((void *)a1 + 48);
    sub_1413adb60((void *)a1 + 72);
    sub_1413adb60(v7);
    sub_1413adb60((void *)a1 + 120); return;
}
