#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451d270.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/text/text_14451d9e0.h"
#include "americas/src/sub_story/game/text/text_14451d9f0.h"
#include "americas/src/sub_story/game/text/text_14451da00.h"
#include "americas/src/sub_story/game/text/text_14451da10.h"
#include "americas/src/sub_story/game/text/text_14451da20.h"
#include "americas/src/sub_story/game/text/text_14451da30.h"
#include "americas/src/sub_story/game/text/text_14451da40.h"
#include "americas/src/sub_story/game/text/text_14451da50.h"
#include "americas/src/sub_story/game/text/text_14451da60.h"
#include "americas/src/sub_story/game/text/text_14451da70.h"
#include "americas/src/sub_story/game/text/text_14451da80.h"
#include "americas/src/sub_story/game/text/text_14451da90.h"
#include "americas/src/sub_story/game/text/text_14451daa0.h"
#include "americas/src/sub_story/game/text/text_14451db10.h"
#include "americas/src/sub_story/game/text/text_14451db20.h"
#include "americas/src/sub_story/game/text/text_14451db30.h"
#include "americas/src/sub_story/game/text/text_14451db40.h"
#include "americas/src/sub_story/game/text/text_14451db50.h"
#include "americas/src/sub_story/game/text/text_14451dbd0.h"
#include "americas/src/sub_story/game/text/text_14451dbe0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_145aa9b50.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd2770.h"
#include "americas/src/sub_story/game/weapons/weapons_145e540f0.h"

int32_t sub_14451d270(void)
{
    uint64_t v1;
    v256_t v2, v3, v4;

    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e25808)));
    atexit(sub_14451d9e0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e25818)));
    atexit(sub_14451d9f0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e25828)));
    atexit(sub_14451da00);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e25838)));
    atexit(sub_14451da10);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e25848)));
    atexit(sub_14451da20);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e25858)));
    atexit(sub_14451da30);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e25868)));
    atexit(sub_14451da40);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e25878)));
    atexit(sub_14451da50);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e25888)));
    atexit(sub_14451da60);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e25898)));
    atexit(sub_14451da70);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e258a8)));
    atexit(sub_14451da80);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e258b8)));
    atexit(sub_14451da90);
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149e258d8 = 0;
    *(ptr_u *)&g_149e258e0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e258f8 = (void *)sub_145aa9b50;
    *(ptr_u *)&g_149e25908 = (void *)sub_145e540f0;
    *(ptr_u *)&g_149e258e8 = (void *)sub_145aa9bc0;
    *(ptr_u *)&g_149e25918 = (void *)sub_145e54100;
    *(ptr_u *)&g_149e25928 = (void *)sub_145e54110;
    *(ptr_u *)&g_149e25900 = (void *)&g_149e258e8;
    *(ptr_u *)&g_149e25938 = (void *)sub_145e54120;
    *(ptr_u *)&g_149e25948 = (void *)sub_145e54130;
    *(uint64_u *)&g_149e258f0 = v1;
    *(ptr_u *)&g_149e25920 = (void *)&g_149e25908;
    *(ptr_u *)&g_149e25958 = (void *)sub_145e54140;
    *(ptr_u *)&g_149e25968 = (void *)sub_145e54150;
    *(ptr_u *)&g_149e25910 = (void *)&g_149e258f8;
    *(ptr_u *)&g_149e25940 = (void *)&g_149e25928;
    *(ptr_u *)&g_149e25978 = (void *)sub_145e54160;
    *(ptr_u *)&g_149e25988 = (void *)sub_145e54170;
    *(ptr_u *)&g_149e25930 = (void *)&g_149e25918;
    *(ptr_u *)&g_149e25960 = (void *)&g_149e25948;
    *(ptr_u *)&g_149e25998 = (void *)sub_145e54180;
    *(ptr_u *)&g_149e259a8 = (void *)sub_145e54190;
    *(ptr_u *)&g_149e25950 = (void *)&g_149e25938;
    *(ptr_u *)&g_149e25980 = (void *)&g_149e25968;
    *(ptr_u *)&g_149e259b8 = (void *)sub_145e541a0;
    *(ptr_u *)&g_149e259c8 = (void *)sub_145e541b0;
    *(ptr_u *)&g_149e25970 = (void *)&g_149e25958;
    *(ptr_u *)&g_149e259a0 = (void *)&g_149e25988;
    *(ptr_u *)&g_149e259d8 = (void *)sub_145e541c0;
    *(ptr_u *)&g_149e259e8 = (void *)sub_145e541d0;
    *(ptr_u *)&g_149e25990 = (void *)&g_149e25978;
    *(ptr_u *)&g_149e259c0 = (void *)&g_149e259a8;
    *(ptr_u *)&g_149e259f8 = (void *)sub_145e541e0;
    *(ptr_u *)&g_149e25a08 = (void *)sub_145e541f0;
    *(ptr_u *)&g_149e259b0 = (void *)&g_149e25998;
    *(ptr_u *)&g_149e259e0 = (void *)&g_149e259c8;
    *(ptr_u *)&g_149e25a18 = (void *)sub_145e54200;
    *(ptr_u *)&g_149e25a28 = (void *)sub_145e54210;
    *(ptr_u *)&g_149e259d0 = (void *)&g_149e259b8;
    *(ptr_u *)&g_149e25a00 = (void *)&g_149e259e8;
    *(ptr_u *)&g_149e25a38 = (void *)sub_145e54220;
    *(ptr_u *)&g_149e25a48 = (void *)sub_145e54230;
    *(ptr_u *)&g_149e259f0 = (void *)&g_149e259d8;
    *(ptr_u *)&g_149e25a20 = (void *)&g_149e25a08;
    *(ptr_u *)&g_149e25a58 = (void *)sub_145e54240;
    *(ptr_u *)&g_149e25a68 = (void *)sub_145e54250;
    *(ptr_u *)&g_149e25a10 = (void *)&g_149e259f8;
    *(ptr_u *)&g_149e25a40 = (void *)&g_149e25a28;
    *(ptr_u *)&g_149e25a78 = (void *)sub_145e54260;
    *(ptr_u *)&g_149e25a88 = (void *)sub_145e54270;
    *(ptr_u *)&g_149e25a30 = (void *)&g_149e25a18;
    *(ptr_u *)&g_149e25a60 = (void *)&g_149e25a48;
    *(ptr_u *)&g_149e25a98 = (void *)sub_145e54280;
    *(ptr_u *)&g_149e25aa8 = (void *)sub_145e54290;
    *(ptr_u *)&g_149e25a50 = (void *)&g_149e25a38;
    *(ptr_u *)&g_149e25a80 = (void *)&g_149e25a68;
    *(ptr_u *)&g_149e25ab8 = (void *)sub_145e542a0;
    *(ptr_u *)&g_149e25ac8 = (void *)sub_145e542b0;
    *(ptr_u *)&g_149e25a70 = (void *)&g_149e25a58;
    *(ptr_u *)&g_149e25aa0 = (void *)&g_149e25a88;
    *(ptr_u *)&g_149e25ad8 = (void *)sub_145e542c0;
    *(ptr_u *)&g_149e25ae8 = (void *)sub_145e542d0;
    *(ptr_u *)&g_149e25a90 = (void *)&g_149e25a78;
    *(ptr_u *)&g_149e25ac0 = (void *)&g_149e25aa8;
    *(ptr_u *)&g_149e25af8 = (void *)sub_145e542e0;
    *(ptr_u *)&g_149e25b08 = (void *)sub_145e542f0;
    *(ptr_u *)&g_149e25ab0 = (void *)&g_149e25a98;
    *(ptr_u *)&g_149e25ae0 = (void *)&g_149e25ac8;
    *(ptr_u *)&g_149e25b18 = (void *)sub_145e54300;
    *(ptr_u *)&g_149e25b28 = (void *)sub_145e54310;
    *(ptr_u *)&g_149e25ad0 = (void *)&g_149e25ab8;
    *(ptr_u *)&g_149e25b00 = (void *)&g_149e25ae8;
    *(ptr_u *)&g_149e25b38 = (void *)sub_145e54320;
    *(ptr_u *)&g_149e25b48 = (void *)sub_145e54330;
    *(ptr_u *)&g_149e25af0 = (void *)&g_149e25ad8;
    *(ptr_u *)&g_149e25b20 = (void *)&g_149e25b08;
    *(ptr_u *)&g_149e25b58 = (void *)sub_145e54340;
    *(ptr_u *)&g_149e25b68 = (void *)sub_145e54350;
    *(ptr_u *)&g_149e25b10 = (void *)&g_149e25af8;
    *(ptr_u *)&g_149e25b40 = (void *)&g_149e25b28;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e25b68;
    *(ptr_u *)&g_149e25b30 = (void *)&g_149e25b18;
    *(ptr_u *)&g_149e25b60 = (void *)&g_149e25b48;
    *(ptr_u *)&g_149e25b50 = (void *)&g_149e25b38;
    *(ptr_u *)&g_149e25b70 = (void *)&g_149e25b58;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e25b78)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e25b88)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e25b98)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e25ba8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e25bb8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e25bc8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e25bd8)));
    atexit(sub_14451daa0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e25c00)));
    atexit(sub_14451db10);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e25c10)));
    atexit(sub_14451db20);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e25c58)));
    atexit(sub_14451db30);
    v2 = *(v256_u *)&g_146627980;
    v3 = *(v256_u *)&g_1466279a0;
    v4 = *(v256_u *)&g_1466279b8;
    *(uint64_u *)&g_149e25c68 = 0x1600000016;
    *(v256_u *)&g_149e25c90 = v3;
    *(v256_u *)&g_149e25c70 = v2;
    *(v256_u *)&g_149e25ca8 = v4;
    atexit(sub_14451db40);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e25cc8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_149e25d00)));
    ((struct class_146187b70 *)((struct class_146187b70 *)&g_149e25d40))->ctor_19();
    *(ptr_u *)&g_149e25d40 = (void *)&g_146683cb8;
    atexit(sub_14451db50);
    *(uint64_u *)&g_149e25d80 = 0;
    *(uint64_u *)&g_149e25d98 = 0x3fd0000000000000;
    *(uint64_u *)&g_149e25d88 = 0xffffffff00000000;
    *(uint32_u *)&g_149e25d90 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e25da0)));
    atexit(sub_14451dbd0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e25db0)));
    return atexit(sub_14451dbe0);
}
