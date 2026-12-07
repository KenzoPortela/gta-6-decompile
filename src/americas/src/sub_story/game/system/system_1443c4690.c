#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c4690.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd6e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"

void sub_1443c4690(struct class_14641ce20 *a1)
{
    uint32_t v1, v7;
    int32_t v2, v8;
    struct s_1443c4690_32 *v3;
    void *v4, *v5;
    struct s_1443c4690_33 *v6;

    sub_1417bd6e0(a1->f0x4c0_64);
    a1->f0x458_32 = a1->f0x458_32 - 1;
    v1 = a1->f0x454_32;
    v2 = v1 == 127 ? 0 : v1 + 1;
    a1->f0x454_32 = v2;
    v3 = *(ptr_u *)((void *)a1 + ((int64_t)v2 << 3) + 80);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)a1 + 1184;
    v5 = (void *)a1 + 1120;
    do {
        v6 = (struct s_1443c4690_33 *)v3->f0x28_64;
        while (v6 != NULL) {
            ((fn_t)v6->f0x8_64)(((uint64_t)v6 + 31) & 0xfffffffffffffff0);
            v6 = (struct s_1443c4690_33 *)v6->f0x0_64;
        }
        sub_140004b40(v4);
        sub_144ea5b80(v5, v3);
        sub_144d9dab0(v4);
        a1->f0x458_32 = a1->f0x458_32 - 1;
        v7 = a1->f0x454_32;
        v8 = v7 == 127 ? 0 : v7 + 1;
        a1->f0x454_32 = v8;
        v3 = *(ptr_u *)((void *)a1 + ((int64_t)v8 << 3) + 80);
    } while (v3 != NULL);
    return;
}
