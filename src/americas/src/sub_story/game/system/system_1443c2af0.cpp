#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c2af0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/network/network_141849450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b41c10.h"
#include "americas/src/sub_story/game/audio/audio_141d08850.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/system/system_1443c2fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1443c2af0(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint64_t v21;

    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149c3b7b0))->ctor(0x4930ac1e);
    *(ptr_u *)&g_149c3b7b0 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_149c3b7e0 = 1;
    *(uint8_t *)&g_149c3b7e4 = 0;
    v1 = *(uint32_u *)&g_149c3b7bc;
    if ((*(uint64_u *)&g_149c3b7d0 | *(uint64_u *)&g_149c3b7c0) == 0) {
        v2 = *(uint32_u *)&g_149c3b7b8;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149c3b7d8))(&g_149c3b7c0);
    }
    *(uint32_u *)&g_149c3b7e0 = (uint32_t)sub_141849450(v2 + v1, 1);
    atexit(sub_1443c2fd0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149c3b7e8))->ctor(0x44810709);
    *(ptr_u *)&g_149c3b7e8 = (void *)&g_1465f6d00;
    *(uint64_u *)&g_149c3b818 = 0;
    *(uint8_t *)&g_149c3b820 = 0;
    v3 = *(uint32_u *)&g_149c3b7f4;
    if ((*(uint64_u *)&g_149c3b808 | *(uint64_u *)&g_149c3b7f8) == 0) {
        v4 = *(uint32_u *)&g_149c3b7f0;
    } else {
        v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149c3b810))(&g_149c3b7f8);
    }
    *(uint64_u *)&g_149c3b818 = sub_141b41c10(v4 + v3, 0);
    atexit(sub_1443c2fe0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149c3b830))->ctor(0x654f6579);
    *(ptr_u *)&g_149c3b830 = (void *)&g_1465f6d00;
    *(uint64_u *)&g_149c3b860 = 0xff00ff00ff00ff;
    *(uint8_t *)&g_149c3b868 = 0;
    v5 = *(uint32_u *)&g_149c3b83c;
    if ((*(uint64_u *)&g_149c3b850 | *(uint64_u *)&g_149c3b840) == 0) {
        v6 = *(uint32_u *)&g_149c3b838;
    } else {
        v6 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149c3b858))(&g_149c3b840);
    }
    *(uint64_u *)&g_149c3b860 = sub_141b41c10(v6 + v5, 0xff00ff00ff00ff);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149c3b870))->ctor(0x61ff5ed9);
    *(ptr_u *)&g_149c3b870 = (void *)&g_1465f6d00;
    *(uint64_u *)&g_149c3b8a0 = 0xff00ff00ff00ff;
    *(uint8_t *)&g_149c3b8a8 = 0;
    v7 = *(uint32_u *)&g_149c3b87c;
    if ((*(uint64_u *)&g_149c3b890 | *(uint64_u *)&g_149c3b880) == 0) {
        v8 = *(uint32_u *)&g_149c3b878;
    } else {
        v8 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149c3b898))(&g_149c3b880);
    }
    *(uint64_u *)&g_149c3b8a0 = sub_141b41c10(v8 + v7, 0xff00ff00ff00ff);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149c3b8b0))->ctor(0xfc83a6c);
    *(ptr_u *)&g_149c3b8b0 = (void *)&g_1465f6d00;
    *(uint64_u *)&g_149c3b8e0 = 0xff00ff00ff00ff;
    *(uint8_t *)&g_149c3b8e8 = 0;
    v9 = *(uint32_u *)&g_149c3b8bc;
    if ((*(uint64_u *)&g_149c3b8d0 | *(uint64_u *)&g_149c3b8c0) == 0) {
        v10 = *(uint32_u *)&g_149c3b8b8;
    } else {
        v10 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149c3b8d8))(&g_149c3b8c0);
    }
    *(uint64_u *)&g_149c3b8e0 = sub_141b41c10(v10 + v9, 0xff00ff00ff00ff);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149c3b8f0))->ctor(0x2b9b33);
    *(ptr_u *)&g_149c3b8f0 = (void *)&g_1465f6d00;
    *(uint64_u *)&g_149c3b920 = 0xff00ff00ff00ff;
    *(uint8_t *)&g_149c3b928 = 0;
    v11 = *(uint32_u *)&g_149c3b8fc;
    if ((*(uint64_u *)&g_149c3b910 | *(uint64_u *)&g_149c3b900) == 0) {
        v12 = *(uint32_u *)&g_149c3b8f8;
    } else {
        v12 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149c3b918))(&g_149c3b900);
    }
    *(uint64_u *)&g_149c3b920 = sub_141b41c10(v12 + v11, 0xff00ff00ff00ff);
    atexit(sub_1443c2ff0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149c3b930))->ctor(0x1d41dbfb);
    *(ptr_u *)&g_149c3b930 = (void *)&g_1465f6d00;
    *(uint64_u *)&g_149c3b960 = 0xff00ff00ff00ff;
    *(uint8_t *)&g_149c3b968 = 0;
    v13 = *(uint32_u *)&g_149c3b93c;
    if ((*(uint64_u *)&g_149c3b950 | *(uint64_u *)&g_149c3b940) == 0) {
        v14 = *(uint32_u *)&g_149c3b938;
    } else {
        v14 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149c3b958))(&g_149c3b940);
    }
    *(uint64_u *)&g_149c3b960 = sub_141b41c10(v14 + v13, 0xff00ff00ff00ff);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149c3b970))->ctor(0xe7b3e6e);
    *(ptr_u *)&g_149c3b970 = (void *)&g_1465f6d00;
    *(uint64_u *)&g_149c3b9a0 = 0xff00ff00ff00ff;
    *(uint8_t *)&g_149c3b9a8 = 0;
    v15 = *(uint32_u *)&g_149c3b97c;
    if ((*(uint64_u *)&g_149c3b990 | *(uint64_u *)&g_149c3b980) == 0) {
        v16 = *(uint32_u *)&g_149c3b978;
    } else {
        v16 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149c3b998))(&g_149c3b980);
    }
    *(uint64_u *)&g_149c3b9a0 = sub_141b41c10(v16 + v15, 0xff00ff00ff00ff);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149c3b9b0))->ctor(0xfd849c81);
    *(ptr_u *)&g_149c3b9b0 = (void *)&g_1465f6d00;
    *(uint64_u *)&g_149c3b9e0 = 0xff00ff00ff00ff;
    *(uint8_t *)&g_149c3b9e8 = 0;
    v17 = *(uint32_u *)&g_149c3b9bc;
    if ((*(uint64_u *)&g_149c3b9d0 | *(uint64_u *)&g_149c3b9c0) == 0) {
        v18 = *(uint32_u *)&g_149c3b9b8;
    } else {
        v18 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149c3b9d8))(&g_149c3b9c0);
    }
    *(uint64_u *)&g_149c3b9e0 = sub_141b41c10(v18 + v17, 0xff00ff00ff00ff);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149c3b9f0))->ctor(0xeaca7705);
    *(ptr_u *)&g_149c3b9f0 = (void *)&g_1465f6d00;
    *(uint64_u *)&g_149c3ba20 = 0xff00ff00ff00ff;
    *(uint8_t *)&g_149c3ba28 = 0;
    v19 = *(uint32_u *)&g_149c3b9fc;
    if ((*(uint64_u *)&g_149c3ba10 | *(uint64_u *)&g_149c3ba00) == 0) {
        v20 = *(uint32_u *)&g_149c3b9f8;
    } else {
        v20 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149c3ba18))(&g_149c3ba00);
    }
    *(uint64_u *)&g_149c3ba20 = sub_141b41c10(v20 + v19, 0xff00ff00ff00ff);
    atexit(sub_1443c3030);
    *(uint64_u *)&g_149c3be30 = 127;
    *(uint32_u *)&g_149c3be38 = 0;
    *(uint64_u *)&g_149c3be58 = 127;
    *(uint32_u *)&g_149c3be50 = 0;
    *(uint32_u *)&g_149c3be4c = *(uint32_u *)&g_149c3be50;
    *(uint32_u *)&g_149c3be48 = *(uint32_u *)&g_149c3be4c;
    v21 = 44;
    do {
        *(uint32_u *)(g_149c3be5c + v21) = 0;
        *(uint32_u *)(g_149c3be60 + v21) = 0;
        v21 = v21 + 48;
    } while (v21 != 6188);
    *(uint64_u *)&g_149c3d7b8 = 127;
    *(uint64_u *)&g_149c3d7b0 = 0xffffffff00000000;
    *(uint32_u *)&g_149c3d7c0 = 0;
    *(uint32_u *)&g_149c3d7cc = 1000;
    return 0xffffffff00000000;
}
