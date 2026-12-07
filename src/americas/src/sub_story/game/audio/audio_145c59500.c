#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c59500.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_141e7f580.h"
#include "americas/src/sub_story/game/audio/audio_145bb6410.h"

int32_t sub_145c59500(struct class_1465f48b0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;
    uint8_t local_28[12];

    v1 = (void *)a1->f0x3ce38_64;
    if (v1 == NULL) {
        sub_145bb6410(a1);
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x3ce40_64;
        if (v3 != NULL) {
            CoTaskMemFree(v3);
            v1 = (void *)a1->f0x3ce38_64;
        }
        a1->f0x3ce40_64 = 0;
        VCALL(v1, 5)(v1, (void *)a1 + 0x3ce40);
        *(uint64_u *)local_28 = 0x100000002;
        *(uint32_u *)&local_28[8] = 0;
        v4 = sub_141e7f580((void *)a1 + 0x3ced0, a1->f0x3ce38_64, a1->f0x3dd85_8, (uint8_t)a2, local_28);
        v2 = v4;
        if ((uint8_t)v4 == 0) {
            sub_145bb6410(a1);
        } else {
            a1->f0x3dd84_8 = 1;
        }
    }
    return v2;
}
