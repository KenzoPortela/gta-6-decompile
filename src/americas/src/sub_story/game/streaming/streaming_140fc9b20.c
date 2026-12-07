#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc9b20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/physics/physics_140755020.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc9ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_141046ed0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"

uint64_t sub_140fc9b20(struct s_140fc9b20_0 *a1, struct s_140fc9b20_1 *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v9, v10, v11;
    void *v6, *v7, *v12;
    int32_t v8;
    uint32_t local_2c;

    if ((uint8_t)sub_144fd5ee0(a1) != 0) {
        sub_1408fa480(a2->f0x8_64, &local_2c);
        v1 = local_2c;
        if ((uint8_t)sub_141046ed0(*(uint64_u *)&g_14a922bd8, v1) != 0) {
            v2 = a1->f0xc_32;
            if (v2 != v1 && v2 != 0 && v2 != 0xa1212100) {
                return v2;
            }
        }
    }
    v3 = a1->f0xe4_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)((void *)a1 + v5 + 232);
            VCALL(v6, 3)(v6, a2);
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v7 = (void *)a1 + 40;
    sub_140004b40(v7);
    v8 = a1->f0x1c_32;
    if (v8 < 1) {
        return sub_144d9dab0(v7);
    }
    v9 = (int64_t)v8 << 4;
    v10 = 0;
    do {
        v11 = a1->f0x20_64 + v10;
        v12 = *(ptr_u *)v11;
        if (((v12 != NULL) & *(uint8_t *)(v11 + 8)) == 1) {
            VCALL(v12, 3)(v12, a2);
        }
        v10 = v10 + 16;
    } while (v9 != v10);
    return sub_144d9dab0(v7);
}
