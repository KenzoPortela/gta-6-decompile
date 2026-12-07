#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140755020.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/peds/peds_1407bab10.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141046ed0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"

uint64_t class_146393b60::vf2(struct s_140755030_1 *a2)
{
    return sub_140755030(this, a2);
}

uint64_t sub_140755030(struct class_146393b60 *a1, struct s_140755030_1 *a2)
{
    struct s_1407bab10_1 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v10, v11, v12;
    void *v7, *v8, *v13;
    int32_t v9;
    uint32_t local_34;

    if ((uint8_t)sub_144fd5ee0(a1) == 0) {
        v1 = (struct s_1407bab10_1 *)a2->f0x8_64;
    } else {
        v1 = (struct s_1407bab10_1 *)a2->f0x8_64;
        sub_1408fa480(v1, &local_34);
        v2 = local_34;
        if ((uint8_t)sub_141046ed0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v2) != 0) {
            v3 = a1->f0xc_32;
            if (v3 != v2 && v3 != 0 && v3 != 0xa1212100) {
                return v3;
            }
        }
    }
    sub_1407bab10(((struct s_1407bab10_0 *)(((char *)((void *)a1)) + 112)), v1);
    v4 = a1->f0xe4_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)((void *)a1)) + v6 + 232);
            VCALL(v7, 1)(v7, a2);
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    v8 = ((char *)((void *)a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v8)));
    v9 = a1->f0x1c_32;
    if (v9 < 1) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v8)))));
    }
    v10 = (int64_t)v9 << 4;
    v11 = 0;
    do {
        v12 = a1->f0x20_64 + v11;
        v13 = *(ptr_u *)v12;
        if (((v13 != NULL) & *(uint8_t *)(v12 + 8)) == 1) {
            VCALL(v13, 1)(v13, a2);
        }
        v11 = v11 + 16;
    } while (v10 != v11);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v8)))));
}
