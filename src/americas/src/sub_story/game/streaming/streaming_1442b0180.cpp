#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b0180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/physics/physics_141245890.h"
#include "americas/src/sub_story/game/scene/scene_1414eda20.h"
#include "americas/src/sub_story/game/physics/physics_141884160.h"
#include "americas/src/sub_story/game/physics/physics_141884260.h"
#include "americas/src/sub_story/game/scene/scene_143c8bd50.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b0010.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void class_1465d09c0::vf4()
{
    sub_1442b0280(((struct s_141245a30_32 *)(this->f0x8_64)), ((struct s_140214df0_32 *)(this->f0x10_64))); return;
}

int8_t class_1465d09c0::vf5()
{
    sub_1442b0280(((struct s_141245a30_32 *)(this->f0x8_64)), ((struct s_140214df0_32 *)(this->f0x10_64)));
    return 1;
}

void class_1465d09c0::vf6()
{
    struct s_1442b01b0_32 *v1;
    struct s_1442b01b0_33 *v2;
    uint32_t v3, v8;
    void *v4;
    uint64_t v5, v6;
    struct s_1442b01b0_34 *v7;
    struct s_141884260_0 *v9;
    struct s_1442b01b0_36 *v10;

    v1 = (struct s_1442b01b0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1442b01b0_33 *)v1->f0x20_64;
        do {
            v3 = v2->f0xc_32;
            if (v3 == 0) goto continue_b7;
            v4 = (void *)v2->f0x10_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = ((struct s_141884160_38 *)(*(ptr_u *)(((char *)(v4)) + v6)));
                if (v7 == NULL) goto continue_b6;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0xb29ebe07)   != 0) {
                    v7->f0x38_32 = 0;
                    goto L_b10;
                }
            continue_b6:
                v6 = v6 + 8;
            } while (v5 != v6);
        continue_b7:
            v2 = (struct s_1442b01b0_33 *)v2->f0x28_64;
        } while (v2 != NULL);
    }
L_b10:
    v8 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v9 = (struct s_141884260_0 *)sub_144eda700(v8);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_1442b01b0_36 *)this->f0x8_64;
    if (v10->f0x1a_8 == 1) {
        sub_1414eda50(v9, 0, v10->f0x14_32);
    }
    sub_141884260(v9, 0, v10->f0x14_32); return;
}

void sub_1442b0280(struct s_1442b0280_0 *a1, struct s_1442b0280_1 *a2)
{
    uint32_t v1, v4, v10, v11;
    struct s_141884260_0 *v2;
    struct s_1442b0280_33 *v3;
    void *v5;
    uint64_t v6, v7;
    struct s_1442b0280_34 *v8;
    int32_t v9;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(a2))) + 156);
    v2 = (struct s_141884260_0 *)sub_144eda700(v1);
    if (a2 == NULL) {
        return;
    }
    v3 = (struct s_1442b0280_33 *)a2->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b7;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_141884160_38 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0xb29ebe07)   == 0) goto continue_b6;
            if (v2 == NULL) {
                return;
            }
            v9 = a1->f0x14_32;
            v10 = *(uint32_u *)(((char *)((void *)v2)) + ((int64_t)v9 << 2) + 0x10ca0);
            v8->f0x38_32 = v10;
            if (a1->f0x19_8 != 1 || v10 >= *(uint32_u *)&g_14abbef40) {
                v11 = v9;
            } else {
                sub_1414eda50(v2, 0, (uint32_t)v9);
                v11 = a1->f0x14_32;
            }
            if (a1->f0x18_8 != 1 || *(uint32_u *)(((char *)((void *)v2)) + ((int64_t)(int32_t)v11 << 2) + 0x10c98) != 0) {
                sub_143c8bd50(v2, v11); return;
            }
            sub_141884260(v2, 0xf57c51e5, 0); return;
        continue_b6:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b7:
        v3 = (struct s_1442b0280_33 *)v3->f0x28_64;
    } while (v3 != NULL);
    return;
}
