#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b65da0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008cd0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82360.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1456aba80.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/audio/audio_145a3cfe0.h"

void sub_145b65da0(struct class_146187d60 *a1)
{
    sub_140004b40(&g_149a421b8);
    sub_1456abb10(&g_149a42130);
    sub_141d82360(a1);
    sub_145b65df0();
    *(uint8_t *)&g_149a3fa91 = 1;
    *(uint8_t *)&g_149a3fa90 = 0;
    sub_144d9dab0(&g_149a421b8); return;
}

void sub_145b65df0(void)
{
    sub_140004b40(&g_149a428d0);
    *(uint64_u *)&g_149a428f0 = 0;
    *(ptr_u *)&g_149a428f8 = (void *)sub_145955790;
    sub_145a3d140(&g_149a428f0);
    sub_144d9dab0(&g_149a428d0); return;
}
