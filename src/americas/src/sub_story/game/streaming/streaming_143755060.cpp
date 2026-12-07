#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143755060.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/renderer/renderer_1437557d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143755a40.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458bcb80.h"
#include "americas/src/sub_story/game/audio/audio_1458bcbe0.h"
#include "americas/src/sub_story/game/text/text_145998a50.h"
#include "americas/src/sub_story/game/peds/peds_145a72fa0.h"
#include "americas/src/sub_story/game/peds/peds_145a75910.h"
#include "americas/src/sub_story/game/stats/stats_145aa7810.h"
#include "americas/src/sub_story/game/stats/stats_145aa78d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145accb50.h"
#include "americas/src/sub_story/game/system/system_145b4f5e0.h"
#include "americas/src/sub_story/game/streaming/TextMetaDataStore.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8c9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8caa0.h"
#include "americas/src/sub_story/game/audio/audio_145d8caf0.h"
#include "americas/src/sub_story/game/audio/audio_145d8cb00.h"
#include "americas/src/sub_story/game/audio/audio_145d8cb60.h"

uint64_t sub_143755060(void)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148fdc5d0 = (void *)sub_145accbd0;
    *(ptr_u *)&g_148fdc5e0 = (void *)sub_145accb50;
    *(uint64_u *)&g_148fdc580 = 0;
    *(uint64_u *)&g_148fdc590 = 0;
    *(uint64_u *)&g_148fdc5a0 = 0;
    *(uint64_u *)&g_148fdc5b0 = 0;
    *(uint64_u *)&g_148fdc5c0 = 0;
    *(ptr_u *)&g_148fdc588 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdc598 = (void *)sub_144084030;
    *(ptr_u *)&g_148fdc5a8 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdc5b8 = (void *)sub_144084030;
    *(ptr_u *)&g_148fdc5c8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fdc5e0;
    *(uint32_u *)&g_148fdc5fc = 0;
    *(uint64_u *)&g_148fdc5f4 = 0;
    *(ptr_u *)&g_148fdc5e8 = (void *)&g_148fdc5d0;
    *(ptr_u *)&g_148fdc600 = (void *)&g_148fdc608;
    *(uint32_u *)&g_148fdc5f0 = 16;
    *(uint64_u *)&g_148fdc5d8 = v1;
    atexit(sub_1437557d0);
    *(uint32_u *)&g_148fdc708 = 0;
    *(uint64_u *)&g_148fdc710 = 127;
    *(uint64_u *)&g_148fdc718 = 127;
    *(uint32_u *)&g_148fdc728 = 0xfffffff;
    atexit(sub_143755830);
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148fdc730 = (void *)sub_145d8c9f0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fdc730;
    *(uint64_u *)&g_148fdc738 = v2;
    ((struct class_1467165d0 *)((struct class_1467165d0 *)&g_148fdc740))->ctor();
    atexit(sub_143755840);
    ((struct class_1467165d0 *)((struct class_1467165d0 *)&g_148fdc750))->ctor();
    atexit(sub_143755860);
    ((struct class_1467165d0 *)((struct class_1467165d0 *)&g_148fdc760))->ctor();
    atexit(sub_143755880);
    ((struct class_1467165d0 *)((struct class_1467165d0 *)&g_148fdc770))->ctor();
    atexit(sub_1437558a0);
    ((struct class_1467165d0 *)((struct class_1467165d0 *)&g_148fdc780))->ctor();
    atexit(sub_1437558c0);
    ((struct class_1467165d0 *)((struct class_1467165d0 *)&g_148fdc790))->ctor();
    atexit(sub_1437558e0);
    ((struct class_1467165d0 *)((struct class_1467165d0 *)&g_148fdc7a0))->ctor();
    atexit(sub_143755900);
    ((struct class_1467165d0 *)((struct class_1467165d0 *)&g_148fdc7b0))->ctor();
    atexit(sub_143755920);
    ((struct class_1467165d0 *)((struct class_1467165d0 *)&g_148fdc7c0))->ctor();
    atexit(sub_143755940);
    ((struct class_1467165d0 *)((struct class_1467165d0 *)&g_148fdc7d0))->ctor();
    atexit(sub_143755960);
    ((struct class_1467165d0 *)((struct class_1467165d0 *)&g_148fdc7e0))->ctor();
    atexit(sub_143755980);
    *(uint8_t *)&g_148fdc7f1 = 0;
    ((struct class_1467165d0 *)((struct class_1467165d0 *)&g_148fdc800))->ctor();
    atexit(sub_1437559a0);
    ((struct class_1467165d0 *)((struct class_1467165d0 *)&g_148fdc810))->ctor();
    atexit(sub_1437559c0);
    ((struct class_1467165d0 *)((struct class_1467165d0 *)&g_148fdc820))->ctor();
    atexit(sub_1437559e0);
    ((struct class_1467165d0 *)((struct class_1467165d0 *)&g_148fdc830))->ctor();
    atexit(sub_143755a00);
    ((struct class_1467165d0 *)((struct class_1467165d0 *)&g_148fdc840))->ctor();
    atexit(sub_143755a20);
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148fdc858 = (void *)sub_145d8ca00;
    *(ptr_u *)&g_148fdc868 = (void *)sub_145d8ca10;
    *(ptr_u *)&g_148fdc888 = (void *)sub_145d8ca30;
    *(ptr_u *)&g_148fdc870 = (void *)&g_148fdc858;
    *(ptr_u *)&g_148fdc878 = (void *)sub_145d8ca20;
    *(ptr_u *)&g_148fdc898 = (void *)sub_145d8ca40;
    *(ptr_u *)&g_148fdc890 = (void *)&g_148fdc878;
    *(ptr_u *)&g_148fdc8a8 = (void *)sub_145d8ca50;
    *(ptr_u *)&g_148fdc8c8 = (void *)sub_145d8ca70;
    *(uint64_u *)&g_148fdc860 = v3;
    *(ptr_u *)&g_148fdc8b0 = (void *)&g_148fdc898;
    *(ptr_u *)&g_148fdc8b8 = (void *)sub_145d8ca60;
    *(ptr_u *)&g_148fdc8d8 = (void *)sub_145d8ca80;
    *(ptr_u *)&g_148fdc880 = (void *)&g_148fdc868;
    *(ptr_u *)&g_148fdc8d0 = (void *)&g_148fdc8b8;
    *(ptr_u *)&g_148fdc8e8 = (void *)sub_145d8ca90;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fdc8e8;
    *(ptr_u *)&g_148fdc8a0 = (void *)&g_148fdc888;
    *(ptr_u *)&g_148fdc8f0 = (void *)&g_148fdc8d8;
    *(ptr_u *)&g_148fdc8c0 = (void *)&g_148fdc8a8;
    *(ptr_u *)&g_148fdc8e0 = (void *)&g_148fdc8c8;
    *(uint64_u *)&g_148fdca60 = 127;
    *(uint64_u *)&g_148fdca58 = 0xffffffff00000000;
    *(uint32_u *)&g_148fdca68 = 0;
    *(uint32_u *)&g_148fdca74 = 1000;
    sub_145b4f5e0();
    atexit(sub_143755a40);
    v4 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148fdcc60 = 0;
    *(uint64_u *)&g_148fdcc50 = 0;
    *(uint64_u *)&g_148fdcc70 = 0;
    *(uint64_u *)&g_148fdcca0 = 0;
    *(uint64_u *)&g_148fdccb8 = 0;
    *(uint64_u *)&g_148fdcc30 = 0;
    *(uint64_u *)&g_148fdccc8 = 0;
    *(uint64_u *)&g_148fdccd8 = 0;
    *(ptr_u *)&g_148fdcc38 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdccd0 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdcce0 = (void *)sub_144084030;
    *(ptr_u *)&g_148fdcc68 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdcc40 = (void *)sub_145d8caa0;
    *(ptr_u *)&g_148fdcc20 = (void *)sub_145998c70;
    *(ptr_u *)&g_148fdcc80 = (void *)sub_145aa7880;
    *(ptr_u *)&g_148fdcc58 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdcc78 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdcc48 = (void *)&g_148fdcc20;
    *(ptr_u *)&g_148fdcc90 = (void *)sub_145aa7810;
    *(ptr_u *)&g_148fdcca8 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdcc98 = (void *)&g_148fdcc80;
    *(uint64_u *)&g_148fdcc28 = v4;
    *(ptr_u *)&g_148fdccc0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdcce8 = (void *)sub_145aa7940;
    *(ptr_u *)&g_148fdcc88 = (void *)&g_148fdcc40;
    *(ptr_u *)&g_148fdcd08 = (void *)sub_145d8caf0;
    *(ptr_u *)&g_148fdccf8 = (void *)sub_145aa78d0;
    *(ptr_u *)&g_148fdcd00 = (void *)&g_148fdcce8;
    *(ptr_u *)&g_148fdccf0 = (void *)&g_148fdcc90;
    *(ptr_u *)&g_148fdcd18 = (void *)sub_145a73090;
    *(ptr_u *)&g_148fdcd20 = (void *)&g_148fdcd08;
    *(ptr_u *)&g_148fdcd28 = (void *)sub_145a73020;
    *(ptr_u *)&g_148fdcd10 = (void *)&g_148fdccf8;
    *(ptr_u *)&g_148fdcd48 = (void *)sub_1458bcb80;
    *(ptr_u *)&g_148fdcd38 = (void *)sub_1458bcbf0;
    *(ptr_u *)&g_148fdcd40 = (void *)&g_148fdcd28;
    *(ptr_u *)&g_148fdcd30 = (void *)&g_148fdcd18;
    *(ptr_u *)&g_148fdcd58 = (void *)sub_145a72fa0;
    *(ptr_u *)&g_148fdcd60 = (void *)&g_148fdcd48;
    *(ptr_u *)&g_148fdcd68 = (void *)sub_145d8cb00;
    *(ptr_u *)&g_148fdcd50 = (void *)&g_148fdcd38;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fdcd68;
    *(ptr_u *)&g_148fdcd70 = (void *)&g_148fdcd58;
    sub_145bbda30();
    atexit(sub_143755e20);
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148fdcdc0 = 0;
    *(uint64_u *)&g_148fdcdd0 = 0;
    *(uint64_u *)&g_148fdcde0 = 0;
    *(ptr_u *)&g_148fdcdd8 = (void *)sub_144084070;
    *(ptr_u *)&g_148fdcde8 = (void *)sub_144084030;
    *(ptr_u *)&g_148fdcd80 = (void *)sub_145d8cb60;
    *(ptr_u *)&g_148fdcd90 = (void *)sub_145d8cb70;
    *(ptr_u *)&g_148fdcda0 = (void *)sub_145d8cb80;
    *(ptr_u *)&g_148fdcd98 = (void *)&g_148fdcd80;
    *(ptr_u *)&g_148fdcdc8 = (void *)sub_140004380;
    *(ptr_u *)&g_148fdcdb0 = (void *)sub_145d8cb90;
    *(ptr_u *)&g_148fdcdb8 = (void *)&g_148fdcda0;
    *(ptr_u *)&g_148fdce00 = (void *)sub_145a759f0;
    *(ptr_u *)&g_148fdcdf0 = (void *)sub_145d8cba0;
    *(uint64_u *)&g_148fdcd88 = v5;
    *(ptr_u *)&g_148fdce08 = (void *)&g_148fdcdf0;
    *(ptr_u *)&g_148fdce10 = (void *)sub_145a75980;
    *(ptr_u *)&g_148fdce20 = (void *)sub_145a75910;
    *(ptr_u *)&g_148fdcda8 = (void *)&g_148fdcd90;
    *(ptr_u *)&g_148fdce28 = (void *)&g_148fdce10;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fdce20;
    *(ptr_u *)&g_148fdcdf8 = (void *)&g_148fdcdb0;
    *(ptr_u *)&g_148fdce18 = (void *)&g_148fdce00;
    return (uint64_t)&g_148fdce10;
}
