#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450ec270.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/peds/peds_140229490.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/peds/peds_1450ec380.h"

uint64_t class_1466d16a0::sub_1450ec270()
{
    struct class_1466d16a0 *self = this;
    uint32_t v1, v4, v5, v9, v11, v14;
    uint64_t v2, v10, v13, v15, v16;
    void *v3, *v7, *v8;
    struct s_140229490_0 *v6;
    bool v12;
    uint8_t local_79[89];

    *(ptr_u *)&local_79[65] = (void *)sub_140004380;
    *(ptr_u *)&local_79[73] = (void *)sub_144e89130;
    *(ptr_u *)&local_79[81] = (void *)sub_144e89130;
    v1 = atomic_add32((uint64_t)&self->f0x29780_32, 1);
    if (v1 >= self->f0x29734_32) {
        v2 = (uint64_t)sub_140004380;
    } else {
        v3 = ((char *)((void *)self)) + 0x29750;
        v4 = v1;
        do {
            v5 = *(uint32_u *)(self->f0x29738_64 + ((uint64_t)v4 << 2));
            v6 = (struct s_140229490_0 *)sub_144e40400(v5);
            if (v6 == NULL) goto continue_b7;
            sub_140229490(v6);
            sub_1450ec380(v6);
            v7 = ((char *)(v3)) + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4);
            v8 = ((char *)(v7)) + 4;
            v9 = *(uint32_u *)v7;
            v10 = *(uint32_u *)v8;
            for (;;) {
                if ((uint32_t)v10 == v9) break;
                v11 = atomic_cas32((uint64_t)v8, (uint32_t)v10, (uint32_t)(v10 + 1));
                v12 = (uint32_t)v10 == v11;
                v13 = v12 ? v10 : (uint64_t)v11;
                if ((uint32_t)v10 == v11) {
                    *(uint32_u *)(*(uint64_u *)(((char *)(v7)) + 8) + ((uint64_t)(uint32_t)v13 << 2)) = v5;
                    break;
                }
                v10 = v13;
            }
        continue_b7:
            v14 = atomic_add32((uint64_t)&self->f0x29780_32, 1);
            v4 = v14;
        } while (v4 < self->f0x29734_32);
        v2 = *(uint64_u *)&local_79[65];
    }
    v15 = (uint64_t)local_79 & 0xfffffffffffffff0;
    ((fn_t)v2)(v15);
    v16 = *(uint64_u *)&local_79[81];
    if (v16 != 0) {
        v16 = ((fn_t)v16)(v15);
    }
    return v16;
}
