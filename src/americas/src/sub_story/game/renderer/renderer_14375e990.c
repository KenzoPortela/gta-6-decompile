#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14375e990.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"

void sub_14375e990(void)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;

    v1 = *(uint32_u *)&g_148fdd490;
    if (v1 == 0) {
        *(uint64_u *)&g_148fdd490 = 8;
        return;
    }
    v2 = (uint64_t)v1 * 1040;
    v3 = NULL;
    do {
        v4 = (void *)g_148fdd4a0 + (uint64_t)v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            sub_140e49880((void *)&g_148fdd4b8 + (uint64_t)v3);
        }
        v5 = (void *)g_148fdd4a1 + (uint64_t)v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            sub_140e49880((void *)&g_148fdd4f8 + (uint64_t)v3);
        }
        v6 = (void *)g_148fdd4a2 + (uint64_t)v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            sub_140e49880((void *)&g_148fdd538 + (uint64_t)v3);
        }
        v7 = (void *)g_148fdd4a3 + (uint64_t)v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            sub_140e49880((void *)&g_148fdd578 + (uint64_t)v3);
        }
        v8 = (void *)g_148fdd4a4 + (uint64_t)v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            sub_140e49880((void *)&g_148fdd5b8 + (uint64_t)v3);
        }
        v9 = (void *)g_148fdd4a5 + (uint64_t)v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            sub_140e49880((void *)&g_148fdd5f8 + (uint64_t)v3);
        }
        v10 = (void *)g_148fdd4a6 + (uint64_t)v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            sub_140e49880((void *)&g_148fdd638 + (uint64_t)v3);
        }
        v11 = (void *)g_148fdd4a7 + (uint64_t)v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            sub_140e49880((void *)&g_148fdd678 + (uint64_t)v3);
        }
        v12 = (void *)g_148fdd4a8 + (uint64_t)v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            sub_140e49880((void *)&g_148fdd6b8 + (uint64_t)v3);
        }
        v13 = (void *)g_148fdd4a9 + (uint64_t)v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            sub_140e49880((void *)&g_148fdd6f8 + (uint64_t)v3);
        }
        v14 = (void *)g_148fdd4aa + (uint64_t)v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            sub_140e49880((void *)&g_148fdd738 + (uint64_t)v3);
        }
        v15 = (void *)g_148fdd4ab + (uint64_t)v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            sub_140e49880((void *)&g_148fdd778 + (uint64_t)v3);
        }
        v16 = (void *)g_148fdd4ac + (uint64_t)v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            sub_140e49880((void *)&g_148fdd7b8 + (uint64_t)v3);
        }
        v17 = (void *)g_148fdd4ad + (uint64_t)v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            sub_140e49880((void *)&g_148fdd7f8 + (uint64_t)v3);
        }
        v18 = (void *)g_148fdd4ae + (uint64_t)v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            sub_140e49880((void *)&g_148fdd838 + (uint64_t)v3);
        }
        v19 = (void *)g_148fdd4af + (uint64_t)v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            sub_140e49880((void *)&g_148fdd878 + (uint64_t)v3);
        }
        v3 = v3 + 1040;
    } while (v2 != (uint64_t)v3);
    *(uint64_u *)&g_148fdd490 = 8;
    return;
}
