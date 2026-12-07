#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14332a6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a32620.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14332a6a0(void)
{
    uint32_t v1, v2;
    uint64_t v3;
    int64_t v4;
    uint8_t local_38[36];

    if (*(int32_u *)&g_148568a70 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148568a70);
        if (*(uint32_u *)&g_148568a70 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148568a38))->ctor(0xb2d5739d);
            *(ptr_u *)&g_148568a38 = (void *)&g_146719cd0;
            *(uint16_u *)&g_148568a68 = 0;
            v1 = *(uint32_u *)&g_148568a44;
            if ((*(uint64_u *)&g_148568a58 | *(uint64_u *)&g_148568a48) == 0) {
                v2 = *(uint32_u *)&g_148568a40;
            } else {
                v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148568a60))(&g_148568a48);
            }
            *(uint8_t *)&g_148568a68 = (uint8_t)sub_1409d3e70(v2 + v1, 0);
            atexit(sub_14332a7b0);
            sub_1455db934(&g_148568a70);
        }
    }
    if (*(uint8_t *)&g_148568a68 != 1) {
        v3 = 0;
    } else {
        v4 = _time64(0);
        *(v256_u *)local_38 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_38[32] = 0;
        sub_141a32620(v4, ((struct tm *)(local_38)));
        v3 = _mktime64(local_38) - v4;
    }
    return v3;
}

uint64_t sub_14332a7b0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148568a38))->dtor();
}

void sub_14332a7c0(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint8_t local_68[36];

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_68[32] = 0;
    sub_141a32620(a1, ((struct tm *)(local_68)));
    *(uint32_u *)a2 = *(uint32_u *)&local_68[20] + 1900;
    *(uint32_u *)a3 = *(uint32_u *)&local_68[16] + 1;
    *(uint32_u *)a4 = *(uint32_u *)&local_68[12];
    *(uint32_u *)v3 = *(uint32_u *)&local_68[8];
    *(uint32_u *)v2 = *(uint32_u *)&local_68[4];
    *(uint32_u *)v1 = *(uint32_u *)local_68;
    return;
}

void sub_14332a850(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    int64_t v3;
    uint8_t local_34[36];

    v1 = a6;
    v2 = a5;
    *(uint32_u *)&local_34[20] = a2 - 1900;
    *(uint32_u *)&local_34[16] = a3 - 1;
    *(uint32_u *)&local_34[12] = a4;
    *(uint32_u *)&local_34[8] = v2;
    *(uint32_u *)&local_34[4] = v1;
    *(uint32_u *)local_34 = 0;
    *(uint32_u *)&local_34[32] = 0;
    v3 = _mktime64(local_34);
    *(uint64_u *)a1 = v3 - sub_14332a6a0();
    return;
}
