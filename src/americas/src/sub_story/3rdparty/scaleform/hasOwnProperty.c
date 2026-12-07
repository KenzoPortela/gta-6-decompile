#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/hasOwnProperty.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/physics/physics_1422e1bd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d9e20.h"
#include "americas/src/sub_story/game/network/network_144d04290.h"
#include "americas/src/sub_story/game/control/control_144d04460.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1459d2870.h"

uint64_t sub_145e57da0(void)
{
    uint8_t v1, v3;
    uint64_t v2;

    *(uint16_u *)&g_149e30f68 = 202;
    *(uint64_u *)&g_149e30f60 = 0x3c3b2c382c333532;
    atexit(sub_1445d9e20);
    v1 = *(uint8_t *)g_149e30f69;
    *(ptr_u *)&g_149e30f80 = (void *)&g_14678d1bb;
    *(ptr_u *)&g_149e30f88 = "undefined";
    *(ptr_u *)&g_149e30f90 = "null";
    *(ptr_u *)&g_149e30f98 = "void";
    *(ptr_u *)&g_149e30fa0 = "true";
    *(ptr_u *)&g_149e30fa8 = "false";
    *(ptr_u *)&g_149e30fb0 = "boolean";
    *(ptr_u *)&g_149e30fb8 = "number";
    *(ptr_u *)&g_149e30fc0 = "string";
    *(ptr_u *)&g_149e30fc8 = "function";
    *(ptr_u *)&g_149e30fd0 = "object";
    *(ptr_u *)&g_149e30fd8 = "xml";
    *(ptr_u *)&g_149e30fe0 = "unknown";
    *(ptr_u *)&g_149e30fe8 = "hitArea";
    *(ptr_u *)&g_149e30ff0 = (void *)&g_146789c42;
    *(ptr_u *)&g_149e30ff8 = (void *)&g_146789716;
    *(ptr_u *)&g_149e31000 = "NaN";
    *(ptr_u *)&g_149e31008 = "Infinity";
    *(ptr_u *)&g_149e31010 = "-Infinity";
    *(ptr_u *)&g_149e31018 = "[object ";
    *(ptr_u *)&g_149e31020 = (void *)&g_146786217;
    *(ptr_u *)&g_149e31028 = "namespace";
    *(ptr_u *)&g_149e31030 = "global";
    *(ptr_u *)&g_149e31038 = "length";
    *(ptr_u *)&g_149e31040 = "toString";
    *(ptr_u *)&g_149e31048 = "valueOf";
    *(ptr_u *)&g_149e31050 = "Class";
    *(ptr_u *)&g_149e31058 = "Date";
    *(ptr_u *)&g_149e31060 = "activate";
    *(ptr_u *)&g_149e31068 = "added";
    *(ptr_u *)&g_149e31070 = "addedToStage";
    *(ptr_u *)&g_149e31078 = "removed";
    *(ptr_u *)&g_149e31080 = "removedFromStage";
    *(ptr_u *)&g_149e31088 = "deactivate";
    *(ptr_u *)&g_149e31090 = "enterFrame";
    *(ptr_u *)&g_149e31098 = "frameConstructed";
    *(ptr_u *)&g_149e310a0 = "exitFrame";
    *(ptr_u *)&g_149e310a8 = "timer";
    *(ptr_u *)&g_149e310b0 = "timerComplete";
    *(ptr_u *)&g_149e310b8 = "complete";
    if (v1 == 0) {
        *(uint8_t *)g_149e30f69 = 1;
        v2 = 0xfffffffffffffff7;
        v3 = 62;
        do {
            *(uint8_t *)(g_149e30f73 + v2) = *(uint8_t *)(g_149e30f69 + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    *(ptr_u *)&g_149e310c0 = (void *)&g_149e30f6a;
    *(ptr_u *)&g_149e310c8 = "ioError";
    *(ptr_u *)&g_149e310d0 = "socketData";
    *(ptr_u *)&g_149e310d8 = "open";
    *(ptr_u *)&g_149e310e0 = "close";
    *(ptr_u *)&g_149e310e8 = "init";
    *(ptr_u *)&g_149e310f0 = "render";
    *(ptr_u *)&g_149e310f8 = "resize";
    *(ptr_u *)&g_149e31100 = "mouseCursorChange";
    *(ptr_u *)&g_149e31108 = "click";
    *(ptr_u *)&g_149e31110 = "doubleClick";
    *(ptr_u *)&g_149e31118 = "mouseDown";
    *(ptr_u *)&g_149e31120 = "mouseMove";
    *(ptr_u *)&g_149e31128 = "mouseOut";
    *(ptr_u *)&g_149e31130 = "mouseOver";
    *(ptr_u *)&g_149e31138 = "mouseUp";
    *(ptr_u *)&g_149e31140 = "mouseWheel";
    *(ptr_u *)&g_149e31148 = "rollOut";
    *(ptr_u *)&g_149e31150 = "rollOver";
    *(ptr_u *)&g_149e31158 = "keyDown";
    *(ptr_u *)&g_149e31160 = "keyUp";
    *(ptr_u *)&g_149e31168 = "gamePadAnalogChange";
    *(ptr_u *)&g_149e31170 = "update";
    *(ptr_u *)&g_149e31178 = "status";
    *(ptr_u *)&g_149e31180 = "textInput";
    *(ptr_u *)&g_149e31188 = "change";
    *(ptr_u *)&g_149e31190 = "scroll";
    *(ptr_u *)&g_149e311a0 = (void *)sub_144d04290;
    *(ptr_u *)&g_149e311a8 = (void *)&g_146d32e00;
    *(ptr_u *)&g_149e311b0 = "isPrototypeOf";
    *(ptr_u *)&g_149e311b8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_149e311c0 = 576;
    *(uint64_u *)&g_149e311c8 = 0;
    *(ptr_u *)&g_149e311d0 = (void *)sub_1459d2870;
    *(ptr_u *)&g_149e311d8 = (void *)&g_146d32e10;
    *(ptr_u *)&g_149e311e0 = "hasOwnProperty";
    *(ptr_u *)&g_149e311e8 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_149e311f0 = 576;
    *(uint64_u *)&g_149e311f8 = 0;
    *(ptr_u *)&g_149e31200 = (void *)sub_144d04460;
    *(ptr_u *)&g_149e31208 = (void *)&g_146d32e20;
    *(ptr_u *)&g_149e31210 = "propertyIsEnumerable";
    *(ptr_u *)&g_149e31218 = "http://adobe.com/AS3/2006/builtin";
    *(uint32_u *)&g_149e31220 = 576;
    *(uint64_u *)&g_149e31228 = 0;
    return (uint64_t)&g_149e30f6a;
}
