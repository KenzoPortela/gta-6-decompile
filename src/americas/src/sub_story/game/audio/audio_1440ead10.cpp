#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440ead10.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/network/network_141849450.h"
#include "americas/src/sub_story/game/audio/audio_141cd6830.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/network/network_142f59040.h"
#include "americas/src/sub_story/game/renderer/renderer_143240200.h"
#include "americas/src/sub_story/game/network/network_143ebadb0.h"
#include "americas/src/sub_story/game/network/network_1440eb070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1440ead10(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    sub_143ebb330(((struct s_141cd3350_0 *)(&g_1499aa1b0)), 0x5fab0c15);
    atexit(sub_1440eb070);
    sub_143ebb330(((struct s_141cd3350_0 *)(&g_1499aa258)), 0x1e3e86b5);
    atexit(sub_1440eb080);
    sub_143ebb330(((struct s_141cd3350_0 *)(&g_1499aa300)), 0xfaed44a8);
    atexit(sub_1440eb090);
    sub_143ebb330(((struct s_141cd3350_0 *)(&g_1499aa3a8)), 0x9b193a80);
    atexit(sub_1440eb0a0);
    sub_143ebb330(((struct s_141cd3350_0 *)(&g_1499aa450)), 0xa053bda2);
    atexit(sub_1440eb0b0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1499aa4f8))->ctor(0x5be18e4c);
    *(ptr_u *)&g_1499aa4f8 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1499aa528 = 0;
    *(uint8_t *)&g_1499aa52c = 0;
    v1 = *(uint32_u *)&g_1499aa504;
    if ((*(uint64_u *)&g_1499aa518 | *(uint64_u *)&g_1499aa508) == 0) {
        v2 = *(uint32_u *)&g_1499aa500;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1499aa520))(&g_1499aa508);
    }
    *(uint32_u *)&g_1499aa528 = (uint32_t)sub_141849450(v2 + v1, 0);
    atexit(sub_1440eb0c0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1499aa530))->ctor(0x1075fb05);
    *(ptr_u *)&g_1499aa530 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1499aa560 = 600;
    *(uint8_t *)&g_1499aa564 = 0;
    v3 = *(uint32_u *)&g_1499aa53c;
    if ((*(uint64_u *)&g_1499aa550 | *(uint64_u *)&g_1499aa540) == 0) {
        v4 = *(uint32_u *)&g_1499aa538;
    } else {
        v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1499aa558))(&g_1499aa540);
    }
    *(uint32_u *)&g_1499aa560 = (uint32_t)sub_141849450(v4 + v3, 600);
    atexit(sub_1440eb0d0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1499aa568))->ctor(0x9bff7d4d);
    *(ptr_u *)&g_1499aa568 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1499aa598 = 60;
    *(uint8_t *)&g_1499aa59c = 0;
    v5 = *(uint32_u *)&g_1499aa574;
    if ((*(uint64_u *)&g_1499aa588 | *(uint64_u *)&g_1499aa578) == 0) {
        v6 = *(uint32_u *)&g_1499aa570;
    } else {
        v6 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1499aa590))(&g_1499aa578);
    }
    *(uint32_u *)&g_1499aa598 = (uint32_t)sub_141849450(v6 + v5, 60);
    atexit(sub_1440eb0e0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1499aa5a0))->ctor(0xff1e2532);
    *(ptr_u *)&g_1499aa5a0 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1499aa5d0 = 1;
    *(uint8_t *)&g_1499aa5d4 = 0;
    v7 = *(uint32_u *)&g_1499aa5ac;
    if ((*(uint64_u *)&g_1499aa5c0 | *(uint64_u *)&g_1499aa5b0) == 0) {
        v8 = *(uint32_u *)&g_1499aa5a8;
    } else {
        v8 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1499aa5c8))(&g_1499aa5b0);
    }
    *(uint32_u *)&g_1499aa5d0 = (uint32_t)sub_141849450(v8 + v7, 1);
    atexit(sub_1440eb0f0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1499aa5d8))->ctor(0xd1ca9833);
    *(ptr_u *)&g_1499aa5d8 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1499aa608 = 15;
    *(uint8_t *)&g_1499aa60c = 0;
    v9 = *(uint32_u *)&g_1499aa5e4;
    if ((*(uint64_u *)&g_1499aa5f8 | *(uint64_u *)&g_1499aa5e8) == 0) {
        v10 = *(uint32_u *)&g_1499aa5e0;
    } else {
        v10 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1499aa600))(&g_1499aa5e8);
    }
    *(uint32_u *)&g_1499aa608 = (uint32_t)sub_141849450(v10 + v9, 15);
    atexit(sub_1440eb100);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1499aa610))->ctor(0xe0009b33);
    *(ptr_u *)&g_1499aa610 = (void *)&g_146719cd0;
    *(uint16_u *)&g_1499aa640 = 0;
    v11 = *(uint32_u *)&g_1499aa61c;
    if ((*(uint64_u *)&g_1499aa630 | *(uint64_u *)&g_1499aa620) == 0) {
        v12 = *(uint32_u *)&g_1499aa618;
    } else {
        v12 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1499aa638))(&g_1499aa620);
    }
    *(uint8_t *)&g_1499aa640 = (uint8_t)sub_1409d3e70(v12 + v11, 0);
    return atexit(sub_1440eb110);
}
