#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b0a390.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void *sub_140b0a390(struct s_140b0a390_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)sub_140b0a480(a1->f0x7d0_32, a1->f0x7d8_64, a2);
    if (v1 != NULL) {
        return v1;
    }
    return sub_140b0a3e0(a1->f0x34_32, a1->f0x38_64, 16, a2);
}

uint64_t sub_140b0a3e0(uint32_t a1, struct s_140b0a3e0_1 *a2, uint8_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    if (a1 != 0) {
        v1 = a1;
        v2 = (uint64_t)1 << (a3 & 0x3f);
        if (a4 != 0) {
            v3 = (v1 << 7) + (v1 << 8);
            for (;;) {
                if ((a2->f0xe0_64 & v2) != 0) {
                    if (sub_144f3a220(a2->f0x100_32) == a4) break;
                }
                a2 = (void *)a2 + 384;
                v4 = v3 - 384;
                if (v3 == 384) {
                    a2 = NULL;
                    break;
                }
                v3 = v4;
            }
        } else {
            v5 = (v1 << 7) + (v1 << 8);
            for (; (a2->f0xe0_64 & v2) == 0; v5 = v6) {
                a2 = (void *)a2 + 384;
                v6 = v5 - 384;
                if (v5 == 384) {
                    a2 = NULL;
                    return (uint64_t)a2;
                }
            }
        }
    } else {
        a2 = NULL;
    }
    return (uint64_t)a2;
}

uint64_t sub_140b0a480(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v12;
    uint64_t v4, v5, v6, v7, v8, v10;
    void *v9;
    bool v11;
    struct s_140b0a480_32 *v13;

    if (a3 == 0) {
        v1 = a1 << 4;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v2 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf)))) break;
                v3 = v2 + 1;
                if (v1 == v3) {
                    v2 = v1;
                    break;
                }
                v2 = v3;
            }
        }
        v4 = (uint64_t)(a1 & 0xfffffff) * 7184;
        v5 = (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf) * 448;
        if (v5 == v4) {
            return 0;
        }
        v6 = v4 + 16;
        v7 = v5 + 16;
        v8 = 0;
        for (;;) {
            v9 = a2 + v7;
            v10 = sub_140b0a3e0(*(uint32_u *)(v9 + 36), *(uint64_u *)(v9 + 40), 16, 0);
            v11 = v10 != 0;
            v8 = v11 ? v10 : v8;
            if (v11) break;
            if (v2 == v1) {
                v12 = v1;
            } else {
                v12 = v2 + 1;
                for (;;) {
                    if (v12 >= v1) {
                        if (v12 == v1) {
                            v12 = v1;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v12 >> 4) * 7184 + (v12 & 0xf)))) break;
                    v12 = v12 + 1;
                }
            }
            v7 = (uint64_t)(v12 >> 4) * 7184 + (v12 & 0xf) * 448 + 16;
            if (v7 == v6) {
                return v8;
            }
            v2 = v12;
        }
        return v10;
    }
    v13 = (struct s_140b0a480_32 *)sub_140081d50(a1, a2, a3);
    if (v13 != NULL) {
        return sub_140b0a3e0(v13->f0x4_32, v13->f0x8_64, 16, 0);
    }
    return 0;
}
