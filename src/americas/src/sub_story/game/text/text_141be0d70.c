#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be0d70.h"
#include "americas/src/sub_story/game/audio/audio_1401cb250.h"
#include "americas/src/sub_story/game/system/system_140f3d620.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/peds/peds_1458c7e60.h"

int8_t sub_141be0d70(struct s_140f3d620_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;
    uint32_t local_74;
    uint8_t local_70[44];

    *(uint64_u *)&local_70[32] = 0;
    *(uint32_u *)&local_70[40] = 0;
    sub_140f3d620(a1, local_70);
    v1 = *(uint32_u *)&local_70[40];
    if (v1 == 0) {
        return 1;
    }
    v2 = *(ptr_u *)&local_70[32];
    v3 = v2;
    v4 = 0;
    do {
        sub_144dd3330(*(uint32_u *)v3, &local_74);
        v5 = sub_1458c7e60(local_74);
        if (v5 == a2) {
            return (*(uint8_t *)(v2 + v4 * 12 + 8) & 2) >> 1;
        }
        v4 = v4 + 1;
        v3 = v3 + 12;
    } while (v1 != v4);
    return 1;
}
