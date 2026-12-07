#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1433f4e20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a24d0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/physics/physics_1410291d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14104ea70.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_141aa8ff0.h"
#include "americas/src/sub_story/game/animation/animation_141c45c40.h"
#include "americas/src/sub_story/game/scene/scene_141d97a30.h"
#include "americas/src/sub_story/game/scene/scene_141d97ac0.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/animation/animation_1433f5aa0.h"
#include "americas/src/sub_story/game/script/script_1433f5b10.h"
#include "americas/src/sub_story/game/script/script_1433f5bb0.h"
#include "americas/src/sub_story/game/script/script_1433f5c50.h"
#include "americas/src/sub_story/game/script/script_1433f5c60.h"
#include "americas/src/sub_story/game/script/script_1433f5d00.h"
#include "americas/src/sub_story/game/script/script_1433f5da0.h"
#include "americas/src/sub_story/game/script/script_1433f5db0.h"
#include "americas/src/sub_story/game/script/script_1433f5e50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145822410.h"
#include "americas/src/sub_story/game/network/network_1458a8f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d9940.h"
#include "americas/src/sub_story/game/renderer/renderer_14594f0a0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/peds/peds_145988db0.h"
#include "americas/src/sub_story/game/peds/peds_14598e110.h"
#include "americas/src/sub_story/game/scene/scene_145a35bd0.h"
#include "americas/src/sub_story/game/scene/scene_145a37b30.h"
#include "americas/src/sub_story/game/task/ai_145d56f20.h"
#include "americas/src/sub_story/game/task/ai_145d56f50.h"
#include "americas/src/sub_story/game/task/ai_145d56f60.h"
#include "americas/src/sub_story/game/task/ai_145d56fe0.h"
#include "americas/src/sub_story/game/task/ai_145d57040.h"
#include "americas/src/sub_story/game/task/ai_145d570a0.h"
#include "americas/src/sub_story/game/task/ai_145d57100.h"
#include "americas/src/sub_story/game/task/ai_145d57160.h"
#include "americas/src/sub_story/game/task/ai_145d571c0.h"
#include "americas/src/sub_story/game/task/ai_145d57220.h"
#include "americas/src/sub_story/game/task/ai_145d57280.h"
#include "americas/src/sub_story/game/task/ai_145d572e0.h"
#include "americas/src/sub_story/game/task/ai_145d57340.h"
#include "americas/src/sub_story/game/task/ai_145d573a0.h"

uint64_t sub_1433f4e20(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    v256_t v8, v9, v10, v11;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14875ea20 = (void *)sub_1458a9070;
    *(ptr_u *)&g_14875ea30 = (void *)sub_1458a8fa0;
    *(uint64_u *)&g_14875ea00 = 0;
    *(uint64_u *)&g_14875ea10 = 0;
    *(ptr_u *)&g_14875ea40 = (void *)sub_1458a8f30;
    *(ptr_u *)&g_14875ea08 = (void *)sub_144083f70;
    *(ptr_u *)&g_14875ea18 = (void *)sub_144083f30;
    *(ptr_u *)&g_14875ea38 = (void *)&g_14875ea20;
    *(ptr_u *)&g_14abce390 = (void *)&g_14875ea40;
    *(uint64_u *)&g_14875ea28 = v1;
    *(ptr_u *)&g_14875ea48 = (void *)&g_14875ea30;
    *(uint64_u *)&g_14875ea58 = 127;
    *(uint64_u *)&g_14875ea50 = 0xffffffff00000000;
    *(ptr_u *)&g_14875eaa0 = (void *)sub_145d56f30;
    *(ptr_u *)&g_14875eac0 = (void *)sub_1458d9bd0;
    *(uint32_u *)&g_14875ea60 = 0;
    *(uint64_u *)&g_14875ea70 = 0;
    *(uint64_u *)&g_14875ea80 = 0;
    *(uint32_u *)&g_14875ea6c = 1000;
    *(ptr_u *)&g_14875ea78 = (void *)sub_144083f70;
    *(ptr_u *)&g_14875ea88 = (void *)sub_144083f30;
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14875ea90 = (void *)sub_145d56f20;
    *(ptr_u *)&g_14875eab0 = (void *)sub_145d56f40;
    *(ptr_u *)&g_14875ead0 = (void *)sub_1458d9b60;
    *(ptr_u *)&g_14875eaa8 = (void *)&g_14875ea90;
    *(ptr_u *)&g_14875eae0 = (void *)sub_1458da000;
    *(ptr_u *)&g_14875eb00 = (void *)sub_1458d9e60;
    *(ptr_u *)&g_14875eac8 = (void *)&g_14875eab0;
    *(ptr_u *)&g_14875eaf0 = (void *)sub_1458d9f50;
    *(ptr_u *)&g_14875eb10 = (void *)sub_1458d99b0;
    *(ptr_u *)&g_14875eae8 = (void *)&g_14875ead0;
    *(ptr_u *)&g_14875eb20 = (void *)sub_1458d9940;
    *(ptr_u *)&g_14abce390 = (void *)&g_14875eb20;
    *(uint64_u *)&g_14875ea98 = v2;
    *(ptr_u *)&g_14875eb08 = (void *)&g_14875eaf0;
    *(ptr_u *)&g_14875eab8 = (void *)&g_14875eaa0;
    *(ptr_u *)&g_14875eb28 = (void *)&g_14875eb10;
    *(ptr_u *)&g_14875ead8 = (void *)&g_14875eac0;
    *(ptr_u *)&g_14875eaf8 = (void *)&g_14875eae0;
    *(ptr_u *)&g_14875eb18 = (void *)&g_14875eb00;
    *(uint64_u *)&g_14875eb38 = 127;
    *(uint64_u *)&g_14875eb30 = 0xffffffff00000000;
    *(uint64_u *)&g_14875eb50 = 0;
    *(uint64_u *)&g_14875eb60 = 0;
    *(ptr_u *)&g_14875eba0 = (void *)sub_145a37c30;
    *(ptr_u *)&g_14875ebc0 = (void *)sub_145a37ba0;
    *(uint32_u *)&g_14875eb40 = 0;
    *(uint64_u *)&g_14875eb70 = 0;
    *(uint64_u *)&g_14875eb80 = 0;
    *(uint32_u *)&g_14875eb4c = 1000;
    *(ptr_u *)&g_14875eb78 = (void *)sub_144083f70;
    *(ptr_u *)&g_14875eb88 = (void *)sub_144083f30;
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14875eb58 = (void *)sub_140004380;
    *(ptr_u *)&g_14875ebb0 = (void *)sub_145a37c80;
    *(ptr_u *)&g_14875ebd0 = (void *)sub_145a37b30;
    *(ptr_u *)&g_14875eb68 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_14875ebd0;
    *(ptr_u *)&g_14875eb90 = (void *)sub_145d56f50;
    *(ptr_u *)&g_14875eba8 = (void *)&g_14875eb90;
    *(uint64_u *)&g_14875eb98 = v3;
    *(ptr_u *)&g_14875ebc8 = (void *)&g_14875ebb0;
    *(ptr_u *)&g_14875ebb8 = (void *)&g_14875eba0;
    *(ptr_u *)&g_14875ebd8 = (void *)&g_14875ebc0;
    *(uint64_u *)&g_14875ebe8 = 127;
    *(uint64_u *)&g_14875ebe0 = 0xffffffff00000000;
    *(ptr_u *)&g_14875ec40 = (void *)sub_145d56f80;
    *(ptr_u *)&g_14875ec30 = (void *)sub_145d56f70;
    *(uint32_u *)&g_14875ebf0 = 0;
    *(uint64_u *)&g_14875ec00 = 0;
    *(uint64_u *)&g_14875ec10 = 0;
    *(uint32_u *)&g_14875ebfc = 1000;
    *(ptr_u *)&g_14875ec08 = (void *)sub_144083f70;
    *(ptr_u *)&g_14875ec18 = (void *)sub_144083f30;
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14875ec20 = (void *)sub_145d56f60;
    *(ptr_u *)&g_14875ec50 = (void *)sub_145d56f90;
    *(ptr_u *)&g_14875ec60 = (void *)sub_145d56fa0;
    *(ptr_u *)&g_14875ec38 = (void *)&g_14875ec20;
    *(ptr_u *)&g_14875ec80 = (void *)sub_145d56fc0;
    *(ptr_u *)&g_14875ec70 = (void *)sub_145d56fb0;
    *(ptr_u *)&g_14875ec58 = (void *)&g_14875ec40;
    *(ptr_u *)&g_14875ec90 = (void *)sub_145d56fd0;
    *(ptr_u *)&g_14875eca0 = (void *)sub_145a35d70;
    *(ptr_u *)&g_14875ec78 = (void *)&g_14875ec60;
    *(ptr_u *)&g_14875ecc0 = (void *)sub_145a35e10;
    *(ptr_u *)&g_14875ecb0 = (void *)sub_145a35dc0;
    *(uint64_u *)&g_14875ec28 = v4;
    *(ptr_u *)&g_14875ec98 = (void *)&g_14875ec80;
    *(ptr_u *)&g_14875ecd0 = (void *)sub_145a35e60;
    *(ptr_u *)&g_14875ece0 = (void *)sub_1458d9c20;
    *(ptr_u *)&g_14875ec48 = (void *)&g_14875ec30;
    *(ptr_u *)&g_14875ecb8 = (void *)&g_14875eca0;
    *(ptr_u *)&g_14875ed00 = (void *)sub_1458d9eb0;
    *(ptr_u *)&g_14875ecf0 = (void *)sub_1458d9c70;
    *(ptr_u *)&g_14875ec68 = (void *)&g_14875ec50;
    *(ptr_u *)&g_14875ecd8 = (void *)&g_14875ecc0;
    *(ptr_u *)&g_14875ed10 = (void *)sub_1458d9d60;
    *(ptr_u *)&g_14875ed20 = (void *)sub_1458d9cc0;
    *(ptr_u *)&g_14875ec88 = (void *)&g_14875ec70;
    *(ptr_u *)&g_14875ecf8 = (void *)&g_14875ece0;
    *(ptr_u *)&g_14875ed40 = (void *)sub_1458d9f00;
    *(ptr_u *)&g_14875ed30 = (void *)sub_1458d9d10;
    *(ptr_u *)&g_14875eca8 = (void *)&g_14875ec90;
    *(ptr_u *)&g_14875ed18 = (void *)&g_14875ed00;
    *(ptr_u *)&g_14875ed50 = (void *)sub_1458da0d0;
    *(ptr_u *)&g_14875ed60 = (void *)sub_1458da060;
    *(ptr_u *)&g_14875ecc8 = (void *)&g_14875ecb0;
    *(ptr_u *)&g_14875ed38 = (void *)&g_14875ed20;
    *(ptr_u *)&g_14875ed80 = (void *)sub_145a35eb0;
    *(ptr_u *)&g_14875ed70 = (void *)sub_1458d9dd0;
    *(ptr_u *)&g_14875ece8 = (void *)&g_14875ecd0;
    *(ptr_u *)&g_14875ed58 = (void *)&g_14875ed40;
    *(ptr_u *)&g_14875ed90 = (void *)sub_145a35c40;
    *(ptr_u *)&g_14875eda0 = (void *)sub_145a35bd0;
    *(ptr_u *)&g_14875ed08 = (void *)&g_14875ecf0;
    *(ptr_u *)&g_14875ed78 = (void *)&g_14875ed60;
    *(ptr_u *)&g_14abce390 = (void *)&g_14875eda0;
    *(ptr_u *)&g_14875ed28 = (void *)&g_14875ed10;
    *(ptr_u *)&g_14875ed98 = (void *)&g_14875ed80;
    *(ptr_u *)&g_14875ed48 = (void *)&g_14875ed30;
    *(ptr_u *)&g_14875ed68 = (void *)&g_14875ed50;
    *(ptr_u *)&g_14875ed88 = (void *)&g_14875ed70;
    *(ptr_u *)&g_14875eda8 = (void *)&g_14875ed90;
    *(uint64_u *)&g_14875edb8 = 127;
    *(uint64_u *)&g_14875edb0 = 0xffffffff00000000;
    *(ptr_u *)&g_14875ee00 = (void *)sub_145988f50;
    *(ptr_u *)&g_14875ee20 = (void *)sub_145988ff0;
    *(uint32_u *)&g_14875edc0 = 0;
    *(uint64_u *)&g_14875edd0 = 0;
    *(uint64_u *)&g_14875ede0 = 0;
    *(uint32_u *)&g_14875edcc = 1000;
    *(ptr_u *)&g_14875edd8 = (void *)sub_144083f70;
    *(ptr_u *)&g_14875ede8 = (void *)sub_144083f30;
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14875edf0 = (void *)sub_145988f00;
    *(ptr_u *)&g_14875ee10 = (void *)sub_145988fa0;
    *(ptr_u *)&g_14875ee30 = (void *)sub_145988e20;
    *(ptr_u *)&g_14875ee08 = (void *)&g_14875edf0;
    *(ptr_u *)&g_14875ee40 = (void *)sub_145988db0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14875ee40;
    *(ptr_u *)&g_14875ee28 = (void *)&g_14875ee10;
    *(ptr_u *)&g_14875ee48 = (void *)&g_14875ee30;
    *(uint64_u *)&g_14875edf8 = v5;
    *(ptr_u *)&g_14875ee18 = (void *)&g_14875ee00;
    *(ptr_u *)&g_14875ee38 = (void *)&g_14875ee20;
    *(uint64_u *)&g_14875ee58 = 127;
    *(uint64_u *)&g_14875ee50 = 0xffffffff00000000;
    *(uint64_u *)&g_14875eea0 = 0;
    *(uint64_u *)&g_14875eec0 = 0;
    *(ptr_u *)&g_14875eea8 = (void *)sub_144083f30;
    *(ptr_u *)&g_14875eec8 = (void *)sub_144083f30;
    *(uint64_u *)&g_14875ee90 = 0;
    *(uint64_u *)&g_14875eeb0 = 0;
    *(ptr_u *)&g_14875ee98 = (void *)sub_144083f70;
    *(ptr_u *)&g_14875eeb8 = (void *)sub_144083f70;
    *(uint64_u *)&g_14875ee70 = 0;
    *(uint64_u *)&g_14875ee80 = 0;
    *(uint32_u *)&g_14875ee60 = 0;
    *(uint32_u *)&g_14875ee6c = 1000;
    *(uint64_u *)&g_1492def98 = 0;
    *(uint16_u *)&g_1492defa0 = 0;
    *(uint16_u *)&g_1492defa8 = 0;
    v6 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14875eed0 = (void *)sub_145d56fe0;
    *(ptr_u *)&g_14875eee0 = (void *)sub_145d57040;
    *(ptr_u *)&g_14875ee78 = (void *)sub_140004380;
    *(ptr_u *)&g_14875ee88 = (void *)sub_140004380;
    *(ptr_u *)&g_14875eee8 = (void *)&g_14875eed0;
    *(ptr_u *)&g_14875eef0 = (void *)sub_145d570a0;
    *(ptr_u *)&g_14875ef00 = (void *)sub_145d57100;
    *(ptr_u *)&g_14875ef08 = (void *)&g_14875eef0;
    *(ptr_u *)&g_14875ef10 = (void *)sub_141aa9000;
    *(ptr_u *)&g_14875ef20 = (void *)sub_145822410;
    *(ptr_u *)&g_14875ef28 = (void *)&g_14875ef10;
    *(ptr_u *)&g_14875ef30 = (void *)sub_145d57160;
    *(ptr_u *)&g_14875ef40 = (void *)sub_145d571c0;
    *(uint64_u *)&g_14875eed8 = v6;
    *(ptr_u *)&g_14875ef48 = (void *)&g_14875ef30;
    *(ptr_u *)&g_14875ef50 = (void *)sub_145d57220;
    *(ptr_u *)&g_14875ef60 = (void *)sub_14598e300;
    *(ptr_u *)&g_14875eef8 = (void *)&g_14875eee0;
    *(ptr_u *)&g_14875ef68 = (void *)&g_14875ef50;
    *(ptr_u *)&g_14875ef70 = (void *)sub_14598e290;
    *(ptr_u *)&g_14875ef80 = (void *)sub_14598e210;
    *(ptr_u *)&g_14875ef18 = (void *)&g_14875ef00;
    *(ptr_u *)&g_14875ef88 = (void *)&g_14875ef70;
    *(ptr_u *)&g_14875ef90 = (void *)sub_14598e1a0;
    *(ptr_u *)&g_14875efa0 = (void *)sub_14598e110;
    *(ptr_u *)&g_14875ef38 = (void *)&g_14875ef20;
    *(ptr_u *)&g_14875efa8 = (void *)&g_14875ef90;
    *(ptr_u *)&g_14875efc0 = (void *)sub_145d572e0;
    *(ptr_u *)&g_14875efb0 = (void *)sub_145d57280;
    *(ptr_u *)&g_14875ef58 = (void *)&g_14875ef40;
    *(ptr_u *)&g_14875efc8 = (void *)&g_14875efb0;
    *(ptr_u *)&g_14875efd0 = (void *)sub_145d57340;
    *(ptr_u *)&g_14875ef78 = (void *)&g_14875ef60;
    *(ptr_u *)&g_14abce390 = (void *)&g_14875efd0;
    *(ptr_u *)&g_14875ef98 = (void *)&g_14875ef80;
    *(ptr_u *)&g_14875efb8 = (void *)&g_14875efa0;
    *(ptr_u *)&g_14875efd8 = (void *)&g_14875efc0;
    atexit(sub_1433f5aa0);
    ((struct class_1464011e0 *)((struct class_1464011e0 *)&g_148765af8))->ctor();
    atexit(sub_1433f5ac0);
    sub_141c45c40(((struct s_141035750_0 *)(&g_14875f078)));
    atexit(sub_1433f5ad0);
    sub_142b96270(((struct s_142b96270_0 *)(&g_14ab83ab0)), 7, ((uint64_t)(sub_145955790)), ((uint64_t)(sub_144e89130)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_14594f420)), ((uint64_t)(sub_1433f5ae0)));
    v7 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14875f098 = (void *)sub_145d573a0;
    *(ptr_u *)&g_14875f0a8 = (void *)sub_145d573b0;
    *(ptr_u *)&g_14875f0b8 = (void *)sub_145d573c0;
    *(ptr_u *)&g_14875f0b0 = (void *)&g_14875f098;
    *(ptr_u *)&g_14abce390 = (void *)&g_14875f0b8;
    *(uint64_u *)&g_14875f0a0 = v7;
    *(ptr_u *)&g_14875f0c0 = (void *)&g_14875f0a8;
    sub_141c45c40(((struct s_141035750_0 *)(&g_14875f0c8)));
    atexit(sub_1433f5af0);
    ((struct class_146401570 *)((struct class_146401570 *)&g_14875f0e0))->ctor();
    atexit(sub_1433f5b00);
    *(uint64_u *)&g_14875f108 = 2;
    atexit(sub_1433f5b10);
    *(uint64_u *)&g_14875f150 = 2;
    atexit(sub_1433f5bb0);
    sub_141c45c40(((struct s_141035750_0 *)(&g_14875f198)));
    atexit(sub_1433f5c50);
    *(uint64_u *)&g_14875f1b0 = 7;
    atexit(sub_1433f5c60);
    *(uint64_u *)&g_14875f298 = 8;
    atexit(sub_1433f5d00);
    sub_141c45c40(((struct s_141035750_0 *)(&g_14875f3a0)));
    atexit(sub_1433f5da0);
    *(uint64_u *)&g_14875f3b8 = 1;
    atexit(sub_1433f5db0);
    *(uint64_u *)&g_14875f3e0 = 1;
    atexit(sub_1433f5e50);
    *(uint64_u *)&g_14875f410 = 127;
    *(uint64_u *)&g_14875f408 = 0xffffffff00000000;
    *(uint32_u *)&g_14875f418 = 0;
    *(uint32_u *)&g_14875f424 = 1000;
    *(uint64_u *)&g_14875f590 = 0x8ab70652555db1dd;
    *(uint64_u *)(((char *)((void *)&g_14875f590)) + 8) = 0x9df92357bda5b51a;
    *(uint64_u *)&g_14875f5a0 = 0x1490041d9efb6fcb;
    *(uint64_u *)(((char *)((void *)&g_14875f5a0)) + 8) = 0xa764564b8f32c7;
    *(uint64_u *)&g_14875f580 = 0xbbf160172e3822a7;
    *(uint64_u *)(((char *)((void *)&g_14875f580)) + 8) = 0x5548be82623d0500;
    *(uint64_u *)&g_14875f5d0 = 0x2cbb6484d17fec00;
    *(uint64_u *)(((char *)((void *)&g_14875f5d0)) + 8) = 0xc4b465165a099fa5;
    *(uint64_u *)&g_14875f5b0 = 0xc875558268b4139e;
    *(uint64_u *)(((char *)((void *)&g_14875f5b0)) + 8) = 0x76aa9757bcd0dc0e;
    v8 = *(v256_t *)&g_146170520;
    *(uint64_u *)&g_14875f5c0 = 0x58fafa0f8c2c596e;
    *(uint64_u *)(((char *)((void *)&g_14875f5c0)) + 8) = 0x3fb82e567af05bb4;
    v9 = *(v256_t *)&g_146170540;
    *(v256_t *)&g_14875f5e0 = v8;
    v10 = *(v256_t *)&g_146170560;
    *(v256_t *)&g_14875f620 = v9;
    v11 = *(v256_t *)&g_146170580;
    *(uint64_u *)&g_14875f600 = 0x187a02fcaa51137c;
    *(uint32_u *)&g_14875f608 = 0x34f4f1ae;
    *(uint64_u *)&g_14875f640 = 0x88062efbd26f4e73;
    *(uint32_u *)&g_14875f648 = 0x1cc426ec;
    *(v256_t *)&g_14875f660 = v10;
    *(uint64_u *)&g_14875f680 = 0x79cef496a3a0eeb7;
    *(v256_t *)&g_14875f6a0 = v11;
    *(uint32_u *)&g_14875f688 = 0x19239882;
    *(uint64_u *)&g_14875f6c0 = 0x5395e222e766ac53;
    *(uint32_u *)&g_14875f6c8 = 0x869a7d5;
    return 0x5395e222e766ac53;
}
