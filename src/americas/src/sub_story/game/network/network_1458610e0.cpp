#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458610e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/text/text_1412ea4e0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417753e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_14182ceb0.h"
#include "americas/src/sub_story/game/network/network_142f5ab90.h"

uint64_t class_1463b57f0::vf14()
{
    uint8_t v1;
    uint64_t v2, v5;
    struct s_1458610e0_32 *v3, *v4;
    struct s_142f60140_1 *v6;

    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf14();
    v1 = this->f0x2940_8;
    v2 = sub_1412ea4e0(this->f0x10_32, v1);
    if (__builtin_expect(!!((((v1 & 0x20) >> 5) & (uint8_t)v2) != 1), 1)) {
        return v2;
    }
    v3 = (struct s_1458610e0_32 *)sub_14177cea0(this);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = v3->f0x30_8 == 3 ? v3 : NULL;
    }
    v5 = sub_14159fa00(this->f0x2928_32);
    v6 = (struct s_142f60140_1 *)sub_14134d000(this);
    return sub_142f60140(v4, v6, (uint8_t)v5);
}

struct s_14182cf00_0 *class_1463b4f30::vf14()
{
    struct s_145861160_16 *v1;

    this->sub_1458611a0();
    v1 = (struct s_145861160_16 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
    if (v1 != NULL) {
        v1->f0xb34_32 = 0xffffffff;
        *(uint128_u *)(((char *)((void *)v1)) + 2872) = *(uint128_t *)&g_14abb6900;
    }
    return v1;
}

void class_1463b4f30::sub_1458611a0()
{
    struct s_1458611a0_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
    v2 = (uint32_t)(((uint64_t)this - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = ((char *)((void *)this)) + 0x28f0;
    this->f0x2910_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    sub_1417753e0(((struct s_1410bfc90_0 *)(v3))); return;
}
