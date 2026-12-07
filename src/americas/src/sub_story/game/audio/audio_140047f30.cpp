#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140047f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_1406e7b40.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/streaming/streaming_145411a60.h"

void sub_140047f30(void *a1, struct class_14669a6e0 *a2, struct s_140047f30_2 *a3)
{
    uint32_t v1;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;

    a2->vt->vf18(a2, &local_48, 0);
    if ((a3->f0xce_8 & 0x40) == 0) {
        v1 = a3->f0xc8_32;
    } else {
        v1 = 0;
    }
    v2 = v1;
    sub_140047fb0(a2, &local_38);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), local_48, local_38);
    return;
}

void sub_140047fb0(void *a1, void *a2)
{
    struct s_145411a60_1 *v1;
    struct s_140047fb0_32 *v2;
    struct s_140047fb0_33 *v3;
    uint128_t v4;
    uint128_t local_78;
    uint8_t local_68[24];
    uint8_t local_50[24];

    *(uint128_t *)a2 = 0;
    v1 = (struct s_145411a60_1 *)VCALL(a1, 15)(a1);
    if (v1 == NULL) {
        return;
    }
    sub_145411a60(((struct s_1450f0720_0 *)(local_68)), v1);
    v2 = ((struct s_140047fb0_32 *)(*(ptr_u *)&local_68[16]));
    if (v2 == NULL) {
        sub_140735f40(((struct s_1400554e0_0 *)(local_68)));
        return;
    }
    v3 = (struct s_140047fb0_33 *)v2->f0x90_64;
    if (v3 != NULL) {
        v4 = 0;
        do {
            ((struct class_14669a6e0 *)((struct class_14669a6e0 *)local_50))->ctor(v3->f0x80_64);
            sub_140047f30(&local_78, ((struct class_14669a6e0 *)(local_50)), ((struct s_140047f30_2 *)(v3)));
            v4 = v_fadd32x4(v4, local_78);
            v3 = (struct s_140047fb0_33 *)v3->f0x98_64;
        } while (v3 != NULL);
        *(uint128_t *)a2 = v4;
    }
    sub_140735f40(((struct s_1400554e0_0 *)(local_68)));
    return;
}
