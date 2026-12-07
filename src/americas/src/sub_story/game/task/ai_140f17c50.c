#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f17c50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/task/ai_14013ca70.h"

void sub_140f17c50(struct s_140f17c50_0 *a1)
{
    uint8_t v1;
    struct s_140f17ca0_0 *v2;

    v1 = a1->f0x174c8_8;
    if (__builtin_expect(!!((v1 & 1) != 0), 1)) {
        v2 = (struct s_140f17ca0_0 *)a1->f0x174b0_64;
        if (v2 == NULL) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_140f17ca0(v2, v1) == 0), 1)) {
            return;
        }
        sub_140f17cc0((void *)a1 + 0x174b0);
    }
    a1->f0x17518_32 = 2;
    return;
}

int8_t sub_140f17ca0(struct s_140f17ca0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        return 0;
    }
    return a1->f0xa9f0_8 == 2;
}

void sub_140f17cc0(struct s_140f17cc0_0 *a1)
{
    a1->f0x18_8 = a1->f0x18_8 & 0xfe;
    return;
}
