#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145bb8a70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/network/network_1403db3f0.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/network/network_141dbe450.h"

uint64_t sub_145bb8a70(struct class_1465470a0 *a1)
{
    void *v1;

    v1 = (void *)sub_145bb8ac0();
    return VCALL(v1, 5)(v1, a1->f0x8_32, a1->f0x28_64, a1->f0x30_32, (void *)a1 + 16);
}

int32_t class_14654d830__vf5(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    return sub_145bb8ad0(a5, a2, a3, a4);
}

uint64_t sub_145bb8ac0(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1498c0f20;
    return VCALL(v1, 5)(v1);
}

int32_t sub_145bb8ad0(struct s_141dbe450_1 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t rbx;
    struct s_141897a70_0 *v1;
    uint32_t v2;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;

    local_24 = a4;
    local_18 = a3;
    local_28 = a2;
    sub_141dbe450(&local_20, a1, &local_28, &local_18, &local_24);
    v1 = (struct s_141897a70_0 *)local_20;
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    sub_141897a40(v1);
    return v2;
}
