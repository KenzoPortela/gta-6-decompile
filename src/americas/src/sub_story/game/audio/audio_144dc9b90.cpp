#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144dc9b90.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/audio/audio_14000ec50.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14008e7c0.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9fb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"

int8_t class_14668bf60::vf2(struct s_140006c10_32 *a2)
{
    int64_t v1;
    struct s_144dc9b90_34 *v2;
    uint8_t v3;
    uint128_t v4;

    v1 = *(uint64_u *)(*(uint64_u *)(this->f0x38_64 + 152) + 208);
    if (__builtin_expect(!!(this->f0x108_8 == 1), 0)) {
        sub_14000ec50(((struct s_14000eac0_0 *)(((char *)((void *)this)) + 64)), 2, v1);
        v2 = (struct s_144dc9b90_34 *)sub_144dc9fb0(((struct s_144dc9fb0_0 *)(this->f0x70_64)));
        if (v2 != NULL) {
            if ((v2->f0x134_8 & 2) != 0) {
                sub_1451e6af0(((struct class_14667ab40 *)(v2)));
                v3 = atomic_and8((uint64_t)&v2->f0x134_8, 253);
            }
        }
        this->f0x108_8 = 0;
    }
    ((void (*)(FD_ANYARGS))sub_144dc9c50)(this->f0x28_64,   &v4);
    sub_14000eac0(((struct s_14000eac0_0 *)(((char *)((void *)this)) + 64)), ((struct s_14000eac0_1 *)(this->f0x38_64)), v4, v1);
    return 1;
}

void sub_144dc9c50(struct s_144dc9cb0_0 *a1)
{
    uint32_t local_1c;

    (void)((uint8_t)sub_144dc9ca0(a1, 0xeaf2b177, 0, &local_1c) != 0);
    return;
}
