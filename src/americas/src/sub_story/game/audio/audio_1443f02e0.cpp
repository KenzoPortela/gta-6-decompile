#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443f02e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14661bf10 *sub_1443f02e0(void)
{
    struct class_14661bf10 *v1;

    v1 = (struct class_14661bf10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14661bf10 *)(v1))->ctor();
    }
    return v1;
}

void sub_1443f0310(uint64_t a1, struct class_14661bf10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14661bf10 *)(a2))->ctor(); return;
}

struct class_14661bf10 *class_14661bf10::ctor()
{
    uint64_t v1, v2;

    this->f0x8_32 = 0xffff0001;
    this->f0xc_8 = 1;
    this->vt = ((struct class_14661bf10_vtbl *)((void *)&g_14661bf10));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x18_32 = 0;
    }
    return this;
}
