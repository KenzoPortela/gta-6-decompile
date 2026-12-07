#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af310.h"
#include "americas/src/sub_story/game/renderer/renderer_14011a6c0.h"
#include "americas/src/sub_story/game/network/network_1402af120.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"

void class_146208150::sub_1402af310(uint64_t a2, uint32_t a3)
{
    uint64_t r9;
    uint8_t v1;
    uint32_t v2, v4, v6, v7, v8, v9, v10, v11, v13, v15, v16;
    void *v3, *v5, *v12, *v14;

    if (a2 != 0x3adb3357) {
        v1 = this->f0x84_8 & 0xf8;
        this->f0x84_8 = ((r9 & 0xffffffffffffff00) | v1) + 3;
        v2 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((a2 % *(uint32_u *)&g_14a92e798) << 2));
        if (v2 != -1) {
            v3 = *(ptr_u *)&g_14a92e780;
            v4 = v2;
            for (;;) {
                v5 = ((char *)(v3)) + ((uint64_t)v4 << 4);
                if (*(uint64_u *)v5 == a2) break;
                v6 = *(uint32_u *)(((char *)(v5)) + 12);
                if (v6 == -1) goto L_b16;
                v4 = v6;
            }
            v7 = *(uint32_u *)(((char *)(v5)) + 8);
            if (v7 != -1) {
                v8 = v7 & 0x3fffff;
                if (v8 != 0x3fffff) {
                    v9 = ((*(uint32_u *)&g_14a92e70c & 0x3f) << 22) | v8;
                    this->f0x58_32 = v9;
                    if ((~a3 & 0x3fffff) != 0) {
                        sub_1423d5a50(v9, a3);
                    }
                    this->f0x83_8 = 255;
                    v10 = *(uint32_u *)(*(uint64_u *)&g_1476d5c78 + ((a2 % *(uint32_u *)&g_1476d5c80) << 2));
                    if (v10 == -1) {
                        v11 = 0x3fffff;
                        this->f0x78_32 = v11;
                        return;
                    }
                    v12 = *(ptr_u *)&g_1476d5c68;
                    v13 = v10;
                    for (;;) {
                        v14 = ((char *)(v12)) + ((uint64_t)v13 << 4);
                        if (*(uint64_u *)v14 == a2) break;
                        v15 = *(uint32_u *)(((char *)(v14)) + 12);
                        if (v15 == -1) {
                            v11 = 0x3fffff;
                            this->f0x78_32 = v11;
                            return;
                        }
                        v13 = v15;
                    }
                    v16 = *(uint32_u *)(((char *)(v14)) + 8);
                    if (v16 == -1) {
                        v11 = 0x3fffff;
                    } else {
                        v11 = ((*(uint32_u *)&g_1476d5bf4 & 0x3f) << 22) | (v16 & 0x3fffff);
                    }
                    this->f0x78_32 = v11;
                    return;
                }
            }
        }
    L_b16:
        this->f0x58_32 = 0x3fffff;
        this->f0x84_8 = v1;
    } else {
        this->f0x58_32 = 0x3fffff;
        this->f0x84_8 = this->f0x84_8 & 0xf8;
    }
    return;
}
