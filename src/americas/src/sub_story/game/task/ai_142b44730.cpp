#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142b44730.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42410.h"
#include "americas/src/sub_story/game/streaming/streaming_142b447e0.h"
#include "americas/src/sub_story/game/task/ai_143629420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142b44780_0 *sub_142b44730(void)
{
    struct s_142b44780_0 *v1;

    v1 = (struct s_142b44780_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        sub_142b44780(v1);
    }
    return v1;
}

void sub_142b44760(uint64_t a1, struct s_142b44780_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142b44780(a2); return;
}

void sub_142b44770(uint64_t a1, void *a2)
{
    ((struct class_14647ae90 *)((struct class_14647ae90 *)((uint64_t)a2 + 112)))->dtor(); return;
}

struct s_142b44780_0 *sub_142b44780(struct s_142b44780_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146165d20;
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 24) = v1;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x3e8000003ecccccd;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x3fc000003dcccccd;
    a1->f0x48_16 = 0;
    ((struct class_146333520 *)((struct class_146333520 *)((uint64_t)a1 + 112)))->ctor();
    *(v256_u *)(((char *)((void *)a1)) + 76) = *(v256_t *)&g_146165d60;
    return a1;
}
