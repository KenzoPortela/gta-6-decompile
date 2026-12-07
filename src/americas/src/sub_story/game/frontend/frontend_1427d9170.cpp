#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427d9170.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aac0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/script/script_1427d8ee0.h"
#include "americas/src/sub_story/game/script/script_1427d9100.h"

int8_t class_1462f6140::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427d9210)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462f3750__vf1(((uint64_t)((struct class_1462f3750 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462f6140__vf2(uint64_t a1, void *a2)
{
    sub_1427d9210(a2);
    return a2;
}

uint64_t class_1462f6140::vf8()
{
    struct s_14239abd0_0 *v1;
    uint64_t v2;

    v1 = ((struct s_14007beb0_0 *)(*(ptr_u *)&g_1478aef40));
    if (v1 != NULL) {
        if ((uint8_t)sub_14239abd0(v1) != 0) {
            v2 = 0xebd19c80;
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v2)));
        }
    }
    v2 = 0xff420245;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v2)));
}

void sub_1427d9210(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919e78;
    return;
}
