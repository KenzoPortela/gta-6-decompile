#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8cd10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14170d360.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/renderer/renderer_141ceeb40.h"
#include "americas/src/sub_story/game/peds/peds_141d29870.h"
#include "americas/src/sub_story/game/peds/peds_141d29900.h"
#include "americas/src/sub_story/game/peds/peds_141d29990.h"
#include "americas/src/sub_story/game/peds/peds_141d29a20.h"
#include "americas/src/sub_story/game/task/ai_141d48c20.h"
#include "americas/src/sub_story/game/task/ai_142647470.h"
#include "americas/src/sub_story/game/peds/peds_143a571f0.h"
#include "americas/src/sub_story/game/peds/peds_143a57250.h"
#include "americas/src/sub_story/game/peds/peds_143a57260.h"
#include "americas/src/sub_story/game/peds/peds_143a57270.h"
#include "americas/src/sub_story/game/peds/peds_143a57280.h"
#include "americas/src/sub_story/game/peds/peds_143a57290.h"
#include "americas/src/sub_story/game/peds/peds_143a572a0.h"
#include "americas/src/sub_story/game/peds/peds_143a57d50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_14599ac70.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8ce90.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8cee0.h"
#include "americas/src/sub_story/game/camera/camera_145d9e0f0.h"

int32_t sub_145b8cd10(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1491ad6d0 = 0;
    *(ptr_u *)&g_1491ad6d8 = (void *)sub_140004380;
    *(ptr_u *)&g_1491ad6f8 = (void *)sub_14599ace0;
    *(ptr_u *)&g_1491ad708 = (void *)sub_145d9e0f0;
    *(ptr_u *)&g_1491ad6e0 = (void *)sub_14599ac70;
    *(ptr_u *)&g_14abce390 = (void *)&g_1491ad708;
    *(ptr_u *)&g_1491ad700 = (void *)&g_1491ad6e0;
    *(uint64_u *)&g_1491ad6e8 = v1;
    *(ptr_u *)&g_1491ad710 = (void *)&g_1491ad6f8;
    ((struct class_1465244e0 *)((struct class_1465244e0 *)&g_149e447d0))->ctor();
    atexit(sub_143a571f0);
    sub_145b8ce90();
    *(uint32_u *)&g_1491ad720 = *(uint32_u *)&g_149e447e8;
    *(uint64_u *)&g_149e444c0 = 127;
    *(uint64_u *)&g_149e444b8 = 0xffffffff00000000;
    *(uint32_u *)&g_149e444c8 = 0;
    *(uint32_u *)&g_149e444d4 = 1000;
    ((struct class_146524500 *)((struct class_146524500 *)&g_1491ad740))->ctor();
    atexit(sub_143a57250);
    ((struct class_146524940 *)((struct class_146524940 *)&g_1491ad760))->ctor();
    atexit(sub_143a57260);
    ((struct class_146524d80 *)((struct class_146524d80 *)&g_1491ad7e0))->ctor();
    atexit(sub_143a57270);
    ((struct class_1465251c0 *)((struct class_1465251c0 *)&g_149e440c0))->ctor();
    atexit(sub_143a57280);
    ((struct class_146525600 *)((struct class_146525600 *)&g_1491ad820))->ctor();
    atexit(sub_143a57290);
    ((struct class_146525a40 *)((struct class_146525a40 *)&g_1491ad840))->ctor();
    return atexit(sub_143a572a0);
}
