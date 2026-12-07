#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d37aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_142d37a40.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"

uint64_t class_146373c30::vf5(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3, uint64_t a4)
{
    void *v1;
    uint32_t v2, v3, v4;
    uint32_t local_78;
    uint8_t local_68[8];
    uint8_t local_58[12];
    uint8_t local_48[16];

    v1 = (void *)sub_140de5ee0(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_14055a8d0(((void *)(a3->f0x0_64)), a3->f0x8_32, ((struct s_14055a920_0 *)(local_48)));
        v2 = this->f0x28_32;
        sub_14055a8d0(((void *)(a3->f0x0_64)), a3->f0x8_32, ((struct s_14055a920_0 *)(local_58)));
        v3 = *(uint32_u *)&local_58[8];
        sub_14055a8d0(((void *)(a3->f0x0_64)), a3->f0x8_32, ((struct s_14055a920_0 *)(local_68)));
        v4 = *(uint32_u *)&local_68[4];
        sub_14055a8d0(((void *)(a3->f0x0_64)), a3->f0x8_32, ((struct s_14055a920_0 *)(&local_78)));
        v1 = (void *)sub_143c997f0(v1, a4, ((struct s_1400f8e20_33 *)(local_48)), local_78, v4, v3, v2);
    }
    return (uint64_t)v1;
}
