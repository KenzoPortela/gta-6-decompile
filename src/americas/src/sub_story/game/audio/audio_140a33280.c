#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a33280.h"
#include "americas/src/sub_story/game/physics/physics_140a33330.h"
#include "americas/src/sub_story/game/physics/physics_145450a70.h"
#include "americas/src/sub_story/game/audio/audio_145450ab0.h"

void sub_140a33280(struct s_140a33280_0 *a1, uint32_t a2)
{
    struct s_140a33280_32 *v1;

    v1 = (struct s_140a33280_32 *)a1->f0x28_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 40))(a1)   == 0 && a1->f0x50_8 != 1) {
        sub_145450a70(a1->f0x38_64 + 0x220760);
    } else {
        sub_145450ab0(a1->f0x38_64 + 0x220760, *(uint64_u *)(v1->f0x1e8_64 + 8), *(uint64_u *)(v1->f0x208_64 + 8));
    }
    if ((uint8_t)sub_140a33330(a1, a2) != 0 || a1->f0x40_8 == 1) {
        sub_145450ab0(a1->f0x38_64, *(uint64_u *)(v1->f0xe8_64 + 8), *(uint64_u *)(v1->f0x108_64 + 8)); return;
    }
    sub_145450a70(a1->f0x38_64); return;
}
