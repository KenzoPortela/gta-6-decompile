#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1414f4a50.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_1414f4cb0.h"
#include "americas/src/sub_story/game/task/ai_142d619b0.h"

void class_146370c50::vf2()
{
    if (this->f0x50_32 == 1) {
        sub_1414f4a60(this); return;
    }
    return;
}

void sub_1414f4a60(struct class_146370c50 *a1)
{
    uint32_t v1;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_1414f4a80(a1); return;
    }
    if (v1 == 1) {
        sub_142d61e10(a1); return;
    }
    return;
}

void sub_1414f4a80(struct class_146370c50 *a1)
{
    int32_t v1, v2, v6, v7, v10, v13, v17, v18;
    v256_t v3, v4, v5;
    void *v8, *v19;
    uint64_t v9, v11, v12, v15;
    uint128_t v14;
    uint8_t v16;
    uint8_t local_958[32];
    uint8_t local_938[2320];

    v1 = a1->f0xc70_32;
    if (v1 == 0) {
        a1->f0x50_32 = 0;
    } else {
        v2 = (uint32_t)sub_140b8fe70(v1, 3);
        if (v2 == 1) {
            v3 = *(v256_t *)&g_14615d280;
            v4 = *(v256_t *)&g_14615d2a0;
            v5 = *(v256_t *)&g_14615d2c0;
            a1->f0x64_32 = 0;
            *(v256_u *)&local_938[1088] = v3;
            *(v256_u *)&local_938[1056] = v4;
            *(v256_u *)&local_938[1024] = v5;
            *(v256_u *)&local_938[1184] = v3;
            *(v256_u *)&local_938[1152] = v4;
            *(v256_u *)&local_938[1120] = v5;
            *(v256_u *)&local_938[1280] = v3;
            *(v256_u *)&local_938[1248] = v4;
            *(v256_u *)&local_938[1216] = v5;
            *(v256_u *)&local_938[1376] = v3;
            *(v256_u *)&local_938[1344] = v4;
            *(v256_u *)&local_938[1312] = v5;
            *(v256_u *)&local_938[1472] = v3;
            *(v256_u *)&local_938[1440] = v4;
            *(v256_u *)&local_938[1408] = v5;
            *(v256_u *)&local_938[1568] = v3;
            *(v256_u *)&local_938[1536] = v4;
            *(v256_u *)&local_938[1504] = v5;
            *(v256_u *)&local_938[1664] = v3;
            *(v256_u *)&local_938[1632] = v4;
            *(v256_u *)&local_938[1600] = v5;
            *(v256_u *)&local_938[1760] = v3;
            *(v256_u *)&local_938[1728] = v4;
            *(v256_u *)&local_938[1696] = v5;
            *(uint128_t *)&local_938[2304] = 0;
            if ((uint32_t)sub_1414f4cb0(a1->f0xc70_32, ((struct s_1414f4cc0_1 *)(local_938))) == 0) {
                v6 = *(uint32_u *)&local_938[2304];
                if (v6 != 0) {
                    v7 = a1->f0x60_32;
                    v8 = ((char *)((void *)a1)) + 112;
                    v9 = (uint64_t)v6 << 2;
                    v10 = a1->f0x64_32;
                    v11 = 0;
                    v12 = 1024;
                    do {
                        if (v10 == v7) {
                            v13 = v7;
                        } else {
                            v14 = *(uint128_t *)(local_958 + (v11 << 2) + 32);
                            v15 = (uint64_t)local_958 + v11;
                            v16 = *(uint32_u *)(v15 + 2080);
                            v17 = *(uint32_u *)(v15 + 1824);
                            v18 = v10 + 1;
                            a1->f0x64_32 = v18;
                            v19 = ((char *)(v8)) + (uint64_t)v10 * 48;
                            *(uint128_t *)v19 = v14;
                            *(uint64_u *)(((char *)(v19)) + 16) = *(uint64_u *)(local_958 + v12 + 32);
                            *(uint32_u *)(((char *)(v19)) + 24) = 0;
                            *(uint32_u *)(((char *)(v19)) + 28) = v17;
                            *(uint8_t *)(((char *)(v19)) + 32) = v16 & 1;
                            *(uint8_t *)(((char *)(v19)) + 33) = (v16 & 0x18) != 0;
                            *(uint8_t *)(((char *)(v19)) + 34) = (v16 >> 5) & 1;
                            v13 = v18;
                        }
                        v11 = v11 + 4;
                        v10 = v13;
                        v12 = v12 + 12;
                    } while (v9 != v11);
                }
            }
            a1->f0x50_32 = 2;
            a1->f0xc70_32 = 0;
        } else if (v2 == 2) {
            a1->f0xc70_32 = 0;
            a1->f0x50_32 = 0;
        }
    }
    return;
}
