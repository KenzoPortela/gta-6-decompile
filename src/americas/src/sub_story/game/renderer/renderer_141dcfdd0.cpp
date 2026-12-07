#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcfdd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7bb0.h"

int32_t sub_141dcfdd0(struct s_141dcfdd0_0 *a1)
{
    struct s_141dcfdd0_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6;
    void *v4, *v7;
    struct s_14292eff0_0 *v8;
    uint32_t local_2c;

    if (a1->f0x68_64 != 0) {
        sub_145cd7bb0();
        v1 = (struct s_141dcfdd0_32 *)a1->f0x68_64;
        v2 = v1->f0xc_32;
        if (v2 == 0) {
            v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        } else {
            v4 = (void *)v1->f0x10_64;
            v5 = (uint64_t)v2 << 3;
            v6 = 0;
            v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            do {
                v7 = ((char *)(v4)) + v6;
                v8 = ((struct s_14292eff0_0 *)(*(ptr_u *)&g_1499aa6b8));
                local_2c = *(uint32_u *)(((char *)(v7)) + 4);
                v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)((struct class_146301050 *)(v8))->sub_14292eff0(*(uint32_u *)v7, &local_2c));
                v6 = v6 + 8;
            } while (v5 != v6);
        }
    } else {
        v3 = 0;
    }
    return v3;
}
