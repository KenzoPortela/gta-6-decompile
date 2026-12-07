#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2fb70.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/camera/camera_1404dcf60.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2fc30.h"

void sub_140d2fb70(struct s_140d2fb70_0 *a1, struct s_140d2fc30_0 *a2)
{
    struct s_140d2fc30_0 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_140d2fc30_0 *)a1->f0x18_64;
    a1->f0x18_64 = (uint64_t)a2;
    if (v1 != NULL) {
        v2 = (void *)a1 + 48;
        sub_140d2fc00(v2, v1);
    }
    if (a2 != NULL) {
        v3 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (*(uint16_u *)(v3 + 192) == 5 || *(uint16_u *)(v3 + 194) == 5) {
            sub_140d2fbe0((void *)a1 + 48, a2); return;
        }
    }
    return;
}

void sub_140d2fbe0(struct s_140d2fbe0_0 *a1, struct s_140d2fdb0_0 *a2)
{
    sub_140d2fdb0(a2, a1);
    a1->f0x9_8 = 1;
    return;
}

void sub_140d2fc00(struct s_140d2fc00_0 *a1, struct s_140d2fc30_0 *a2)
{
    if (a1->f0x9_8 == 1) {
        sub_140d2fc30(a2, a1);
        a1->f0x9_8 = 0;
    }
    return;
}
