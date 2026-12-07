#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b9590.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_14189e2c0.h"

void class_146635ac0::vf3()
{
    struct s_1445b9590_32 *v1;
    uint64_t v2, v5, v6, v8, v9;
    void *v3, *v4, *v7;
    struct class_14663bde0 *v10;

    v1 = (struct s_1445b9590_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = ((char *)((void *)v1)) + 16;
    v4 = v3;
    v5 = 0;
    do {
        if (*(uint64_u *)v4 != -2) break;
        v5 = v5 + 1;
        v4 = ((char *)(v4)) + 32;
    } while (v5 <= v2);
    if ((int64_t)v5 <= (int64_t)v2) {
        v4 = ((char *)((void *)v1)) + 48;
        do {
            v6 = v5 << 5;
            *(uint64_u *)(*(uint64_u *)(((char *)(v3)) + v6 + 16) + 16) = 0;
            if ((int64_t)v5 > (int64_t)v2) continue;
            v5 = v5 + 1;
            v7 = ((char *)(v4)) + v6;
            while (v5 <= v2) {
                if (*(uint64_u *)v7 != -2) break;
                v5 = v5 + 1;
                v7 = ((char *)(v7)) + 32;
            }
        } while ((int64_t)v5 <= (int64_t)v2);
    }
    v8 = v2 + 1;
    v9 = v8 + (v2 == -1);
    do {
        if (*(uint64_u *)v3 != -2) {
            *(uint64_u *)v3 = 0xfffffffffffffffe;
        }
        v3 = ((char *)(v3)) + 32;
        v9 = v9 - 1;
    } while (v9 != 0);
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v10->vt->vf12__purecall(v10, v1, v8, v4);
    this->f0x10_64 = 0;
    return;
}
