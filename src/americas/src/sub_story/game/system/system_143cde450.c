#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cde450.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_140686520.h"
#include "americas/src/sub_story/game/network/network_14173ca00.h"
#include "americas/src/sub_story/game/network/network_1417ca540.h"
#include "americas/src/sub_story/game/network/network_141a784b0.h"

void sub_143cde450(uint64_t a1, uint32_t a2, uint8_t a3)
{
    struct s_14173ca00_0 *v1;
    uint64_t v2;

    v1 = (struct s_14173ca00_0 *)sub_1417ca600(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_141a784b0(a2);
    sub_14173ca00(v1, sub_140686520((uint8_t)v2), a3); return;
}
