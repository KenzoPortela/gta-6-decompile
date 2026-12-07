#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141180ac0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88df0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6ba00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141180bc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141180ac0(struct s_141180bc0_0 *a1)
{
    uint8_t local_29[1];
    uint8_t local_28[32];

    *(ptr_u *)local_28 = local_29;
    *(ptr_u *)&local_28[8] = (void *)sub_140004870;
    *(ptr_u *)&local_28[16] = (void *)sub_140004380;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_141180bc0(a1, local_28, 0);
    sub_141180b30((void *)a1 + 80);
    sub_141180b20(a1);
    return;
}

void sub_141180b20(void *a1)
{
    sub_141180b70(a1); return;
}

void sub_141180b30(struct s_141180b30_0 *a1)
{
    struct s_140c6bac0_16 *v1;

    if (__builtin_expect(!!(a1->f0x0_64 == 0), 1)) {
        return;
    }
    for (;;) {
        v1 = (struct s_140c6bac0_16 *)sub_140c6bac0(a1);
        if (v1 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        }
        if (a1->f0x0_64 == 0) break;
    }
    return;
}

void sub_141180b70(uint64_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = (uint32_t)((a1 - *(uint64_u *)&g_14ab4e860) >> 4) * 0xb6db6db7;
    v2 = *(uint32_u *)&g_14ab4e880 <= v1 ? 0xffff : v1 & 0xffff;
    v3 = ((uint64_t)(v2 >> 6) << 3) + (uint64_t)g_14ab50930;
    v4 = atomic_and64(v3, rol64(0xfffffffffffffffe, (uint8_t)v2 & 0x3f));
    return;
}
