#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3def0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1403ad720.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c95a0.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1418d2400.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/task/ai_141e33960.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a830.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a840.h"
#include "americas/src/sub_story/game/streaming/streaming_14333aaf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14333ab00.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_14574e9c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a5270.h"
#include "americas/src/sub_story/game/vfx/vfx_1458a52d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1459be9e0.h"
#include "americas/src/sub_story/game/task/ai_145a6cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_145a89340.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac95c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac9690.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52d90.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52db0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52e20.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52e80.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52f50.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52fb0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53010.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53070.h"
#include "americas/src/sub_story/game/vfx/vfx_145d530d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53130.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53190.h"
#include "americas/src/sub_story/game/vfx/vfx_145d531f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53250.h"
#include "americas/src/sub_story/game/vfx/vfx_145d532b0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53310.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53370.h"
#include "americas/src/sub_story/game/vfx/vfx_145d533d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53430.h"

int32_t sub_145c3def0(void)
{
    uint64_t v1;

    ((struct class_1463f8850 *)((struct class_1463f8850 *)&g_14856deb0))->ctor();
    atexit(sub_14333a830);
    *(uint64_u *)&g_14aad4508 = 0;
    *(uint64_u *)&g_14856df08 = 127;
    *(uint64_u *)&g_14856df00 = 0xffffffff00000000;
    *(uint32_u *)&g_14856df10 = 0;
    *(uint32_u *)&g_14856df1c = 1000;
    *(uint128_u *)&g_14856df20 = 0;
    atexit(sub_14333a840);
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14856df50 = 0;
    *(uint64_u *)&g_14856df60 = 0;
    *(uint64_u *)&g_14856df70 = 0;
    *(uint64_u *)&g_14856df90 = 0;
    *(uint64_u *)&g_14856dfa0 = 0;
    *(uint64_u *)&g_14856dfb0 = 0;
    *(uint64_u *)&g_14856dfc0 = 0;
    *(ptr_u *)&g_14856df58 = (void *)sub_140004380;
    *(ptr_u *)&g_14856df68 = (void *)sub_144083f70;
    *(ptr_u *)&g_14856df38 = (void *)sub_145d52d90;
    *(ptr_u *)&g_14856df78 = (void *)sub_144083f30;
    *(ptr_u *)&g_14856df98 = (void *)sub_140004380;
    *(ptr_u *)&g_14856dfa8 = (void *)sub_140004380;
    *(ptr_u *)&g_14856dfb8 = (void *)sub_140004380;
    *(ptr_u *)&g_14856dfd0 = (void *)sub_145d52da0;
    *(uint64_u *)&g_14856df40 = v1;
    *(ptr_u *)&g_14856dfc8 = (void *)sub_140004380;
    *(ptr_u *)&g_14856dfd8 = (void *)&g_14856df38;
    *(ptr_u *)&g_14856dfe0 = (void *)sub_145a89450;
    *(ptr_u *)&g_14856dff0 = (void *)sub_145d52db0;
    *(ptr_u *)&g_14856dfe8 = (void *)&g_14856dfd0;
    *(ptr_u *)&g_14856dff8 = (void *)&g_14856dfe0;
    *(ptr_u *)&g_14856e000 = (void *)sub_145a893d0;
    *(ptr_u *)&g_14856e010 = (void *)sub_1458a52e0;
    *(ptr_u *)&g_14856e008 = (void *)&g_14856dff0;
    *(ptr_u *)&g_14856e018 = (void *)&g_14856e000;
    *(ptr_u *)&g_14856e020 = (void *)sub_1458a5270;
    *(ptr_u *)&g_14856e030 = (void *)sub_145d52dc0;
    *(ptr_u *)&g_14856e028 = (void *)&g_14856e010;
    *(ptr_u *)&g_14856e038 = (void *)&g_14856e020;
    *(ptr_u *)&g_14856e040 = (void *)sub_145d52e20;
    *(ptr_u *)&g_14856e050 = (void *)sub_145d52e80;
    *(ptr_u *)&g_14856e048 = (void *)&g_14856e030;
    *(ptr_u *)&g_14856e058 = (void *)&g_14856e040;
    *(ptr_u *)&g_14856e060 = (void *)sub_1418d2410;
    *(ptr_u *)&g_14856e070 = (void *)sub_1459bea60;
    *(ptr_u *)&g_14856e068 = (void *)&g_14856e050;
    *(ptr_u *)&g_14856e078 = (void *)&g_14856e060;
    *(ptr_u *)&g_14856e080 = (void *)sub_1459be9e0;
    *(ptr_u *)&g_14856e090 = (void *)sub_145d52ee0;
    *(ptr_u *)&g_14856e088 = (void *)&g_14856e070;
    *(ptr_u *)&g_14856e098 = (void *)&g_14856e080;
    *(ptr_u *)&g_14856e0a0 = (void *)sub_145d52f50;
    *(ptr_u *)&g_14856e0b0 = (void *)sub_145d52fb0;
    *(ptr_u *)&g_14856e0a8 = (void *)&g_14856e090;
    *(ptr_u *)&g_14856e0b8 = (void *)&g_14856e0a0;
    *(ptr_u *)&g_14856e0c0 = (void *)sub_145d53010;
    *(ptr_u *)&g_14856e0d0 = (void *)sub_145d53070;
    *(ptr_u *)&g_14856e0c8 = (void *)&g_14856e0b0;
    *(ptr_u *)&g_14856e0d8 = (void *)&g_14856e0c0;
    *(ptr_u *)&g_14856e0e0 = (void *)sub_145d530d0;
    *(ptr_u *)&g_14856e0f0 = (void *)sub_145d53130;
    *(ptr_u *)&g_14856e0e8 = (void *)&g_14856e0d0;
    *(ptr_u *)&g_14856e0f8 = (void *)&g_14856e0e0;
    *(ptr_u *)&g_14856e100 = (void *)sub_145d53190;
    *(ptr_u *)&g_14856e110 = (void *)sub_145d531f0;
    *(ptr_u *)&g_14856e108 = (void *)&g_14856e0f0;
    *(ptr_u *)&g_14856e118 = (void *)&g_14856e100;
    *(ptr_u *)&g_14856e120 = (void *)sub_145d53250;
    *(ptr_u *)&g_14856e130 = (void *)sub_145d532b0;
    *(ptr_u *)&g_14856e128 = (void *)&g_14856e110;
    *(ptr_u *)&g_14856e138 = (void *)&g_14856e120;
    *(ptr_u *)&g_14856e140 = (void *)sub_145d53310;
    *(ptr_u *)&g_14856e150 = (void *)sub_145d53370;
    *(ptr_u *)&g_14856e148 = (void *)&g_14856e130;
    *(ptr_u *)&g_14856e158 = (void *)&g_14856e140;
    *(ptr_u *)&g_14856e160 = (void *)sub_145d533d0;
    *(ptr_u *)&g_14856e170 = (void *)sub_145d53430;
    *(ptr_u *)&g_14856e168 = (void *)&g_14856e150;
    *(ptr_u *)&g_14856e178 = (void *)&g_14856e160;
    *(ptr_u *)&g_14856e180 = (void *)sub_145a89340;
    *(ptr_u *)&g_14856e190 = (void *)sub_145ac9640;
    *(ptr_u *)&g_14856e188 = (void *)&g_14856e170;
    *(ptr_u *)&g_14856e198 = (void *)&g_14856e180;
    *(ptr_u *)&g_14856e1a0 = (void *)sub_145ac95c0;
    *(ptr_u *)&g_14856e1b0 = (void *)sub_145ac9710;
    *(ptr_u *)&g_14856e1a8 = (void *)&g_14856e190;
    *(ptr_u *)&g_14856e1b8 = (void *)&g_14856e1a0;
    *(ptr_u *)&g_14856e1c0 = (void *)sub_145ac9690;
    *(ptr_u *)&g_14856e1d0 = (void *)sub_145a6cba0;
    *(ptr_u *)&g_14856e1c8 = (void *)&g_14856e1b0;
    *(ptr_u *)&g_14856e1d8 = (void *)&g_14856e1c0;
    *(ptr_u *)&g_14856e1e0 = (void *)sub_145a6cbf0;
    *(ptr_u *)&g_14856e1e8 = (void *)&g_14856e1d0;
    *(ptr_u *)&g_14856e1f0 = (void *)sub_145a6cb00;
    *(ptr_u *)&g_14856e1f8 = (void *)&g_14856e1e0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14856e1f0;
    *(ptr_u *)&g_14856e200 = (void *)&g_1463f8e60;
    sub_14574eb70(((struct s_1412cfa50_32 *)(&g_14856e208)));
    atexit(sub_14333aaf0);
    *(uint64_u *)&g_14856e250 = 127;
    *(uint64_u *)&g_14856e248 = 0xffffffff00000000;
    *(uint32_u *)&g_14856e258 = 0;
    *(uint32_u *)&g_14856e264 = 1000;
    return 127;
}
