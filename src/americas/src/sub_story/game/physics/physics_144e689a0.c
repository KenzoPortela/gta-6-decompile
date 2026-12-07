#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e689a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e68b90.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_144e689a0(uint32_t a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    return sub_144e689d0(a1, &local_4, 1, 0x8000);
}

int32_t sub_144e689d0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v4, v8, v10, v12, v14, v15, v17, v18;
    uint32_t v2, v5, v6, v9, v13, v16, v19, v20;
    uint16_t v3;
    int32_t v7, v11, v21, v22;
    uint8_t local_8078[48];
    uint8_t local_8048;

    __chkstk();
    v1 = a3;
    v2 = a3 < a4 ? a3 : a4;
    if (a3 != 1) {
        memset(&local_8048, 0, v1);
        v3 = *(uint16_u *)(sub_144ddb100(3) + 96);
        if (a3 == 0) {
            if (v3 == 0) {
                return 0;
            }
            v4 = (uint32_t)v3 + 1;
            do {
                v5 = v4 - 2;
                sub_144e68b90(sub_144ddb100(3), a1, v5, 11, 1);
                v6 = (uint32_t)v4 - 1;
                v4 = v6;
            } while (v6 > 1);
            return 0;
        }
        v7 = v3;
    } else {
        local_8048 = 0;
        v7 = *(uint16_u *)(sub_144ddb100(3) + 96);
    }
    if (v7 == 0) {
        return 0;
    }
    v8 = 0;
    for (;;) {
        v9 = v7 - 1;
        v10 = sub_144e68b90(sub_144ddb100(3), a1, v9, 11, 1);
        if (v10 == 0) goto continue_b5;
        v11 = *(uint32_u *)v10;
        if (v11 == 0) goto continue_b5;
        if (v11 < 1) {
            if ((uint32_t)v8 != v2) goto continue_b5;
            v12 = 0;
            do {
                v8 = (v8 & 0xffffffffffffff00) | 1;
                if (*(uint8_t *)(local_8078 + v12 + 48) == 0) {
                    return v8;
                }
                v12 = v12 + 1;
            } while (v1 != v12);
            v8 = v2;
        } else {
            v13 = v11 - 1;
            v14 = 0;
            do {
                v15 = (uint64_t)local_8078 + v14 + 48;
                if (*(uint8_t *)v15 != 0) goto continue_b18;
                v16 = *(uint32_u *)(a2 + (v14 << 2));
                v17 = v13;
                v18 = 0;
                for (;;) {
                    v19 = (uint32_t)(v17 + v18) >> 1;
                    v20 = *(uint32_u *)(v10 + ((uint64_t)v19 << 3) + 4);
                    if (v16 <= v20) {
                        if (v16 >= v20) {
                            *(uint8_t *)v15 = 1;
                            v8 = (uint32_t)v8 + 1;
                            break;
                        }
                        v21 = v19 - 1;
                        if ((int32_t)v18 > v21) break;
                        v17 = (uint32_t)v21;
                    } else {
                        v22 = v19 + 1;
                        if (v22 > (int32_t)v17) break;
                        v18 = (uint32_t)v22;
                    }
                }
                if ((uint32_t)v8 == v2) {
                    return (v8 & 0xffffffffffffff00) | 1;
                }
            continue_b18:
                v14 = v14 + 1;
            } while (v14 != v1);
        }
    continue_b5:
        if (v7 > 1) {
            v7 = v9;
        } else {
            break;
        }
    }
    return 0;
}
