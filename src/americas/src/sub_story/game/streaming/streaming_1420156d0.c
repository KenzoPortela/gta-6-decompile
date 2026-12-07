#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420156d0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"

void sub_1420156d0(void *a1)
{
    void *v1, *v2, *v4;
    uint64_t v3, v5;

    v1 = *(ptr_u *)*(uint64_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1 - 8;
    v3 = *(uint64_u *)v2;
    if (v3 != 0) {
        v4 = v1 - 32;
        v5 = (v3 << 3) + (v3 << 5);
        do {
            sub_144e3af50(v4 + v5);
            v5 = v5 - 40;
        } while (v5 != 0);
    }
    sub_140108890(v2); return;
}
