#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a5e980.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/system/system_142a4c1b0.h"

int8_t class_146315f10__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a5e9e0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4c2e0(v1);
    }
    return 1;
}

void *class_146315f10__vf1(uint64_t a1, void *a2)
{
    sub_142a5e9e0(a2);
    return a2;
}

uint64_t class_146315f10::vf8(struct s_140084350_40 *a2)
{
    uint64_t v1;

    v1 = this->f0x8_64;
    a2->f0x2a0_64 = v1;
    return v1;
}

void sub_142a5e9e0(void *a1)
{
    *(uint32_u *)a1 = 0x95d494be;
    return;
}
