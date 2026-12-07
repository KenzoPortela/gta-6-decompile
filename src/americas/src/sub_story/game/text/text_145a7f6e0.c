#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7f6e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/animation/animation_140e69ee0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/control/control_141a1dd00.h"
#include "americas/src/sub_story/game/physics/physics_142c88b20.h"

uint64_t sub_145a7f6e0(struct s_145a7f6e0_0 *a1)
{
    struct s_145a7f6e0_32 *v1;
    struct s_145a7f6e0_33 *v2;
    uint64_t local_18;

    local_18 = 0;
    sub_145a7f760(a1->f0x88_64, a1->f0x19a_8, &local_18);
    v1 = (struct s_145a7f6e0_32 *)local_18;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145a7f6e0_33 *)v1->f0x20_64;
    return sub_145a7f740(v2->f0xb8_64, v2->f0xc0_64, a1->f0x19b_8);
}

uint64_t sub_145a7f740(uint64_t a1, uint64_t a2, uint8_t a3)
{
    return (sub_145a7f790(a1, a2) << 8) | a3;
}

uint64_t sub_145a7f760(struct s_140e9ac40_0 *a1, uint8_t a2, void *a3)
{
    struct s_145a7f760_32 *v1;
    uint64_t v2;

    v1 = (struct s_145a7f760_32 *)sub_140e9ac40(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(ptr_u *)a3 = v1;
        v2 = v1->f0xb0_64;
    }
    return v2;
}

uint64_t sub_145a7f790(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = ((a1 + 0x651e95c4d06fbfb1) ^ a2) * 0x9ddfea08eb382d69;
    v2 = ((v1 >> 47) ^ (a2 ^ v1)) * 0x9ddfea08eb382d69;
    return ((v2 >> 47) ^ v2) * 0x9ddfea08eb382d69;
}
