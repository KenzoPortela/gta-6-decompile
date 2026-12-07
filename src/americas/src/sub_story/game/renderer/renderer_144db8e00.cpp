#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8e00.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ef10.h"
#include "americas/src/sub_story/game/physics/physics_1448a5940.h"
#include "americas/src/sub_story/game/vfx/ZeroWeight.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"

void sub_144db8e00(struct s_144db8e00_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_144db8e00_33 *v3;
    struct s_144db8e00_34 *v4;
    uint16_t v5, v6;
    struct s_1448a5940_1 *v7;
    uint64_t local_68;
    uint8_t local_58[56];

    ((struct class_14667a880 *)((struct class_14667a880 *)local_58))->ctor(((void *)(*(uint64_u *)(a1->f0x98_64 + 136))), a2, &g_14abbebc8);
    sub_144db8f30(((struct class_14667a880 *)(local_58)), ((struct s_140075a70_38 *)(((char *)((void *)a1)) + 8)));
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x38_32;
    v3 = (struct s_144db8e00_33 *)sub_1401cfe60(v1, v2, 0x70977dd5, 0);
    v4 = (struct s_144db8e00_34 *)sub_1401cfe60(v1, v2, 0x70d27729, 0);
    v5 = 0xffff;
    if (v3 == NULL) {
        v6 = 0xffff;
    } else {
        v6 = v3->f0xa_16;
    }
    a1->f0xc8_16 = v6;
    if (v4 != NULL) {
        v5 = v4->f0xa_16;
    }
    a1->f0xca_16 = v5;
    v7 = (struct s_1448a5940_1 *)a1->f0x90_64;
    if (v7 != NULL) {
        ((struct class_14668b1c0 *)((struct class_14668b1c0 *)&local_68))->ctor();
        local_68 = (uint64_t)&g_14668c120;
        sub_144db8ed0(((struct s_140003a10_33 *)(&local_68)), v7);
    }
    return;
}
