#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3dba0.h"
#include "americas/src/sub_story/game/audio/audio_140008cd0.h"
#include "americas/src/sub_story/game/audio/audio_1407a5e70.h"
#include "americas/src/sub_story/game/streaming/streaming_141cea8d0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432392c0.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/frontend/frontend_14324e360.h"
#include "americas/src/sub_story/game/frontend/frontend_14324e990.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_145a3dba0(struct class_146187d60 *a1)
{
    *(uint64_u *)&g_148018430 = 0;
    sub_145a3dc00();
    *(ptr_u *)&g_147131c78 = a1;
    *(ptr_u *)&g_148018428 = (void *)&g_14712b638;
    ((struct class_1463dc0b0 *)((struct class_1463dc0b0 *)&g_14712b640))->vf1(a1);
    sub_145a3dc40(((struct class_146187d60 *)(*(uint64_u *)&g_147131c78)));
    *(uint8_t *)&g_147131c80 = 1;
    return;
}

void sub_145a3dc00(void)
{
    *(ptr_u *)&g_148018430 = (void *)sub_14324e990;
    return;
}

void class_1463dc0b0::vf1(struct class_146187d60 *a2)
{
    bool v1;

    v1 = a2 == NULL;
    if (v1) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadc8)), 1, 61, 0x2c0e5c9e); return;
    }
    this->f0x30_8 = 1;
    if (v1) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4738)), 1, 178, 0x2c0e5c9e); return;
    }
    sub_141cea8d0(((char *)((void *)this)) + 24, a2); return;
}

void sub_145a3dc40(struct class_146187d60 *a1)
{
    if (a1 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadc8)), 1, 960, 0x2c0e5c9e); return;
    }
    *(uint8_t *)&g_147131c70 = 1;
    sub_145a3dc90(a1);
    *(uint8_t *)&g_147131c71 = 0;
    return;
}

void sub_145a3dc90(struct class_146187d60 *a1)
{
    sub_141cea8d0(&g_147131c40, a1);
    *(uint32_u *)&g_147131c5c = 0;
    (void)(atomic_xchg32((uint64_t)&g_147131c58, 0));
    return;
}
