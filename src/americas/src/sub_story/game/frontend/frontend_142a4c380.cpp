#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4c380.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/audio/audio_1406699b0.h"
#include "americas/src/sub_story/game/scene/scene_14068d840.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/system/system_142a4c1b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4c370.h"

int8_t class_146318ee0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4c500(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_146318ee0__vf1(uint64_t a1, void *a2)
{
    sub_142a4c500(a2);
    return a2;
}

int32_t class_146318ee0__vf4(void)
{
    return *(uint32_u *)&g_147bc7d00;
}

int32_t class_146318ee0::vf14(struct s_142a4c3e0_1 *a2)
{
    struct s_142a4c3e0_32 *v1;
    uint32_t v2;
    struct s_142a4c3e0_33 *v3;
    uint8_t local_24[4];

    v1 = (struct s_142a4c3e0_32 *)a2->f0x18_64;
    if (v1->f0xc_32 > 2) {
        v2 = 2;
    } else {
        sub_14068d8a0(local_24);
        v3 = ((struct s_140101200_32 *)(*(ptr_u *)((((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, local_24)   != 0 ? (uint64_t)v1 : 0) + 32)));
        if (v3 == NULL || v3->f0x48_8 != 1) {
            v2 = 2;
        } else {
            sub_142a4c450(v3, this->f0x8_8);
            v2 = 0;
        }
    }
    return v2;
}

void sub_142a4c450(void *a1, uint8_t a2)
{
    uint8_t local_20[9];

    if ((uint8_t)sub_142a4c220() != 0) {
        *(ptr_u *)local_20 = (void *)&g_146315f60;
        *(uint8_t *)&local_20[8] = a2;
        sub_1406699b0(((struct s_1406699b0_0 *)(((char *)(a1)) + 16)), local_20, 16);
    }
    return;
}

int8_t class_146315f60__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4c4f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4c2e0(v1);
    }
    return 1;
}

void *class_146315f60__vf1(uint64_t a1, void *a2)
{
    sub_142a4c4f0(a2);
    return a2;
}

int8_t class_146315f60::vf8(struct s_140540620_32 *a2)
{
    uint8_t v1;

    v1 = this->f0x8_8;
    a2->f0x2b0_8 = v1;
    return v1;
}

void sub_142a4c4f0(void *a1)
{
    *(uint32_u *)a1 = 0xd2dc11f0;
    return;
}

void sub_142a4c500(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696f800;
    return;
}
