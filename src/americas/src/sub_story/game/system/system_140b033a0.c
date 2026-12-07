#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b033a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140314510.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/physics/physics_1451d26c0.h"

int8_t sub_140b033a0(void)
{
    sub_140b033b0();
    return 1;
}

void sub_140b033b0(void)
{
    struct s_140b033b0_32 *v1;
    struct s_140b033b0_33 *v2;
    uint32_t v3, v5, v6, v10, v13;
    void *v4, *v14;
    uint64_t v7, v8, v15, v16;
    uint8_t v9, v11, v12;
    struct s_14080eda0_0 *v17;
    uint32_t local_2c;

    v1 = *(ptr_u *)&g_149e250d8;
    local_2c = 0;
    if (v1 == NULL) {
        *(uint64_u *)&g_149e2549c = 0;
        return;
    }
    do {
        v2 = (struct s_140b033b0_33 *)v1->f0x10_64;
        if (v2 != NULL) {
            if (v2->f0x1f_8 != 1) goto continue_b14;
            v3 = v2->f0x64_32;
            if (v3 != 0) {
                v4 = (void *)v2->f0x68_64;
                v5 = *(uint32_u *)&g_149e2549c;
                v6 = *(uint32_u *)&g_149e254a0;
                v7 = ((uint64_t)v3 << 2) - 4;
                v8 = 0;
                v9 = 0;
                for (;;) {
                    v10 = *(uint32_u *)(v4 + v8);
                    v11 = (v10 == v6) | (v10 == v5);
                    v12 = v9 | v11;
                    v9 = v12;
                    if (v11 != 0) break;
                    if (v7 != v8) {
                        v8 = v8 + 4;
                    } else {
                        break;
                    }
                }
                if ((v12 & 1) == 0) goto continue_b14;
            }
        }
        *(uint32_u *)&g_149e254c8 = 0;
        sub_1451d2820(v1);
        v13 = v1->f0x2c_32;
        if (v13 == 0) goto continue_b14;
        v14 = (void *)v1->f0x30_64;
        v15 = (uint64_t)v13 << 3;
        v16 = 0;
        do {
            v17 = *(ptr_u *)(v14 + v16);
            if (v17 != NULL) {
                sub_14080eda0(v17, &local_2c);
            }
            v16 = v16 + 8;
        } while (v15 != v16);
    continue_b14:
        v1 = (struct s_140b033b0_32 *)v1->f0x48_64;
    } while (v1 != NULL);
    *(uint64_u *)&g_149e2549c = 0;
    return;
}
