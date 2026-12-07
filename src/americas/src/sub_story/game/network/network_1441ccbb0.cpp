#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441ccbb0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/network/network_14142d910.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/animation/animation_141d5af00.h"
#include "americas/src/sub_story/game/network/network_1441ccec0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1441ccbb0(void)
{
    uint32_t v1, v2;
    void *v3;

    *(uint16_u *)&g_1499ffa8c = 1285;
    *(uint16_u *)&g_1499ffa90 = 50;
    *(uint16_u *)&g_1499ffb5c = 50;
    *(uint16_u *)&g_1499ffb90 = 50;
    *(uint16_u *)&g_1499ffc5c = 50;
    *(uint16_u *)&g_1499ffc90 = 50;
    *(uint16_u *)&g_1499ffd5c = 50;
    *(uint16_u *)&g_1499ffd90 = 50;
    *(uint16_u *)&g_1499ffe5c = 50;
    *(uint16_u *)&g_1499ffe90 = 50;
    *(uint16_u *)&g_1499fff5c = 50;
    atexit(sub_1441ccec0);
    sub_141d5af00();
    atexit(sub_1441ccf10);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a2ee98))->ctor(0x1288f10d);
    *(ptr_u *)&g_149a2ee98 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a2eec8 = 0;
    v1 = *(uint32_u *)&g_149a2eea4;
    if ((*(uint64_u *)&g_149a2eeb8 | *(uint64_u *)&g_149a2eea8) == 0) {
        v2 = *(uint32_u *)&g_149a2eea0;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a2eec0))(&g_149a2eea8);
    }
    *(uint8_t *)&g_149a2eec8 = (uint8_t)sub_1409d3e70(v2 + v1, 0);
    atexit(sub_1441ccf60);
    *(uint32_u *)&g_149a2eed0 = 0;
    *(uint64_u *)&g_149a2eed8 = 127;
    *(uint64_u *)&g_149a2eee0 = 127;
    *(uint64_u *)&g_149a2eee8 = 0xffffffffffffffff;
    *(uint8_t *)&g_149a2eef0 = 0;
    *(uint32_u *)&g_149a2eef8 = 0;
    *(uint32_u *)&g_149a2ee90 = 0xffffffff;
    *(uint32_u *)&g_149a2eefc = 0xfffffffe;
    *(uint32_u *)&g_149a2fb5c = 0;
    memset(&g_149a2ef00, 0, 3146);
    *(uint64_u *)&g_149a2fb4c = 0;
    *(uint64_u *)&g_149a2fb52 = 0;
    *(uint32_u *)&g_149a2fb60 = 0xfffffffe;
    *(uint32_u *)&g_149a307c0 = 0;
    memset(&g_149a2fb64, 0, 3146);
    *(uint64_u *)&g_149a307b0 = 0;
    *(uint64_u *)&g_149a307b6 = 0;
    *(uint32_u *)&g_149a307c4 = 0xfffffffe;
    *(uint32_u *)&g_149a31424 = 0;
    memset(&g_149a307c8, 0, 3146);
    *(uint64_u *)&g_149a31414 = 0;
    *(uint64_u *)&g_149a3141a = 0;
    *(uint32_u *)&g_149a31428 = 0xfffffffe;
    *(uint32_u *)&g_149a32088 = 0;
    memset(&g_149a3142c, 0, 3146);
    *(uint64_u *)&g_149a32078 = 0;
    *(uint64_u *)&g_149a3207e = 0;
    *(uint32_u *)&g_149a3208c = 0xfffffffe;
    *(uint32_u *)&g_149a32cec = 0;
    memset(&g_149a32090, 0, 3146);
    *(uint64_u *)&g_149a32cdc = 0;
    *(uint64_u *)&g_149a32ce2 = 0;
    *(uint32_u *)&g_149a32cf0 = 0xfffffffe;
    *(uint32_u *)&g_149a33950 = 0;
    memset(&g_149a32cf4, 0, 3146);
    *(uint64_u *)&g_149a33940 = 0;
    *(uint64_u *)&g_149a33946 = 0;
    *(uint32_u *)&g_149a33954 = 0xfffffffe;
    *(uint32_u *)&g_149a345b4 = 0;
    memset(&g_149a33958, 0, 3146);
    *(uint64_u *)&g_149a345a4 = 0;
    *(uint64_u *)&g_149a345aa = 0;
    *(uint32_u *)&g_149a345b8 = 0xfffffffe;
    *(uint32_u *)&g_149a35218 = 0;
    memset(&g_149a345bc, 0, 3146);
    *(uint64_u *)&g_149a35208 = 0;
    *(uint64_u *)&g_149a3520e = 0;
    *(uint32_u *)&g_149a3521c = 0xfffffffe;
    *(uint32_u *)&g_149a35e7c = 0;
    memset(&g_149a35220, 0, 3146);
    *(uint64_u *)&g_149a35e6c = 0;
    *(uint64_u *)&g_149a35e72 = 0;
    *(uint32_u *)&g_149a35e80 = 0xfffffffe;
    *(uint32_u *)&g_149a36ae0 = 0;
    v3 = (void *)memset(&g_149a35e84, 0, 3146);
    *(uint64_u *)&g_149a36ad0 = 0;
    *(uint64_u *)&g_149a36ad6 = 0;
    *(uint16_u *)&g_149a36ae4 = 0xffff;
    return v3;
}
