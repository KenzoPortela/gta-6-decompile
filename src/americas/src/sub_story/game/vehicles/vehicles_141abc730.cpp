#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141abc730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/task/ai_141abcea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d2eec0.h"
#include "americas/src/sub_story/game/audio/audio_141d2ef60.h"
#include "americas/src/sub_story/game/audio/audio_141d2f000.h"
#include "americas/src/sub_story/game/scene/scene_141d2f0a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d51ff0.h"
#include "americas/src/sub_story/game/peds/peds_143048470.h"
#include "americas/src/sub_story/game/peds/peds_143048a80.h"
#include "americas/src/sub_story/game/peds/peds_143048a90.h"
#include "americas/src/sub_story/game/peds/peds_143048aa0.h"
#include "americas/src/sub_story/game/peds/peds_143048ab0.h"
#include "americas/src/sub_story/game/peds/peds_143048b30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1458cd460.h"
#include "americas/src/sub_story/game/peds/peds_1458ea140.h"
#include "americas/src/sub_story/game/peds/peds_145927220.h"
#include "americas/src/sub_story/game/peds/peds_1459816c0.h"
#include "americas/src/sub_story/game/peds/peds_1459e2ac0.h"
#include "americas/src/sub_story/game/network/network_145ac3350.h"
#include "americas/src/sub_story/game/task/ai_145d27e80.h"
#include "americas/src/sub_story/game/task/ai_145d27e90.h"
#include "americas/src/sub_story/game/task/ai_145d27ea0.h"
#include "americas/src/sub_story/game/task/ai_145d27eb0.h"
#include "americas/src/sub_story/game/task/ai_145d27ec0.h"
#include "americas/src/sub_story/game/task/ai_145d27ed0.h"
#include "americas/src/sub_story/game/task/ai_145d27ef0.h"
#include "americas/src/sub_story/game/task/ai_145d27f00.h"
#include "americas/src/sub_story/game/task/ai_145d27f10.h"
#include "americas/src/sub_story/game/task/ai_145d27f20.h"
#include "americas/src/sub_story/game/task/ai_145d27f30.h"

int32_t sub_141abc730(void)
{
    uint64_t v1, v2, v4;
    v256_t v3, v5;

    v1 = 0;
    do {
        sub_141abcea0(((struct s_141abcea0_0 *)(((char *)((void *)&g_149e1db60)) + v1)));
        v1 = v1 + 216;
    } while (v1 != 0x6c00);
    atexit(sub_143048470);
    *(v256_t *)&g_147f04020 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f04000 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f04060 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f04040 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f040a0 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f04080 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f040e0 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f040c0 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f04120 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f04100 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f04160 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f04140 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f041a0 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f04180 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f041e0 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f041c0 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f04220 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f04200 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f04260 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f04240 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f042a0 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f04280 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f042e0 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f042c0 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f04320 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f04300 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f04360 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f04340 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f043a0 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f04380 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f043e0 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    *(v256_t *)&g_147f043c0 = v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff);
    ((struct class_1463becf0 *)((struct class_1463becf0 *)&g_147f04400))->ctor();
    atexit(sub_143048a80);
    ((struct class_1463bf140 *)((struct class_1463bf140 *)&g_147f04418))->ctor();
    atexit(sub_143048a90);
    ((struct class_1463bf5a0 *)((struct class_1463bf5a0 *)&g_147f04440))->ctor();
    atexit(sub_143048aa0);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147f044a0 = 0;
    *(ptr_u *)&g_147f044a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f044d0 = (void *)sub_145d27e90;
    *(ptr_u *)&g_147f044e0 = (void *)sub_145d27ea0;
    *(uint64_u *)&g_147f044b0 = 0;
    *(ptr_u *)&g_147f044b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f044c0 = (void *)sub_145d27e80;
    *(ptr_u *)&g_147f044f0 = (void *)sub_145981b50;
    *(ptr_u *)&g_147f04500 = (void *)sub_1458cd7d0;
    *(ptr_u *)&g_147f044d8 = (void *)&g_147f044c0;
    *(ptr_u *)&g_147f04510 = (void *)sub_1458cd750;
    *(ptr_u *)&g_147f04520 = (void *)sub_1458ea440;
    *(uint64_u *)&g_147f044c8 = v2;
    *(ptr_u *)&g_147f044f8 = (void *)&g_147f044e0;
    *(ptr_u *)&g_147f04530 = (void *)sub_145927560;
    *(ptr_u *)&g_147f04540 = (void *)sub_1459e2bc0;
    *(ptr_u *)&g_147f044e8 = (void *)&g_147f044d0;
    *(ptr_u *)&g_147f04518 = (void *)&g_147f04500;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f04540;
    *(ptr_u *)&g_147f04508 = (void *)&g_147f044f0;
    *(ptr_u *)&g_147f04538 = (void *)&g_147f04520;
    *(ptr_u *)&g_147f04528 = (void *)&g_147f04510;
    *(ptr_u *)&g_147f04548 = (void *)&g_147f04530;
    ((struct class_1463bf6f0 *)((struct class_1463bf6f0 *)&g_148efeb90))->ctor();
    atexit(sub_143048ab0);
    v3 = *(v256_t *)&g_14616a9c0;
    *(uint64_u *)&g_147f046d0 = 0;
    *(uint64_u *)&g_147f046f0 = 0;
    *(uint64_u *)&g_147f04710 = 0;
    *(uint64_u *)&g_147f04730 = 0;
    *(uint64_u *)&g_147f04750 = 0;
    *(uint64_u *)&g_147f04770 = 0;
    *(uint64_u *)&g_147f04790 = 0;
    *(uint64_u *)&g_147f047b0 = 0;
    *(uint64_u *)&g_147f04640 = 0;
    *(uint64_u *)&g_147f046b0 = 0;
    *(uint64_u *)&g_147f04660 = 0;
    *(uint64_u *)&g_147f046c0 = 0;
    *(uint64_u *)&g_147f046e0 = 0;
    *(uint64_u *)&g_147f04700 = 0;
    *(uint64_u *)&g_147f04720 = 0;
    *(uint64_u *)&g_147f04740 = 0;
    *(uint64_u *)&g_147f04760 = 0;
    *(uint64_u *)&g_147f04780 = 0;
    *(uint64_u *)&g_147f047a0 = 0;
    *(uint64_u *)&g_147f047c0 = 0;
    *(uint64_u *)&g_147f047e0 = 0;
    *(uint64_u *)&g_147f04670 = 0;
    *(uint64_u *)&g_147f047d0 = 0;
    *(uint64_u *)&g_147f047f0 = 0;
    *(uint64_u *)&g_147f04620 = 0;
    *(uint64_u *)&g_147f04630 = 0;
    *(uint64_u *)&g_147f04650 = 0;
    *(uint64_u *)&g_147f04680 = 0;
    *(uint64_u *)&g_147f04690 = 0;
    *(uint64_u *)&g_147f046a0 = 0;
    *(ptr_u *)&g_147f04628 = (void *)sub_140004380;
    *(ptr_u *)&g_147f04638 = (void *)sub_140004380;
    *(ptr_u *)&g_147f04658 = (void *)sub_140004380;
    *(ptr_u *)&g_147f04688 = (void *)sub_140004380;
    *(ptr_u *)&g_147f04698 = (void *)sub_140004380;
    *(ptr_u *)&g_147f046a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f046d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f046f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f04718 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f04738 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f04758 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f04778 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f04798 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f047b8 = (void *)sub_144083f30;
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147f04648 = (void *)sub_140004380;
    *(ptr_u *)&g_147f046b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f04678 = (void *)sub_144084030;
    *(ptr_u *)&g_147f047d8 = (void *)sub_144084030;
    *(ptr_u *)&g_147f047f8 = (void *)sub_144084030;
    *(ptr_u *)&g_147f04668 = (void *)sub_144084070;
    *(ptr_u *)&g_147f046c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f046e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f04708 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f04728 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f04748 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f04768 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f04788 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f047a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f047c8 = (void *)sub_144084070;
    *(ptr_u *)&g_147f047e8 = (void *)sub_144084070;
    *(ptr_u *)&g_147f04800 = (void *)sub_145981b30;
    *(ptr_u *)&g_147f04810 = (void *)sub_145d27eb0;
    *(ptr_u *)&g_147f04820 = (void *)sub_145981ba0;
    *(ptr_u *)&g_147f04818 = (void *)&g_147f04800;
    *(ptr_u *)&g_147f04828 = (void *)&g_147f04810;
    *(uint64_u *)&g_147f04808 = v4;
    *(ptr_u *)&g_147f04850 = (void *)sub_145d27ee0;
    *(ptr_u *)&g_147f04830 = (void *)sub_145d27ec0;
    *(ptr_u *)&g_147f04838 = (void *)&g_147f04820;
    *(ptr_u *)&g_147f04860 = (void *)sub_145981a70;
    *(ptr_u *)&g_147f04840 = (void *)sub_145d27ed0;
    *(ptr_u *)&g_147f04848 = (void *)&g_147f04830;
    *(ptr_u *)&g_147f04858 = (void *)&g_147f04840;
    *(ptr_u *)&g_147f04890 = (void *)sub_145d27f00;
    *(v256_t *)&g_147f045c0 = v3;
    v5 = *(v256_t *)&g_14616a9e0;
    *(ptr_u *)&g_147f04870 = (void *)sub_145d27ef0;
    *(ptr_u *)&g_147f04868 = (void *)&g_147f04850;
    *(ptr_u *)&g_147f04878 = (void *)&g_147f04860;
    *(ptr_u *)&g_147f048a0 = (void *)sub_145981950;
    *(ptr_u *)&g_147f04880 = (void *)sub_145981810;
    *(ptr_u *)&g_147f04888 = (void *)&g_147f04870;
    *(ptr_u *)&g_147f04898 = (void *)&g_147f04880;
    *(ptr_u *)&g_147f048d0 = (void *)sub_145981870;
    *(ptr_u *)&g_147f048b0 = (void *)sub_1459818d0;
    *(ptr_u *)&g_147f048a8 = (void *)&g_147f04890;
    *(ptr_u *)&g_147f048b8 = (void *)&g_147f048a0;
    *(ptr_u *)&g_147f048e0 = (void *)sub_145d27f20;
    *(ptr_u *)&g_147f048c0 = (void *)sub_145d27f10;
    *(ptr_u *)&g_147f048c8 = (void *)&g_147f048b0;
    *(ptr_u *)&g_147f048d8 = (void *)&g_147f048c0;
    *(ptr_u *)&g_147f04910 = (void *)sub_1459816c0;
    *(ptr_u *)&g_147f048f0 = (void *)sub_145981a20;
    *(ptr_u *)&g_147f048e8 = (void *)&g_147f048d0;
    *(ptr_u *)&g_147f048f8 = (void *)&g_147f048e0;
    *(ptr_u *)&g_147f04920 = (void *)sub_145d27f30;
    *(ptr_u *)&g_147f04900 = (void *)sub_1459819a0;
    *(ptr_u *)&g_147f04908 = (void *)&g_147f048f0;
    *(ptr_u *)&g_147f04918 = (void *)&g_147f04900;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f04930;
    *(ptr_u *)&g_147f04928 = (void *)&g_147f04910;
    *(ptr_u *)&g_147f04930 = (void *)sub_145ac33d0;
    *(ptr_u *)&g_147f04938 = (void *)&g_147f04920;
    *(v256_t *)&g_147f045e0 = v5;
    *(v256_t *)&g_147f04600 = *(v256_t *)&g_14616aa00;
    *(uint64_u *)&g_147f04950 = 127;
    *(uint64_u *)&g_147f04948 = 0xffffffff00000000;
    *(uint32_u *)&g_147f04958 = 0;
    *(uint32_u *)&g_147f04964 = 1000;
    *(uint32_u *)&g_147f04968 = 0x3dd0e561;
    ((struct class_1463c1160 *)((struct class_1463c1160 *)&g_1499fc8a0))->ctor();
    return atexit(sub_143048b30);
}
