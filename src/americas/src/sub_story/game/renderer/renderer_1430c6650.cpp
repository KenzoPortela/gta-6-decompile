#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c6650.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c65f0.h"

struct class_1463cbeb0 *class_1463cc530::vf1()
{
    struct s_1430c6650_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463cbeb0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a952370));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463cbeb0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463cbeb0 *)(v10))->ctor();
            v10->vt = ((struct class_1463cbeb0_vtbl *)((void *)&g_1466dfd90));
            sub_140c34ef0(((struct s_140c34ef0_0 *)(((char *)((void *)v10)) + 240)));
            *(uint8_t *)(((char *)((void *)v10)) + 836) = 0;
            *(uint128_t *)(((char *)((void *)v10)) + 784) = 0;
            *(uint128_u *)(((char *)((void *)v10)) + 796) = 0;
            v10->vt->vf1(v10);
            sub_140817f10(((struct s_140463520_32 *)(v10)), 0, this->f0x18_32, this->f0x10_32);
            sub_140817f10(((struct s_140463520_32 *)(v10)), 1, this->f0x18_32, this->f0x14_32);
            *(uint32_u *)(((char *)((void *)v10)) + 224) = 2;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
