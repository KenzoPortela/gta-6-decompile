#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1432cda70.h"
#include "americas/src/sub_story/game/weapons/weapons_141d45680.h"
#include "americas/src/sub_story/game/weapons/WeaponRequests.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1458145e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd3bc0.h"

void class_1463e3630::vf2()
{
    uint64_t v1;

    this->f0xa4_32 = 0;
    v1 = this->f0xa8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xa8_64 = 0;
    this->f0xa0_32 = 0;
    sub_145bd3bc0(((struct class_1463df5c0 *)(this)));
    sub_143339fa0(&g_14a9e89a8);
    sub_1458146d0(((struct s_1408b9590_0 *)(&g_148fe6e28))); return;
}
