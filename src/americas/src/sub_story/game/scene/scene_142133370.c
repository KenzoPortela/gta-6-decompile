#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142133370.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/text/text_1403dde50.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9c170.h"

int8_t sub_142133370(struct s_142133370_0 *a1)
{
    uint32_t v1, v8;
    struct s_142133370_35 *v2;
    uint64_t v3, v4, v10, v11;
    struct s_142133370_32 *v5, *v6;
    struct s_142133370_36 *v7;
    void *v9;
    struct s_142133370_37 *v12;
    uint8_t local_68[56];

    v1 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v2 = *(ptr_u *)(sub_144d9f7c0(v1) + 7856);
    if (v2 == NULL) {
        sub_1403ddef0((void *)a1 + 48);
        return 1;
    }
    *(uint128_u *)&local_68[20] = 0;
    *(uint128_u *)&local_68[8] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466a69c0;
    *(uint128_u *)&local_68[40] = 0;
    if ((uint8_t)sub_1405faa30((void *)v2 + 880, local_68) != 0) {
        if (class_1466a69c0__vf1((struct class_1466a69c0 *)local_68) != 0) {
            v3 = a1->f0x70_64;
            if (v3 != 0) {
                v4 = v2->f0x20_64;
                if (((v4 == v3) | (v4 == 0)) == 0) {
                    a1->f0x70_64 = v4;
                }
            }
        }
    }
    v5 = (struct s_142133370_32 *)a1->f0x10_64;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v7 = (struct s_142133370_36 *)v5->f0x20_64;
        do {
            v8 = v7->f0xc_32;
            if (v8 == 0) goto continue_b17;
            v9 = (void *)v7->f0x10_64;
            v10 = (uint64_t)v8 << 3;
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v9 + v11);
                if (v12 == NULL) goto continue_b16;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x9a60256d)   != 0) {
                    sub_1403dde80(v12, sub_1403dde50(a1->f0x10_64));
                    sub_1403ddef0((void *)a1 + 48);
                    return 1;
                }
            continue_b16:
                v11 = v11 + 8;
            } while (v10 != v11);
        continue_b17:
            v7 = (struct s_142133370_36 *)v7->f0x28_64;
        } while (v7 != NULL);
        v6 = (struct s_142133370_32 *)a1->f0x10_64;
    }
    sub_1403dde50(v6);
    sub_1403ddef0((void *)a1 + 48);
    return 1;
}
