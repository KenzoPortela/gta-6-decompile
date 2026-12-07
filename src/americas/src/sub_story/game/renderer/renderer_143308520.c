#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143308520.h"
#include "americas/src/sub_story/game/streaming/streaming_141a32620.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"

int32_t sub_143308520(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint64_t v4, v5;
    uint32_t v6;
    uint8_t local_68[36];

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    *(uint32_u *)v1 = 0;
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v3 = 0;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a2 = 0;
    sub_145206a00(local_68, 0);
    v4 = *(uint64_u *)local_68 + 3600;
    *(uint32_u *)&local_68[32] = 0;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    v5 = sub_141a32620(v4, local_68);
    if ((uint8_t)v5 != 0) {
        *(uint32_u *)a2 = *(uint32_u *)&local_68[20] + 1900;
        *(uint32_u *)a3 = *(uint32_u *)&local_68[16] + 1;
        *(uint32_u *)a4 = *(uint32_u *)&local_68[12];
        *(uint32_u *)v3 = *(uint32_u *)&local_68[8];
        *(uint32_u *)v2 = *(uint32_u *)&local_68[4];
        v6 = *(uint32_u *)local_68;
        *(uint32_u *)v1 = v6;
        v5 = v6;
    }
    return v5;
}
