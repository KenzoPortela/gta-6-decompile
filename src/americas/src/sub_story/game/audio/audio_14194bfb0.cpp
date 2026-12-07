#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14194bfb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b5950.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146500770 *sub_14194bfb0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_146500770 *v1;

    v1 = (struct class_146500770 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_146500770 *)(v1))->ctor(a4);
    }
    return v1;
}

struct class_146500770 *class_146500770::ctor(uint64_t a2)
{
    void *v1;

    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(15, a2, 0);
    this->vt = ((struct class_146500770_vtbl *)((void *)&g_146500770));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v1 = (void *)&g_14abce29c;
    } else {
        v1 = *(ptr_u *)&g_14abce2a8;
    }
    this->f0x34_32 = *(uint32_u *)v1 - 256;
    return this;
}
