#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d0670.h"

int8_t sub_1411d0670(void *a1, void *a2)
{
    int64_t v1;
    uint64_t v2, v3, v4, v5, v8;
    void *v6, *v7;
    uint8_t v9;

    v1 = strlen(a1);
    if (v1 < 1) {
        return 0;
    }
    v2 = v1 + (uint64_t)a1;
    v3 = strlen(a2);
    v4 = *(uint64_u *)_strnicmp;
    v5 = (int32_t)v3;
    for (;;) {
        v6 = (void *)strstr(a1, "\r\n");
        if (v6 == NULL) break;
        v7 = (void *)strchr(a1, 58);
        if ((((uint64_t)v7 - (uint64_t)a1 == v5) & (v7 != NULL)) == 1) {
            v8 = ((fn_t)v4)(a2, a1, v5);
            v9 = (uint32_t)v8 == 0;
        } else {
            v9 = 0;
        }
        a1 = v6 + 2;
        if ((((uint64_t)a1 >= v2) | v9) == 1) {
            return v9;
        }
    }
    return 0;
}
