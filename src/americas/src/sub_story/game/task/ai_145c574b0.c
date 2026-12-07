#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c574b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/peds/peds_14302b2a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cf0e0.h"
#include "americas/src/sub_story/game/task/ai_145c57900.h"
#include "americas/src/sub_story/game/task/ai_145d27930.h"
#include "americas/src/sub_story/game/task/ai_145d27940.h"
#include "americas/src/sub_story/game/task/ai_145d27950.h"
#include "americas/src/sub_story/game/task/ai_145d27960.h"
#include "americas/src/sub_story/game/task/ai_145d27970.h"
#include "americas/src/sub_story/game/task/ai_145d27980.h"
#include "americas/src/sub_story/game/task/ai_145d27990.h"
#include "americas/src/sub_story/game/task/ai_145d279a0.h"
#include "americas/src/sub_story/game/task/ai_145d279b0.h"
#include "americas/src/sub_story/game/task/ai_145d279c0.h"

uint64_t sub_145c574b0(void)
{
    uint64_t v1;

    sub_145c57900();
    atexit(sub_14302b2a0);
    *(uint64_u *)&g_147f03640 = 0;
    *(uint64_u *)&g_147f03660 = 0;
    *(uint64_u *)&g_147f03680 = 0;
    *(uint64_u *)&g_147f036a0 = 0;
    *(uint64_u *)&g_147f036c0 = 0;
    *(uint64_u *)&g_147f036e0 = 0;
    *(uint64_u *)&g_147f03700 = 0;
    *(uint64_u *)&g_147f03720 = 0;
    *(uint64_u *)&g_147f03740 = 0;
    *(uint64_u *)&g_147f03770 = 0;
    *(ptr_u *)&g_147f03648 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03668 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03688 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f036a8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f036c8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f036e8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03708 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03728 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03748 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03778 = (void *)sub_144083f30;
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147f03620 = 0;
    *(uint64_u *)&g_147f03630 = 0;
    *(uint64_u *)&g_147f03650 = 0;
    *(uint64_u *)&g_147f03670 = 0;
    *(uint64_u *)&g_147f03690 = 0;
    *(uint64_u *)&g_147f036b0 = 0;
    *(uint64_u *)&g_147f036d0 = 0;
    *(uint64_u *)&g_147f036f0 = 0;
    *(uint64_u *)&g_147f03710 = 0;
    *(uint64_u *)&g_147f03730 = 0;
    *(uint64_u *)&g_147f03750 = 0;
    *(uint64_u *)&g_147f03760 = 0;
    *(uint64_u *)&g_147f03780 = 0;
    *(ptr_u *)&g_147f03628 = (void *)sub_140004380;
    *(ptr_u *)&g_147f03758 = (void *)sub_140004380;
    *(ptr_u *)&g_147f03638 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03658 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03678 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03698 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f036b8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f036d8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f036f8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03718 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03738 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03768 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03788 = (void *)sub_140004380;
    *(ptr_u *)&g_147f037a0 = (void *)sub_145d27930;
    *(ptr_u *)&g_147f03790 = (void *)sub_1459cf710;
    *(ptr_u *)&g_147f037d0 = (void *)sub_1459cf240;
    *(ptr_u *)&g_147f037a8 = (void *)&g_147f03790;
    *(ptr_u *)&g_147f037e0 = (void *)sub_145d27960;
    *(uint64_u *)&g_147f03798 = v1;
    *(ptr_u *)&g_147f03810 = (void *)sub_1459cf690;
    *(ptr_u *)&g_147f037b0 = (void *)sub_145d27940;
    *(ptr_u *)&g_147f037b8 = (void *)&g_147f037a0;
    *(ptr_u *)&g_147f03820 = (void *)sub_145d27990;
    *(ptr_u *)&g_147f037c0 = (void *)sub_145d27950;
    *(ptr_u *)&g_147f037c8 = (void *)&g_147f037b0;
    *(ptr_u *)&g_147f037d8 = (void *)&g_147f037c0;
    *(ptr_u *)&g_147f03850 = (void *)sub_1459cf8a0;
    *(ptr_u *)&g_147f037f0 = (void *)sub_145d27970;
    *(ptr_u *)&g_147f037e8 = (void *)&g_147f037d0;
    *(ptr_u *)&g_147f037f8 = (void *)&g_147f037e0;
    *(ptr_u *)&g_147f03860 = (void *)sub_1459cf8f0;
    *(ptr_u *)&g_147f03800 = (void *)sub_145d27980;
    *(ptr_u *)&g_147f03808 = (void *)&g_147f037f0;
    *(ptr_u *)&g_147f03818 = (void *)&g_147f03800;
    *(ptr_u *)&g_147f03890 = (void *)sub_1459cf2a0;
    *(ptr_u *)&g_147f03830 = (void *)sub_1459cf7b0;
    *(ptr_u *)&g_147f03828 = (void *)&g_147f03810;
    *(ptr_u *)&g_147f03838 = (void *)&g_147f03820;
    *(ptr_u *)&g_147f038a0 = (void *)sub_1459cf300;
    *(ptr_u *)&g_147f03840 = (void *)sub_1459cf730;
    *(ptr_u *)&g_147f03848 = (void *)&g_147f03830;
    *(ptr_u *)&g_147f03858 = (void *)&g_147f03840;
    *(ptr_u *)&g_147f038d0 = (void *)sub_1459cf0e0;
    *(ptr_u *)&g_147f03870 = (void *)sub_1459cf800;
    *(ptr_u *)&g_147f03868 = (void *)&g_147f03850;
    *(ptr_u *)&g_147f03878 = (void *)&g_147f03860;
    *(ptr_u *)&g_147f038e0 = (void *)sub_145d279a0;
    *(ptr_u *)&g_147f03880 = (void *)sub_1459cf370;
    *(ptr_u *)&g_147f03888 = (void *)&g_147f03870;
    *(ptr_u *)&g_147f03898 = (void *)&g_147f03880;
    *(ptr_u *)&g_147f03910 = (void *)sub_145d279d0;
    *(ptr_u *)&g_147f038b0 = (void *)sub_1459cf490;
    *(ptr_u *)&g_147f038a8 = (void *)&g_147f03890;
    *(ptr_u *)&g_147f038b8 = (void *)&g_147f038a0;
    *(ptr_u *)&g_147f038c0 = (void *)sub_1459cf170;
    *(ptr_u *)&g_147f038c8 = (void *)&g_147f038b0;
    *(ptr_u *)&g_147f038d8 = (void *)&g_147f038c0;
    *(ptr_u *)&g_147f038f0 = (void *)sub_145d279b0;
    *(ptr_u *)&g_147f038e8 = (void *)&g_147f038d0;
    *(ptr_u *)&g_147f038f8 = (void *)&g_147f038e0;
    *(ptr_u *)&g_147f03900 = (void *)sub_145d279c0;
    *(ptr_u *)&g_147f03908 = (void *)&g_147f038f0;
    *(ptr_u *)&g_147f03918 = (void *)&g_147f03900;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f03910;
    return (uint64_t)&g_147f038f0;
}
