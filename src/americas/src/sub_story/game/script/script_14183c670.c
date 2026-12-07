#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183c670.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"

void sub_14183c670(uint64_t a1, struct s_14183c680_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14183c680(a2); return;
}

struct s_14183c680_0 *sub_14183c680(struct s_14183c680_0 *a1)
{
    sub_140f3e620(a1);
    sub_140f3e620((void *)a1 + 32);
    sub_140f3e620((void *)a1 + 64);
    sub_140f3e620((void *)a1 + 96);
    sub_140f3e620((void *)a1 + 128);
    sub_140f3e620((void *)a1 + 160);
    sub_140f3e620((void *)a1 + 192);
    sub_140f3e620((void *)a1 + 224);
    a1->f0x100_32 = 0;
    a1->f0x108_8 = 0;
    return a1;
}
