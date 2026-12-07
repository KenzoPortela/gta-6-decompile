#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142629550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/network/network_140d60ac0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/peds/peds_141758170.h"
#include "americas/src/sub_story/game/network/network_141849450.h"
#include "americas/src/sub_story/game/peds/peds_141883ef0.h"
#include "americas/src/sub_story/game/network/network_1419bce10.h"
#include "americas/src/sub_story/game/peds/peds_141a7c680.h"
#include "americas/src/sub_story/game/camera/camera_141b32940.h"
#include "americas/src/sub_story/game/peds/peds_141baf210.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/task/ai_141d48f60.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/stats/stats_141d96550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f92990.h"
#include "americas/src/sub_story/game/network/network_142263e20.h"
#include "americas/src/sub_story/game/camera/camera_14262ad50.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cce80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_145a4fe80.h"
#include "americas/src/sub_story/game/camera/camera_145ebd6b0.h"

uint64_t sub_142629550(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42,
        v43, v44, v45, v47, v48, v49, v50;
    uint128_t v9, v20, v37, v46;

    *(uint64_u *)&g_1476b9568 = 127;
    *(uint64_u *)&g_1476b9560 = 0xffffffff00000000;
    *(uint32_u *)&g_1476b9570 = 0;
    *(uint32_u *)&g_1476b957c = 1000;
    *(v256_u *)&g_1476b9580 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1476baab8 = (void *)&g_1476baab0;
    *(ptr_u *)&g_1476baab0 = (void *)&g_1476baab0;
    *(uint64_u *)&g_1476baac0 = 0;
    *(ptr_u *)&g_1476b95a8 = (void *)&g_1476baaa0;
    *(ptr_u *)&g_1476baaa0 = (void *)&g_1476b95a0;
    *(ptr_u *)&g_1476b9688 = (void *)&g_1476b95a0;
    *(ptr_u *)&g_1476b95a0 = (void *)&g_1476b9680;
    *(ptr_u *)&g_1476b9768 = (void *)&g_1476b9680;
    *(ptr_u *)&g_1476b9680 = (void *)&g_1476b9760;
    *(ptr_u *)&g_1476b9848 = (void *)&g_1476b9760;
    *(ptr_u *)&g_1476b9760 = (void *)&g_1476b9840;
    *(ptr_u *)&g_1476b9928 = (void *)&g_1476b9840;
    *(ptr_u *)&g_1476b9840 = (void *)&g_1476b9920;
    *(ptr_u *)&g_1476b9a08 = (void *)&g_1476b9920;
    *(ptr_u *)&g_1476b9920 = (void *)&g_1476b9a00;
    *(ptr_u *)&g_1476b9ae8 = (void *)&g_1476b9a00;
    *(ptr_u *)&g_1476b9a00 = (void *)&g_1476b9ae0;
    *(ptr_u *)&g_1476b9bc8 = (void *)&g_1476b9ae0;
    *(ptr_u *)&g_1476b9ae0 = (void *)&g_1476b9bc0;
    *(ptr_u *)&g_1476b9ca8 = (void *)&g_1476b9bc0;
    *(ptr_u *)&g_1476b9bc0 = (void *)&g_1476b9ca0;
    *(ptr_u *)&g_1476b9d88 = (void *)&g_1476b9ca0;
    *(ptr_u *)&g_1476b9ca0 = (void *)&g_1476b9d80;
    *(ptr_u *)&g_1476b9e68 = (void *)&g_1476b9d80;
    *(ptr_u *)&g_1476b9d80 = (void *)&g_1476b9e60;
    *(ptr_u *)&g_1476b9f48 = (void *)&g_1476b9e60;
    *(ptr_u *)&g_1476b9e60 = (void *)&g_1476b9f40;
    *(ptr_u *)&g_1476ba028 = (void *)&g_1476b9f40;
    *(ptr_u *)&g_1476b9f40 = (void *)&g_1476ba020;
    *(ptr_u *)&g_1476ba108 = (void *)&g_1476ba020;
    *(ptr_u *)&g_1476ba020 = (void *)&g_1476ba100;
    *(ptr_u *)&g_1476ba1e8 = (void *)&g_1476ba100;
    *(ptr_u *)&g_1476ba100 = (void *)&g_1476ba1e0;
    *(ptr_u *)&g_1476ba2c8 = (void *)&g_1476ba1e0;
    *(ptr_u *)&g_1476ba1e0 = (void *)&g_1476ba2c0;
    *(ptr_u *)&g_1476ba3a8 = (void *)&g_1476ba2c0;
    *(ptr_u *)&g_1476ba2c0 = (void *)&g_1476ba3a0;
    *(ptr_u *)&g_1476ba488 = (void *)&g_1476ba3a0;
    *(ptr_u *)&g_1476ba3a0 = (void *)&g_1476ba480;
    *(ptr_u *)&g_1476ba568 = (void *)&g_1476ba480;
    *(ptr_u *)&g_1476ba480 = (void *)&g_1476ba560;
    *(ptr_u *)&g_1476ba648 = (void *)&g_1476ba560;
    *(ptr_u *)&g_1476ba560 = (void *)&g_1476ba640;
    *(ptr_u *)&g_1476ba728 = (void *)&g_1476ba640;
    *(ptr_u *)&g_1476ba640 = (void *)&g_1476ba720;
    *(ptr_u *)&g_1476ba808 = (void *)&g_1476ba720;
    *(ptr_u *)&g_1476ba720 = (void *)&g_1476ba800;
    *(ptr_u *)&g_1476ba8e8 = (void *)&g_1476ba800;
    *(ptr_u *)&g_1476ba800 = (void *)&g_1476ba8e0;
    *(ptr_u *)&g_1476ba9c0 = (void *)&g_1476baaa0;
    *(ptr_u *)&g_1476ba9c8 = (void *)&g_1476ba8e0;
    *(ptr_u *)&g_1476baaa8 = (void *)&g_1476ba9c0;
    *(ptr_u *)&g_1476ba8e0 = (void *)&g_1476ba9c0;
    *(uint8_t *)&g_1476baac8 = 0;
    atexit(sub_14262ad50);
    *(uint64_u *)&g_1476baad8 = 127;
    *(uint64_u *)&g_1476baad0 = 0xffffffff00000000;
    *(uint32_u *)&g_1476baae0 = 0;
    *(uint32_u *)&g_1476baaec = 1000;
    *(v256_u *)&g_1476baaf0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1476bbe28 = (void *)&g_1476bbe20;
    *(ptr_u *)&g_1476bbe20 = (void *)&g_1476bbe20;
    *(uint64_u *)&g_1476bbe30 = 0;
    *(ptr_u *)&g_1476bab18 = (void *)&g_1476bbe10;
    *(ptr_u *)&g_1476bbe10 = (void *)&g_1476bab10;
    *(ptr_u *)&g_1476bac48 = (void *)&g_1476bab10;
    *(ptr_u *)&g_1476bab10 = (void *)&g_1476bac40;
    *(ptr_u *)&g_1476bad78 = (void *)&g_1476bac40;
    *(ptr_u *)&g_1476bac40 = (void *)&g_1476bad70;
    *(ptr_u *)&g_1476baea8 = (void *)&g_1476bad70;
    *(ptr_u *)&g_1476bad70 = (void *)&g_1476baea0;
    *(ptr_u *)&g_1476bafd8 = (void *)&g_1476baea0;
    *(ptr_u *)&g_1476baea0 = (void *)&g_1476bafd0;
    *(ptr_u *)&g_1476bb108 = (void *)&g_1476bafd0;
    *(ptr_u *)&g_1476bafd0 = (void *)&g_1476bb100;
    *(ptr_u *)&g_1476bb238 = (void *)&g_1476bb100;
    *(ptr_u *)&g_1476bb100 = (void *)&g_1476bb230;
    *(ptr_u *)&g_1476bb368 = (void *)&g_1476bb230;
    *(ptr_u *)&g_1476bb230 = (void *)&g_1476bb360;
    *(ptr_u *)&g_1476bb498 = (void *)&g_1476bb360;
    *(ptr_u *)&g_1476bb360 = (void *)&g_1476bb490;
    *(ptr_u *)&g_1476bb5c8 = (void *)&g_1476bb490;
    *(ptr_u *)&g_1476bb490 = (void *)&g_1476bb5c0;
    *(ptr_u *)&g_1476bb6f8 = (void *)&g_1476bb5c0;
    *(ptr_u *)&g_1476bb5c0 = (void *)&g_1476bb6f0;
    *(ptr_u *)&g_1476bb828 = (void *)&g_1476bb6f0;
    *(ptr_u *)&g_1476bb6f0 = (void *)&g_1476bb820;
    *(ptr_u *)&g_1476bb958 = (void *)&g_1476bb820;
    *(ptr_u *)&g_1476bb820 = (void *)&g_1476bb950;
    *(ptr_u *)&g_1476bba88 = (void *)&g_1476bb950;
    *(ptr_u *)&g_1476bb950 = (void *)&g_1476bba80;
    *(ptr_u *)&g_1476bbbb8 = (void *)&g_1476bba80;
    *(ptr_u *)&g_1476bba80 = (void *)&g_1476bbbb0;
    *(ptr_u *)&g_1476bbce0 = (void *)&g_1476bbe10;
    *(ptr_u *)&g_1476bbce8 = (void *)&g_1476bbbb0;
    *(ptr_u *)&g_1476bbe18 = (void *)&g_1476bbce0;
    *(ptr_u *)&g_1476bbbb0 = (void *)&g_1476bbce0;
    *(uint8_t *)&g_1476bbe38 = 0;
    atexit(sub_14262adc0);
    *(uint64_u *)&g_1476bbe48 = 127;
    *(uint64_u *)&g_1476bbe40 = 0xffffffff00000000;
    *(uint32_u *)&g_1476bbe50 = 0;
    *(uint32_u *)&g_1476bbe5c = 1000;
    *(v256_u *)&g_1476bbe60 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1476bca18 = (void *)&g_1476bca10;
    *(ptr_u *)&g_1476bca10 = (void *)&g_1476bca10;
    *(uint64_u *)&g_1476bca20 = 0;
    *(ptr_u *)&g_1476bbe88 = (void *)&g_1476bca00;
    *(ptr_u *)&g_1476bca00 = (void *)&g_1476bbe80;
    *(ptr_u *)&g_1476bbf40 = (void *)&g_1476bbe80;
    *(ptr_u *)&g_1476bbe80 = (void *)&g_1476bbf38;
    *(ptr_u *)&g_1476bbff8 = (void *)&g_1476bbf38;
    *(ptr_u *)&g_1476bbf38 = (void *)&g_1476bbff0;
    *(ptr_u *)&g_1476bc0b0 = (void *)&g_1476bbff0;
    *(ptr_u *)&g_1476bbff0 = (void *)&g_1476bc0a8;
    *(ptr_u *)&g_1476bc168 = (void *)&g_1476bc0a8;
    *(ptr_u *)&g_1476bc0a8 = (void *)&g_1476bc160;
    *(ptr_u *)&g_1476bc220 = (void *)&g_1476bc160;
    *(ptr_u *)&g_1476bc160 = (void *)&g_1476bc218;
    *(ptr_u *)&g_1476bc2d8 = (void *)&g_1476bc218;
    *(ptr_u *)&g_1476bc218 = (void *)&g_1476bc2d0;
    *(ptr_u *)&g_1476bc390 = (void *)&g_1476bc2d0;
    *(ptr_u *)&g_1476bc2d0 = (void *)&g_1476bc388;
    *(ptr_u *)&g_1476bc448 = (void *)&g_1476bc388;
    *(ptr_u *)&g_1476bc388 = (void *)&g_1476bc440;
    *(ptr_u *)&g_1476bc500 = (void *)&g_1476bc440;
    *(ptr_u *)&g_1476bc440 = (void *)&g_1476bc4f8;
    *(ptr_u *)&g_1476bc5b8 = (void *)&g_1476bc4f8;
    *(ptr_u *)&g_1476bc4f8 = (void *)&g_1476bc5b0;
    *(ptr_u *)&g_1476bc670 = (void *)&g_1476bc5b0;
    *(ptr_u *)&g_1476bc5b0 = (void *)&g_1476bc668;
    *(ptr_u *)&g_1476bc728 = (void *)&g_1476bc668;
    *(ptr_u *)&g_1476bc668 = (void *)&g_1476bc720;
    *(ptr_u *)&g_1476bc7e0 = (void *)&g_1476bc720;
    *(ptr_u *)&g_1476bc720 = (void *)&g_1476bc7d8;
    *(ptr_u *)&g_1476bc898 = (void *)&g_1476bc7d8;
    *(ptr_u *)&g_1476bc7d8 = (void *)&g_1476bc890;
    *(ptr_u *)&g_1476bc948 = (void *)&g_1476bca00;
    *(ptr_u *)&g_1476bc950 = (void *)&g_1476bc890;
    *(ptr_u *)&g_1476bca08 = (void *)&g_1476bc948;
    *(ptr_u *)&g_1476bc890 = (void *)&g_1476bc948;
    *(uint8_t *)&g_1476bca28 = 0;
    atexit(sub_14262ae30);
    *(uint64_u *)&g_1476bca50 = 0;
    *(v256_u *)&g_1476bca30 = v256(0, 0, 0, 0);
    atexit(sub_14262aee0);
    *(uint64_u *)&g_1476bcb00 = 64;
    *(uint32_u *)&g_1476bcaf0 = 0;
    *(uint128_u *)&g_1476bcae0 = 0;
    *(uint64_u *)&g_1476bcb10 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476bcb10)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476bcea0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476bcea0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476bd230 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476bd230)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476bd5c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476bd5c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476bd950 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476bd950)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476bdce0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476bdce0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476be070 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476be070)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476be400 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476be400)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476be790 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476be790)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476beb20 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476beb20)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476beeb0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476beeb0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476bf240 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476bf240)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476bf5d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476bf5d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476bf960 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476bf960)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476bfcf0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476bfcf0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c0080 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c0080)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c0410 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c0410)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c07a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c07a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c0b30 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c0b30)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c0ec0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c0ec0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c1250 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c1250)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c15e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c15e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c1970 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c1970)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c1d00 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c1d00)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c2090 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c2090)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c2420 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c2420)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c27b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c27b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c2b40 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c2b40)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c2ed0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c2ed0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c3260 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c3260)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c35f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c35f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c3980 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c3980)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c3d10 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c3d10)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c40a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c40a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c4430 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c4430)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c47c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c47c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c4b50 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c4b50)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c4ee0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c4ee0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c5270 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c5270)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c5600 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c5600)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c5990 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c5990)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c5d20 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c5d20)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c60b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c60b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c6440 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c6440)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c67d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c67d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c6b60 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c6b60)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c6ef0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c6ef0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c7280 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c7280)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c7610 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c7610)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c79a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c79a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c7d30 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c7d30)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c80c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c80c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c8450 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c8450)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c87e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c87e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c8b70 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c8b70)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c8f00 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c8f00)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c9290 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c9290)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c9620 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c9620)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c99b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c99b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476c9d40 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476c9d40)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476ca0d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476ca0d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476ca460 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476ca460)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476ca7f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476ca7f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476cab80 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476cab80)) + 8) = 0x8080808080808080;
    atexit(sub_14262afd0);
    *(uint64_u *)&g_1476caf10 = 4;
    *(uint64_u *)&g_1476caf20 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476caf20)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476cc030 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476cc030)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476cd140 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476cd140)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1476ce250 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1476ce250)) + 8) = 0x8080808080808080;
    atexit(sub_14262b0e0);
    *(uint64_u *)&g_1476cf368 = 127;
    *(uint64_u *)&g_1476cf360 = 0xffffffff00000000;
    *(uint32_u *)&g_1476cf370 = 0;
    *(uint32_u *)&g_1476cf37c = 1000;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cf380))->ctor(0xf69a8f81);
    *(ptr_u *)&g_1476cf380 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1476cf3b0 = 0x2710;
    *(uint8_t *)&g_1476cf3b4 = 0;
    v1 = *(uint32_u *)&g_1476cf38c;
    if ((*(uint64_u *)&g_1476cf3a0 | *(uint64_u *)&g_1476cf390) == 0) {
        v2 = *(uint32_u *)&g_1476cf388;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476cf3a8))(&g_1476cf390);
    }
    *(uint32_u *)&g_1476cf3b0 = (uint32_t)sub_141849450(v2 + v1, 0x2710);
    atexit(sub_14262b1f0);
    sub_140438820(&g_1476cf3bc);
    *(uint64_u *)&g_1476cf3d0 = 0x40fc63d740fc63d7;
    *(uint128_u *)&g_1476cf3d8 = 0;
    *(uint32_u *)&g_1476cf3e8 = 0;
    *(uint64_u *)&g_1476cf3f8 = 127;
    *(uint64_u *)&g_1476cf3f0 = 0xffffffff00000000;
    *(uint32_u *)&g_1476cf400 = 0;
    *(uint32_u *)&g_1476cf40c = 1000;
    *(uint64_u *)&g_1476cf460 = 6;
    *(v256_u *)&g_1476cf420 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476cf440 = v256(0, 0, 0, 0);
    atexit(sub_14262b200);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cf4c8))->ctor(0xb576a2e5);
    *(ptr_u *)&g_1476cf4c8 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1476cf4f8 = 0;
    *(uint8_t *)&g_1476cf4fc = 0;
    v3 = *(uint32_u *)&g_1476cf4d4;
    if ((*(uint64_u *)&g_1476cf4e8 | *(uint64_u *)&g_1476cf4d8) == 0) {
        v4 = *(uint32_u *)&g_1476cf4d0;
    } else {
        v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476cf4f0))(&g_1476cf4d8);
    }
    *(uint32_u *)&g_1476cf4f8 = (uint32_t)sub_141849450(v4 + v3, 0);
    atexit(sub_14262b210);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cf500))->ctor(0x5585314c);
    *(ptr_u *)&g_1476cf500 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1476cf530 = 0xafc8;
    *(uint8_t *)&g_1476cf534 = 0;
    v5 = *(uint32_u *)&g_1476cf50c;
    if ((*(uint64_u *)&g_1476cf520 | *(uint64_u *)&g_1476cf510) == 0) {
        v6 = *(uint32_u *)&g_1476cf508;
    } else {
        v6 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476cf528))(&g_1476cf510);
    }
    *(uint32_u *)&g_1476cf530 = (uint32_t)sub_141849450(v6 + v5, 0xafc8);
    atexit(sub_14262b220);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cf538))->ctor(0xb71b0a24);
    *(ptr_u *)&g_1476cf538 = (void *)&g_14652cdd0;
    *(uint32_u *)&g_1476cf568 = 0;
    *(uint8_t *)&g_1476cf56c = 0;
    v7 = *(uint32_u *)&g_1476cf544;
    if ((*(uint64_u *)&g_1476cf558 | *(uint64_u *)&g_1476cf548) == 0) {
        v8 = *(uint32_u *)&g_1476cf540;
    } else {
        v8 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476cf560))(&g_1476cf548);
    }
    ((void (*)(FD_ANYARGS))sub_1419bce10)(v8 + v7,   &v9);
    *(uint32_u *)&g_1476cf568 = v9;
    atexit(sub_14262b230);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cf8d8))->ctor(0x7078468c);
    *(ptr_u *)&g_1476cf8d8 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1476cf908 = 5000;
    *(uint8_t *)&g_1476cf90c = 0;
    v10 = *(uint32_u *)&g_1476cf8e4;
    if ((*(uint64_u *)&g_1476cf8f8 | *(uint64_u *)&g_1476cf8e8) == 0) {
        v11 = *(uint32_u *)&g_1476cf8e0;
    } else {
        v11 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476cf900))(&g_1476cf8e8);
    }
    *(uint32_u *)&g_1476cf908 = (uint32_t)sub_141849450(v11 + v10, 5000);
    atexit(sub_14262b240);
    *(uint64_u *)&g_1476cf918 = 127;
    *(uint64_u *)&g_1476cf910 = 0xffffffff00000000;
    *(uint32_u *)&g_1476cf920 = 0;
    *(uint32_u *)&g_1476cf92c = 1000;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cf9c8))->ctor(0xc148ff1c);
    *(ptr_u *)&g_1476cf9c8 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1476cf9f8 = 10;
    *(uint8_t *)&g_1476cf9fc = 0;
    v12 = *(uint32_u *)&g_1476cf9d4;
    if ((*(uint64_u *)&g_1476cf9e8 | *(uint64_u *)&g_1476cf9d8) == 0) {
        v13 = *(uint32_u *)&g_1476cf9d0;
    } else {
        v13 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476cf9f0))(&g_1476cf9d8);
    }
    *(uint32_u *)&g_1476cf9f8 = (uint32_t)sub_141849450(v13 + v12, 10);
    atexit(sub_14262b250);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cfa00))->ctor(0xa5c1d16d);
    *(ptr_u *)&g_1476cfa00 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1476cfa30 = 0;
    *(uint8_t *)&g_1476cfa34 = 0;
    v14 = *(uint32_u *)&g_1476cfa0c;
    if ((*(uint64_u *)&g_1476cfa20 | *(uint64_u *)&g_1476cfa10) == 0) {
        v15 = *(uint32_u *)&g_1476cfa08;
    } else {
        v15 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476cfa28))(&g_1476cfa10);
    }
    *(uint32_u *)&g_1476cfa30 = (uint32_t)sub_141849450(v15 + v14, 0);
    atexit(sub_14262b260);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cfa38))->ctor(0xe9bcf096);
    *(ptr_u *)&g_1476cfa38 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1476cfa68 = 5000;
    *(uint8_t *)&g_1476cfa6c = 0;
    v16 = *(uint32_u *)&g_1476cfa44;
    if ((*(uint64_u *)&g_1476cfa58 | *(uint64_u *)&g_1476cfa48) == 0) {
        v17 = *(uint32_u *)&g_1476cfa40;
    } else {
        v17 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476cfa60))(&g_1476cfa48);
    }
    *(uint32_u *)&g_1476cfa68 = (uint32_t)sub_141849450(v17 + v16, 5000);
    atexit(sub_14262b270);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cfa70))->ctor(0xa7a4f8dd);
    *(ptr_u *)&g_1476cfa70 = (void *)&g_14652cdd0;
    *(uint32_u *)&g_1476cfaa0 = 0x3dcccccd;
    *(uint8_t *)&g_1476cfaa4 = 0;
    v18 = *(uint32_u *)&g_1476cfa7c;
    if ((*(uint64_u *)&g_1476cfa90 | *(uint64_u *)&g_1476cfa80) == 0) {
        v19 = *(uint32_u *)&g_1476cfa78;
    } else {
        v19 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476cfa98))(&g_1476cfa80);
    }
    ((void (*)(FD_ANYARGS))sub_1419bce10)(v19 + v18,   &v20);
    *(uint32_u *)&g_1476cfaa0 = v20;
    atexit(sub_14262b280);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_1476cf930 = 0;
    }
    *(uint64_u *)&g_1476cfab0 = 0;
    *(uint32_u *)&g_1476cfab8 = 0;
    *(uint128_t *)&g_1476cfac0 = 0;
    *(uint32_u *)&g_1476cfad0 = 0;
    *(uint64_u *)&g_1476cfad8 = 0xffffffffffffffff;
    *(uint32_u *)&g_1476cfae0 = 0;
    *(uint64_u *)&g_1476cfae8 = 0;
    ((struct class_146397430 *)((struct class_146397430 *)&g_1476cfaf0))->ctor();
    *(ptr_u *)&g_1476cfaf0 = (void *)&g_146203c10;
    *(uint32_u *)&g_1476cfca4 = 0;
    *(uint64_u *)&g_1476cfcc8 = 0;
    *(uint32_u *)&g_1476cfcd0 = 0;
    *(uint128_u *)&g_1476cfb18 = 0;
    *(v256_u *)&g_1476cfb30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476cfb44 = v256(0, 0, 0, 0);
    *(uint128_t *)&g_1476cfce0 = 0;
    *(uint128_u *)&g_1476cfcec = 0;
    atexit(sub_14262b290);
    *(uint64_u *)&g_1476cfd00 = 0;
    *(uint32_u *)&g_1476cfd08 = 0;
    *(uint128_t *)&g_1476cfd10 = 0;
    *(uint32_u *)&g_1476cfd20 = 0;
    *(uint64_u *)&g_1476cfd28 = 0xffffffffffffffff;
    *(uint32_u *)&g_1476cfd30 = 0;
    *(uint64_u *)&g_1476cfd38 = 0;
    ((struct class_146397430 *)((struct class_146397430 *)&g_1476cfd40))->ctor();
    *(ptr_u *)&g_1476cfd40 = (void *)&g_146203c10;
    *(uint32_u *)&g_1476cfef4 = 0;
    *(uint64_u *)&g_1476cff18 = 0;
    *(uint32_u *)&g_1476cff20 = 0;
    *(uint128_u *)&g_1476cfd68 = 0;
    *(v256_u *)&g_1476cfd80 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476cfd94 = v256(0, 0, 0, 0);
    *(uint128_t *)&g_1476cff30 = 0;
    *(uint128_u *)&g_1476cff3c = 0;
    atexit(sub_14262b2a0);
    *(uint64_u *)&g_1476cff94 = 0;
    *(uint32_u *)&g_1476cff9c = 0;
    *(uint32_u *)&g_1476cff90 = 64;
    *(uint8_t *)&g_1476d01a0 = 0;
    atexit(sub_14262b2b0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d01a8))->ctor(0x80603fde);
    *(ptr_u *)&g_1476d01a8 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1476d01d8 = 0x2710;
    *(uint8_t *)&g_1476d01dc = 0;
    v21 = *(uint32_u *)&g_1476d01b4;
    if ((*(uint64_u *)&g_1476d01c8 | *(uint64_u *)&g_1476d01b8) == 0) {
        v22 = *(uint32_u *)&g_1476d01b0;
    } else {
        v22 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476d01d0))(&g_1476d01b8);
    }
    *(uint32_u *)&g_1476d01d8 = (uint32_t)sub_141849450(v22 + v21, 0x2710);
    atexit(sub_14262b2e0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d01e0))->ctor(0x85d88a02);
    *(ptr_u *)&g_1476d01e0 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1476d0210 = 5;
    *(uint8_t *)&g_1476d0214 = 0;
    v23 = *(uint32_u *)&g_1476d01ec;
    if ((*(uint64_u *)&g_1476d0200 | *(uint64_u *)&g_1476d01f0) == 0) {
        v24 = *(uint32_u *)&g_1476d01e8;
    } else {
        v24 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476d0208))(&g_1476d01f0);
    }
    *(uint32_u *)&g_1476d0210 = (uint32_t)sub_141849450(v24 + v23, 5);
    atexit(sub_14262b2f0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d0218))->ctor(0x40beb612);
    *(ptr_u *)&g_1476d0218 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1476d0248 = 0x4e20;
    *(uint8_t *)&g_1476d024c = 0;
    v25 = *(uint32_u *)&g_1476d0224;
    if ((*(uint64_u *)&g_1476d0238 | *(uint64_u *)&g_1476d0228) == 0) {
        v26 = *(uint32_u *)&g_1476d0220;
    } else {
        v26 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476d0240))(&g_1476d0228);
    }
    *(uint32_u *)&g_1476d0248 = (uint32_t)sub_141849450(v26 + v25, 0x4e20);
    atexit(sub_14262b300);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cf958))->ctor(0xffee1f76);
    *(ptr_u *)&g_1476cf958 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1476cf988 = 1000;
    *(uint8_t *)&g_1476cf98c = 0;
    v27 = *(uint32_u *)&g_1476cf964;
    if ((*(uint64_u *)&g_1476cf978 | *(uint64_u *)&g_1476cf968) == 0) {
        v28 = *(uint32_u *)&g_1476cf960;
    } else {
        v28 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476cf980))(&g_1476cf968);
    }
    *(uint32_u *)&g_1476cf988 = (uint32_t)sub_141849450(v28 + v27, 1000);
    atexit(sub_14262b310);
    *(uint64_u *)&g_1476cf940 = 127;
    *(uint64_u *)&g_1476cf938 = 0xffffffff00000000;
    *(uint32_u *)&g_1476cf948 = 0;
    *(uint32_u *)&g_1476cf954 = 1000;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cf990))->ctor(0x84bfa7dc);
    *(ptr_u *)&g_1476cf990 = (void *)&g_1465b5c40;
    *(uint32_u *)&g_1476cf9c0 = 0x7530;
    *(uint8_t *)&g_1476cf9c4 = 0;
    v29 = *(uint32_u *)&g_1476cf99c;
    if ((*(uint64_u *)&g_1476cf9b0 | *(uint64_u *)&g_1476cf9a0) == 0) {
        v30 = *(uint32_u *)&g_1476cf998;
    } else {
        v30 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476cf9b8))(&g_1476cf9a0);
    }
    *(uint32_u *)&g_1476cf9c0 = (uint32_t)sub_1451cce80(v30 + v29, 0x7530);
    atexit(sub_14262b320);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d0250))->ctor(0xe1f3faca);
    *(ptr_u *)&g_1476d0250 = (void *)&g_1465b5c40;
    *(uint32_u *)&g_1476d0280 = 5;
    *(uint8_t *)&g_1476d0284 = 0;
    v31 = *(uint32_u *)&g_1476d025c;
    if ((*(uint64_u *)&g_1476d0270 | *(uint64_u *)&g_1476d0260) == 0) {
        v32 = *(uint32_u *)&g_1476d0258;
    } else {
        v32 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476d0278))(&g_1476d0260);
    }
    *(uint32_u *)&g_1476d0280 = (uint32_t)sub_1451cce80(v32 + v31, 5);
    atexit(sub_14262b330);
    *(uint128_u *)&g_1476d02a8 = 0;
    *(uint128_u *)&g_1476d02b4 = 0;
    *(uint64_u *)&g_1476d02c4 = 0xffffffff;
    *(uint8_t *)&g_1476d02cc = 0;
    *(uint16_u *)&g_1476d02ce = 0;
    *(uint64_u *)&g_1476d02d0 = 4;
    atexit(sub_14262b340);
    *(uint64_u *)&g_1476d0290 = 127;
    *(uint64_u *)&g_1476d0288 = 0xffffffff00000000;
    *(uint32_u *)&g_1476d0298 = 0;
    *(uint32_u *)&g_1476d02a4 = 1000;
    sub_145a4fe80();
    atexit(sub_14262b350);
    *(uint64_u *)&g_1476d03a0 = 127;
    *(uint64_u *)&g_1476d0398 = 0xffffffff00000000;
    *(uint32_u *)&g_1476d03a8 = 0;
    *(uint32_u *)&g_1476d03b4 = 1000;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d03c0))->ctor(0x27702a8a);
    *(ptr_u *)&g_1476d03c0 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1476d03f0 = 1000;
    *(uint8_t *)&g_1476d03f4 = 0;
    v33 = *(uint32_u *)&g_1476d03cc;
    if ((*(uint64_u *)&g_1476d03e0 | *(uint64_u *)&g_1476d03d0) == 0) {
        v34 = *(uint32_u *)&g_1476d03c8;
    } else {
        v34 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476d03e8))(&g_1476d03d0);
    }
    *(uint32_u *)&g_1476d03f0 = (uint32_t)sub_141849450(v34 + v33, 1000);
    atexit(sub_14262b5c0);
    *(v256_u *)&g_1476d0438 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d03f8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d0418 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d0454 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1476d0480 = 127;
    *(uint64_u *)&g_1476d0478 = 0xffffffff00000000;
    *(uint32_u *)&g_1476d0488 = 0;
    *(uint32_u *)&g_1476d0494 = 1000;
    sub_14262b5d0();
    atexit(sub_14262b6d0);
    *(uint64_u *)&g_1476d0540 = 0xffffffff00000000;
    *(uint8_t *)&g_1476d0548 = 0;
    *(uint16_u *)&g_1476d054a = 0;
    *(uint8_t *)&g_1476d054c = 0;
    *(uint16_u *)&g_1476d054e = 0;
    *(uint8_t *)&g_1476d0550 = 0;
    *(uint16_u *)&g_1476d0552 = 0;
    *(uint8_t *)&g_1476d0554 = 0;
    *(uint16_u *)&g_1476d0556 = 0;
    *(uint8_t *)&g_1476d0558 = 0;
    *(uint16_u *)&g_1476d055a = 0;
    *(uint8_t *)&g_1476d055c = 0;
    *(uint16_u *)&g_1476d055e = 0;
    *(uint8_t *)&g_1476d0560 = 0;
    *(uint16_u *)&g_1476d0562 = 0;
    *(uint8_t *)&g_1476d0564 = 0;
    *(uint16_u *)&g_1476d0566 = 0;
    *(uint8_t *)&g_1476d0568 = 0;
    *(uint16_u *)&g_1476d056a = 0;
    *(uint8_t *)&g_1476d056c = 0;
    *(uint16_u *)&g_1476d056e = 0;
    *(uint32_u *)&g_1476d0570 = 0;
    memset(&g_1476d0578, 0, 4100);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d1580))->ctor(0xa7b0e870);
    *(ptr_u *)&g_1476d1580 = (void *)&g_14652cdd0;
    *(uint32_u *)&g_1476d15b0 = 0x3d4ccccd;
    *(uint8_t *)&g_1476d15b4 = 0;
    v35 = *(uint32_u *)&g_1476d158c;
    if ((*(uint64_u *)&g_1476d15a0 | *(uint64_u *)&g_1476d1590) == 0) {
        v36 = *(uint32_u *)&g_1476d1588;
    } else {
        v36 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476d15a8))(&g_1476d1590);
    }
    ((void (*)(FD_ANYARGS))sub_1419bce10)(v36 + v35,   &v37);
    *(uint32_u *)&g_1476d15b0 = v37;
    atexit(sub_14262b6f0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d15b8))->ctor(0xc0f47b2d);
    *(ptr_u *)&g_1476d15b8 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1476d15e8 = 500;
    *(uint8_t *)&g_1476d15ec = 0;
    v38 = *(uint32_u *)&g_1476d15c4;
    if ((*(uint64_u *)&g_1476d15d8 | *(uint64_u *)&g_1476d15c8) == 0) {
        v39 = *(uint32_u *)&g_1476d15c0;
    } else {
        v39 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476d15e0))(&g_1476d15c8);
    }
    *(uint32_u *)&g_1476d15e8 = (uint32_t)sub_141849450(v39 + v38, 500);
    atexit(sub_14262b700);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d15f0))->ctor(0x4dc6c90);
    *(ptr_u *)&g_1476d15f0 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1476d1620 = 500;
    *(uint8_t *)&g_1476d1624 = 0;
    v40 = *(uint32_u *)&g_1476d15fc;
    if ((*(uint64_u *)&g_1476d1610 | *(uint64_u *)&g_1476d1600) == 0) {
        v41 = *(uint32_u *)&g_1476d15f8;
    } else {
        v41 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476d1618))(&g_1476d1600);
    }
    *(uint32_u *)&g_1476d1620 = (uint32_t)sub_141849450(v41 + v40, 500);
    atexit(sub_14262b710);
    *(uint64_u *)&g_1476d1638 = 123;
    atexit(sub_14262b720);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d1830))->ctor(0xea5575f1);
    *(ptr_u *)&g_1476d1830 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1476d1860 = 5000;
    *(uint8_t *)&g_1476d1864 = 0;
    v42 = *(uint32_u *)&g_1476d183c;
    if ((*(uint64_u *)&g_1476d1850 | *(uint64_u *)&g_1476d1840) == 0) {
        v43 = *(uint32_u *)&g_1476d1838;
    } else {
        v43 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476d1858))(&g_1476d1840);
    }
    *(uint32_u *)&g_1476d1860 = (uint32_t)sub_141849450(v43 + v42, 5000);
    atexit(sub_14262b730);
    *(uint64_u *)&g_1476d1870 = 127;
    *(uint64_u *)&g_1476d1868 = 0xffffffff00000000;
    *(uint32_u *)&g_1476d1878 = 0;
    *(uint32_u *)&g_1476d1884 = 1000;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148002c70))->ctor(0xe9e6d8d1);
    *(ptr_u *)&g_148002c70 = (void *)&g_14652cdd0;
    *(uint32_u *)&g_148002ca0 = 0x40200000;
    *(uint8_t *)&g_148002ca4 = 0;
    v44 = *(uint32_u *)&g_148002c7c;
    if ((*(uint64_u *)&g_148002c90 | *(uint64_u *)&g_148002c80) == 0) {
        v45 = *(uint32_u *)&g_148002c78;
    } else {
        v45 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148002c98))(&g_148002c80);
    }
    ((void (*)(FD_ANYARGS))sub_1419bce10)(v45 + v44,   &v46);
    *(uint32_u *)&g_148002ca0 = v46;
    atexit(sub_14262b740);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d1908))->ctor(0xa44433e5);
    *(ptr_u *)&g_1476d1908 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1476d1938 = 500;
    *(uint8_t *)&g_1476d193c = 0;
    v47 = *(uint32_u *)&g_1476d1914;
    if ((*(uint64_u *)&g_1476d1928 | *(uint64_u *)&g_1476d1918) == 0) {
        v48 = *(uint32_u *)&g_1476d1910;
    } else {
        v48 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476d1930))(&g_1476d1918);
    }
    *(uint32_u *)&g_1476d1938 = (uint32_t)sub_141849450(v48 + v47, 500);
    atexit(sub_14262b750);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d1940))->ctor(0x27ac4c3c);
    *(ptr_u *)&g_1476d1940 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1476d1970 = 500;
    *(uint8_t *)&g_1476d1974 = 0;
    v49 = *(uint32_u *)&g_1476d194c;
    if ((*(uint64_u *)&g_1476d1960 | *(uint64_u *)&g_1476d1950) == 0) {
        v50 = *(uint32_u *)&g_1476d1948;
    } else {
        v50 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476d1968))(&g_1476d1950);
    }
    *(uint32_u *)&g_1476d1970 = (uint32_t)sub_141849450(v50 + v49, 500);
    atexit(sub_14262b760);
    *(uint128_t *)&g_1476d1990 = 0;
    return ((uint64_t)(((struct class_1462fa850 *)((struct class_1462fa850 *)&g_1476d19a8))->ctor()));
}
