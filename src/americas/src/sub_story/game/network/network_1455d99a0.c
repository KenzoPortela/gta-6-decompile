#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d99a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9c40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"

int32_t sub_1455d99a0(void)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4;

    v1 = (void *)&g_14a924d98;
    v2 = 0;
    for (;;) {
        if (*(uint8_t *)v1 == 0) {
            v3 = atomic_cas8((uint64_t)v1, 0, 1);
            if ((uint8_t)-v3 == 0) break;
        }
        if (v2 == 511) {
            v4 = atomic_add32((uint64_t)&g_14a92d650, 1);
            v2 = 0xffff;
            break;
        }
        v1 = v1 + 3;
        v2 = v2 + 1;
    }
    return v2;
}
