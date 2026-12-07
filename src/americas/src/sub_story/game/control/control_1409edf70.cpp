#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409edf70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/control/control_1409ee0c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t class_1463425e0::vf87()
{
    struct s_1409edf70_32 *v1;
    uint64_t v2, v7;
    uint32_t v3, v5, v11;
    int32_t v4, v8;
    struct s_1409edf70_34 *v6;
    void *v9, *v12;
    struct s_1450cb0e0_0 *v10;

    v1 = (struct s_1409edf70_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1409edf70_32 *)sub_144da10f0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_1409ee0c0(((struct class_1463ca1c0 *)(this)));
    if ((this->f0xc1_8 & 0x40) == 0) {
        return v2;
    }
    v3 = this->f0xd0_32;
    v4 = *(uint32_u *)(((char *)((void *)v1)) + 980);
    v5 = ((uint32_t)((int32_t)(v3 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v3 << 18) >> 17) & 0xfffff000) | ((int32_t)(v3 << 21) >> 5));
    if (v4 >= 1) {
        v6 = ((struct s_1409edf70_34 *)(((char *)((void *)v1)) + 984));
        v7 = (uint32_t)v4;
        do {
            if ((v6->f0x0_32 ^ v5) >= 256) goto continue_1409ee008;
            v8 = v6->f0x4_32;
            if (((uint32_t)v8 & 0x7fffffff) != 0x6c2e8be9) goto continue_1409ee008;
            if (v8 >= 0) {
                if (v6->f0x8_8 != (uint8_t)v2) {
                    v9 = ((char *)((void *)v6)) + 8;
                    *(uint8_t *)v9 = v2;
                    v1 = (struct s_1409edf70_32 *)v2;
                } else {
                    v1 = (struct s_1409edf70_32 *)v2;
                }
                return (uint64_t)v1;
            }
            v10 = (struct s_1450cb0e0_0 *)v6->f0x8_64;
            if (v10 == NULL) {
                v11 = 0x6c2e8be9;
            } else {
                sub_1450cb0e0(v10, ((char *)((void *)v6)) + 8);
                v11 = v6->f0x4_32 & 0x7fffffff;
                v2 = (uint32_t)v2;
            }
            v6->f0x8_64 = 0;
            v6->f0x4_32 = v11;
            v9 = ((char *)((void *)v6)) + 8;
            *(uint8_t *)v9 = v2;
            return v2;
        continue_1409ee008:
            v6 = ((struct s_1409edf70_34 *)(((char *)((void *)v6)) + 16));
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    if ((uint32_t)v4 == *(uint32_u *)(((char *)((void *)v1)) + 976)) {
        v1 = (struct s_1409edf70_32 *)v2;
    } else {
        *(uint32_u *)(((char *)((void *)v1)) + 980) = v4 + 1;
        v12 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v4 << 4);
        *(uint32_u *)(((char *)(v12)) + 984) = v5 | 0xff;
        *(uint32_u *)(((char *)(v12)) + 988) = 0x6c2e8be9;
        v9 = ((char *)(v12)) + 992;
        if (*(uint8_t *)v9 == (uint8_t)v2) {
            v1 = (struct s_1409edf70_32 *)v2;
        } else {
            *(uint8_t *)v9 = v2;
            v1 = (struct s_1409edf70_32 *)v2;
        }
    }
    return (uint64_t)v1;
}
