#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f3f20.h"
#include "americas/src/sub_story/game/system/system_1410989d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109a1c0.h"

int32_t sub_1454f3f20(void)
{
    uint32_t v1, v6, v9, v12;
    uint64_t v2, v7, v8, v11;
    void *v3, *v4, *v5;
    uint8_t v10;

    v1 = *(uint32_u *)&g_14788fbac;
    if (v1 == 0) {
        v2 = v1;
        *(uint32_u *)&g_14788fbac = 0;
        return v2;
    }
    v3 = *(ptr_u *)&g_14788fbb0;
    v4 = v3 + ((uint64_t)v1 << 2);
    v2 = *(uint32_u *)&g_14788fbec;
    v5 = *(ptr_u *)&g_14788fbf0;
    do {
        v6 = *(uint32_u *)v3;
        v7 = (uint32_t)v2;
        if ((uint32_t)v2 != 0) {
            v8 = v7 << 2;
            v9 = v6 & 0x3fffff;
            v10 = v9 != 0x3fffff;
            v11 = 0;
            do {
                v12 = *(uint32_u *)(v5 + v11) & 0x3fffff;
                if ((uint8_t)(v12 != 0x3fffff ? (uint32_t)((v9 == v12) & v10) : (uint32_t)(v9 == 0x3fffff)) != 0) goto continue_b8;
                v11 = v11 + 4;
            } while (v8 != v11);
        }
        if ((uint32_t)v2 == *(uint32_u *)&g_14788fbe8) {
            ((void (*)(FD_ANYARGS))sub_14109a1c0)(((uint32_t)v2 > 1 ? (uint32_t)v2 >> 1 : 1) + (uint32_t)v2, __noarg);
            v2 = *(uint32_u *)&g_14788fbec;
            v5 = *(ptr_u *)&g_14788fbf0;
            v7 = v2;
        }
        *(uint32_u *)&g_14788fbec = (uint32_t)v2 + 1;
        *(uint32_u *)(v5 + (v7 << 2)) = v6;
        v2 = *(uint32_u *)&g_14788fbec;
        v5 = *(ptr_u *)&g_14788fbf0;
    continue_b8:
        v3 = v3 + 4;
    } while (v3 != v4);
    *(uint32_u *)&g_14788fbac = 0;
    return v2;
}
