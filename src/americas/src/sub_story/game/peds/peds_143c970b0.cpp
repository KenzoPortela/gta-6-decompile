#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c970b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"

void sub_143c970b0(struct s_143c970b0_0 *a1, uint32_t a2)
{
    struct s_143c970b0_32 *v1;
    uint64_t v2;
    struct s_140a8fd70_0 *v3;
    uint8_t local_158[8];
    uint8_t local_150[144];
    uint64_t local_c0;
    uint8_t local_b8[144];

    if (a2 == 0) {
        return;
    }
    a1->f0x218_32 = a2;
    v1 = (struct s_143c970b0_32 *)a1->f0xd0_64;
    memcpy(local_b8, ((char *)((void *)v1)) + 8, 136);
    local_c0 = (uint64_t)&g_1465f67f8;
    v2 = v1->f0x90_64;
    *(uint64_u *)&local_b8[136] = v2;
    if (a1->f0x21c_8 == 1) {
        ((struct class_1465f67f8 *)((struct class_1465f67f8 *)local_158))->ctor(((struct s_1401180c0_34 *)(&local_c0)), ((struct s_140a8fd70_0 *)(((char *)((void *)a1)) + 368)));
        memcpy(local_b8, local_150, 136);
        v2 = *(uint64_u *)&local_150[136];
        *(uint64_u *)&local_b8[136] = v2;
    }
    v3 = (struct s_140a8fd70_0 *)sub_1403fb7d0(a2);
    if (v3 != NULL) {
        ((struct class_1465f67f8 *)((struct class_1465f67f8 *)local_158))->ctor(((struct s_1401180c0_34 *)(&local_c0)), v3);
        memcpy(local_b8, local_150, 136);
        v2 = *(uint64_u *)&local_150[136];
    }
    memcpy(((char *)((void *)a1)) + 224, local_b8, 136);
    a1->f0x168_64 = v2;
    return;
}
