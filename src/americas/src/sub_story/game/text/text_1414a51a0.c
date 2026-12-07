#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1414a51a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a5290.h"

void *sub_1414a51a0(struct s_1414a51a0_0 *a1)
{
    int32_t v1;
    uint16_t v2, v8;
    void *v3, *v5, *v9, *v13;
    uint64_t v4, v10, v11, v12, v14, v15;
    struct s_1414a51a0_32 *v6;
    uint32_t v7;

    v1 = a1->f0x200_32;
    v2 = *(uint16_u *)&g_1492496e0;
    if (v1 != 1) {
        if (v2 == 0) {
            return NULL;
        }
        v3 = *(ptr_u *)&g_1492496d8;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            v6 = (struct s_1414a51a0_32 *)sub_1414a5290(*(uint64_u *)v5);
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v8 = v6->f0x20_16;
                if (((v8 == 0) | (v1 < 1)) == 0) {
                    v9 = (void *)v6->f0x18_64;
                    v10 = 0;
                    v7 = 0;
                    do {
                        v11 = *(uint64_u *)(v9 + (v10 << 3));
                        v12 = 0;
                        do {
                            if (*(uint64_u *)*(uint64_u *)((void *)a1 + (v12 << 3)) == v11) {
                                v7 = v7 + 1;
                                break;
                            }
                            v12 = v12 + 1;
                        } while ((uint32_t)v1 != v12);
                        v10 = v10 + 1;
                    } while (v10 != v8);
                } else {
                    v7 = 0;
                }
            }
            if (v7 == (uint32_t)v1) {
                return v5;
            }
            v4 = v4 + 1;
        } while (v4 != v2);
    } else if (v2 != 0) {
        v13 = *(ptr_u *)&g_1492496d8;
        v14 = *(uint64_u *)a1->f0x0_64;
        v15 = 0;
        do {
            v5 = *(ptr_u *)(v13 + (v15 << 3));
            if (*(uint64_u *)v5 == v14) {
                return v5;
            }
            v15 = v15 + 1;
        } while (v2 != v15);
    }
    return NULL;
}
