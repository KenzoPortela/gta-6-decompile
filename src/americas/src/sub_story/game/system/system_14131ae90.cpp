#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14131ae90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/system/system_14131afa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131b190.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463b7370 *class_1463b7370::ctor(uint64_t x1)
{
    uint32_t v1, v4, v5;
    struct s_14131b190_0 *v2;
    struct s_14131ae90_35 *v3;

    ((struct class_1463b72e0 *)((struct class_1463b72e0 *)this))->ctor();
    this->vt = ((struct class_1463b7370_vtbl *)((void *)&g_1463b7370));
    this->f0x160_64 = 0x49ffffffff;
    this->f0x168_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x16c_32 = 0;
    }
    this->f0xe2_8 = this->f0xe2_8 | 2;
    this->f0x15c_8 = 1;
    this->f0xc4_32 = (uint32_t)sub_144fd53c0();
    v1 = this->f0x100_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14131b190_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    this->f0xd0_32 = (uint32_t)sub_14131b190(v2, 1);
    this->f0xc8_32 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
    return this;
}
