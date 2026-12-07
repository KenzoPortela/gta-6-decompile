#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142a4b1c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/streaming/heightIndicator.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbdd00.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4b160.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_14630ea30__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4b2f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_14630ea30__vf1(uint64_t a1, void *a2)
{
    sub_142a4b2f0(a2);
    return a2;
}

int32_t class_14630ea30__vf4(void)
{
    return *(uint32_u *)&g_147bc7d98;
}

int32_t class_14630ea30::vf14(struct s_14052fe70_1 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    bool v2, v4;
    uint64_t v3;
    struct s_142a4b220_33 *v5;
    uint8_t local_38[16];
    uint128_t local_28;

    if (*(uint8_t *)(a2->f0x18_64 + 8) != 2) {
        return 2;
    }
    if (this->f0x8_32 == 0) {
        return 2;
    }
    local_28 = *(uint128_t *)(((char *)(sub_140420340(((void *)(a2->f0x0_64))))) + 16);
    v1 = (uint32_t)sub_1417ca070(a2, ((struct s_1400044d0_16 *)(&local_28)));
    if (v1 == 2) {
        v2 = (this->f0x8_32 & 0xfffffffe) == 2;
        v3 = (rbx & 0xffffffffffffff00) | (uint8_t)!v2;
    } else {
        v3 = (rbx & 0xffffffffffffff00) | 1;
        if (v1 == 1) {
            v4 = ((this->f0x8_32 - 1) & 0xfffffffd) == 0;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)!v4;
        }
    }
    v5 = (struct s_142a4b220_33 *)a2->f0x10_64;
    sub_14052fbe0(v5->f0x0_32, ((void *)(v5->f0x8_64)), ((struct class_14658ff50 *)(local_38)), 0);
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_38))) != 0) {
        sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_38[8])), (uint32_t)v3);
        sub_141fbdd00(((struct s_141fbdd00_0 *)(v5)), (uint32_t)((v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1)));
    }
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_38))->dtor();
    return 2;
}

struct class_14659e650 *class_14630ea30__vf16(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146970080));
}

void sub_142a4b2f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146970090;
    return;
}
