#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143312d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/system/system_143312f10.h"

void sub_143312d90(struct s_143312d90_0 *a1, struct s_143312d90_1 *a2)
{
    uint64_t v1, v5, v8, v11;
    uint8_t v2, v3, v4, v14, v15;
    uint16_t v6, v9;
    int32_t v7;
    struct s_143312d90_32 *v10, *v12, *v13;

    v1 = sub_14074bdc0(a1->f0x8_8, a2);
    if ((uint32_t)v1 == 85) {
        v2 = a2->f0x18_8;
        if ((v2 & 2) == 0) {
            v3 = v2;
        } else {
            sub_1409620b0((void *)a1 + 104, 1);
            v3 = a2->f0x18_8;
        }
        if ((v3 & 4) != 0) {
            sub_1409620b0((void *)a1 + 136, 1);
            v3 = a2->f0x18_8;
        }
        if ((v3 & 8) != 0) {
            sub_1409620b0((void *)a1 + 152, 1);
            v3 = a2->f0x18_8;
        }
        v4 = v3 & 0x30;
        v5 = 120;
    } else {
        if ((uint32_t)v1 != 86) {
            if ((uint32_t)v1 != 87) {
                return;
            }
            v6 = a2->f0x10_16;
            v7 = a1->f0xb8_32;
            if (v7 < 1) {
                v8 = v7;
                v9 = v6;
            } else {
                v10 = (void *)a1 + 172;
                v11 = (uint32_t)(v7 << 1);
                v12 = (void *)a1 + v11 + 172;
                v13 = v10;
                while (v13->f0x0_16 != v6) {
                    if (v11 == 2) {
                        v13 = v12;
                        break;
                    }
                    v13 = (void *)v13 + 2;
                    v11 = v11 - 2;
                }
                if ((uint64_t)v13 != (uint64_t)v10 + ((int64_t)v7 << 1)) {
                    if ((uint32_t)(~((uint64_t)v13 - (uint64_t)v10) >> 1) != 0) {
                        return;
                    }
                }
                if (v7 != 5) {
                    v8 = v7;
                    v9 = v6;
                } else {
                    sub_143312f10(v10, v10);
                    v8 = a1->f0xb8_32;
                    v9 = a2->f0x10_16;
                }
            }
            a1->f0xb8_32 = v8 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)(int32_t)v8 << 1) + 172) = v9;
            v5 = 24;
            sub_1409620b0((void *)a1 + v5, 1); return;
        }
        v14 = a2->f0x18_8;
        if ((v14 & 2) == 0) {
            v15 = v14;
        } else {
            sub_1409620b0((void *)a1 + 40, 1);
            v15 = a2->f0x18_8;
        }
        if ((v15 & 4) != 0) {
            sub_1409620b0((void *)a1 + 72, 1);
            v15 = a2->f0x18_8;
        }
        if ((v15 & 8) != 0) {
            sub_1409620b0((void *)a1 + 88, 1);
            v15 = a2->f0x18_8;
        }
        v4 = v15 & 0x50;
        v5 = 56;
    }
    if (v4 != 16) {
        return;
    }
    sub_1409620b0((void *)a1 + v5, 1); return;
}
