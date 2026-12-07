#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c600b0.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/renderer/renderer_140976e40.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/system/system_141e8ca90.h"
#include "americas/src/sub_story/game/system/system_141e8cad0.h"
#include "americas/src/sub_story/game/system/system_141e8cb10.h"
#include "americas/src/sub_story/game/system/system_141e8cb50.h"
#include "americas/src/sub_story/game/system/system_141e8cb90.h"
#include "americas/src/sub_story/game/system/system_141e8cbd0.h"
#include "americas/src/sub_story/game/system/system_141e8cc10.h"
#include "americas/src/sub_story/game/system/system_141e8cc50.h"
#include "americas/src/sub_story/game/system/system_141e8cc90.h"
#include "americas/src/sub_story/game/system/system_141e8cd00.h"
#include "americas/src/sub_story/game/system/system_141e8cd70.h"
#include "americas/src/sub_story/game/system/system_141e8cde0.h"
#include "americas/src/sub_story/game/system/system_141e8ce50.h"
#include "americas/src/sub_story/game/system/system_141e8cef0.h"
#include "americas/src/sub_story/game/system/system_141e8ef60.h"

uint64_t sub_145c600b0(struct s_140c275f0_0 *a1)
{
    sub_145c60140();
    sub_141e8cef0(a1);
    sub_141e8ef60(a1);
    sub_141e8ca90(a1);
    sub_141e8cad0(a1);
    sub_141e8cd70(a1);
    sub_141e8ce50(a1);
    sub_141e8cb10(a1);
    sub_141e8cc90(a1);
    sub_141e8cd00(a1);
    sub_141e8cde0(a1);
    sub_141e8cb50(a1);
    sub_141e8cb90(a1);
    sub_141e8cbd0(a1);
    sub_141e8cc10(a1);
    return sub_141e8cc50(a1);
}

void sub_145c60140(void)
{
    uint64_t local_18;
    uint64_t local_10;

    if (*(uint64_u *)&g_1498fa988 == 0) {
        local_10 = 2;
        sub_140070a30(&local_18, &local_10, 24, 0);
        sub_141a682b0(&g_1498fa980, 0xffc0116e68137cda, 0xbccb29aa, 0, 0, 24, 8, local_18, *(uint32_u *)&g_14993077c);
        *(uint32_u *)&g_14993077c = *(uint32_u *)&g_1498fa99c;
    }
    return;
}
