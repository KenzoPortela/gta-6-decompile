#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"

void sub_140047c00(struct s_144dc9cb0_0 *a1, struct s_140047c00_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140047cc0_0 *v1;
    uint32_t local_c;

    v1 = (struct s_140047cc0_0 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144dc9ca0(a1, a3, a5, &local_c) != 0) {
            sub_140047cc0(v1, local_c);
        }
    }
    return;
}

void sub_140047c40(struct s_144dc9cb0_0 *a1, struct s_140047c40_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140047cd0_0 *v1;
    uint32_t local_c;

    v1 = (struct s_140047cd0_0 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144dc9ca0(a1, a3, a5, &local_c) != 0) {
            sub_140047cd0(v1, local_c);
        }
    }
    return;
}

void sub_140047c80(struct s_144dc9cb0_0 *a1, struct s_140047c80_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140047ce0_0 *v1;
    uint32_t local_c;

    v1 = (struct s_140047ce0_0 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144dc9ca0(a1, a3, a5, &local_c) != 0) {
            sub_140047ce0(v1, local_c);
        }
    }
    return;
}

void sub_140047cc0(struct s_140047cc0_0 *a1, float a2)
{
    a1->f0xa4_32 = as_u32(a2);
    return;
}

void sub_140047cd0(struct s_140047cd0_0 *a1, float a2)
{
    a1->f0x8c_32 = as_u32(a2);
    return;
}
