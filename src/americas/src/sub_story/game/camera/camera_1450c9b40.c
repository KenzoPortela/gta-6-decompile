#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1450c9b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402044c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140204900.h"
#include "americas/src/sub_story/game/renderer/renderer_140204980.h"
#include "americas/src/sub_story/game/physics/physics_1402e75d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/streaming/streaming_1403130a0.h"
#include "americas/src/sub_story/game/system/system_140329a70.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/audio/audio_14055eea0.h"
#include "americas/src/sub_story/game/animation/animation_140a1c550.h"
#include "americas/src/sub_story/game/streaming/streaming_141518420.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_14327bf30.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ae380.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd250.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1450c9b40(void)
{
    void *v1;
    uint64_t v2, v3, v5, v6, v7, v8, v10;
    struct s_1450c9b40_32 *v4;
    struct s_1450c9b40_34 *v9;
    uint8_t v11;
    uint32_t local_379c;
    uint128_t local_3798;
    uint8_t local_3780[14092];

    __chkstk();
    if (__builtin_expect(!!(*(uint32_u *)&g_1488cd818 != *(uint32_u *)&g_1488cd814), 0)) {
        if (*(uint32_u *)&g_1484be480 != 0) {
            sub_1450cab10(0);
        }
        if (*(uint32_u *)&g_1484be770 != 0) {
            sub_1450cab10(1);
        }
        if (*(uint32_u *)&g_1484bea60 != 0) {
            sub_1450cab10(2);
        }
        if (*(uint32_u *)&g_1484bed50 != 0) {
            sub_1450cab10(3);
        }
        if (*(uint32_u *)&g_1484bf040 != 0) {
            sub_1450cab10(4);
        }
        if (*(uint32_u *)&g_1484bf330 != 0) {
            sub_1450cab10(5);
        }
        if (*(uint32_u *)&g_1484bf620 != 0) {
            sub_1450cab10(6);
        }
        if (*(uint32_u *)&g_1484bf910 != 0) {
            sub_1450cab10(7);
        }
        if (*(uint32_u *)&g_1484bfc00 != 0) {
            sub_1450cab10(8);
        }
        if (*(uint32_u *)&g_1484bfef0 != 0) {
            sub_1450cab10(9);
        }
        if (*(uint32_u *)&g_1484c01e0 != 0) {
            sub_1450cab10(10);
        }
        if (*(uint32_u *)&g_1484c04d0 != 0) {
            sub_1450cab10(11);
        }
        if (*(uint32_u *)&g_1484c07c0 != 0) {
            sub_1450cab10(12);
        }
        if (*(uint32_u *)&g_1484c0ab0 != 0) {
            sub_1450cab10(13);
        }
        if (*(uint32_u *)&g_1484c0da0 != 0) {
            sub_1450cab10(14);
        }
        if (*(uint32_u *)&g_1484c1090 != 0) {
            sub_1450cab10(15);
        }
        if (*(uint32_u *)&g_1484c1380 != 0) {
            sub_1450cab10(16);
        }
        if (*(uint32_u *)&g_1484c1670 != 0) {
            sub_1450cab10(17);
        }
        if (*(uint32_u *)&g_1484c1960 != 0) {
            sub_1450cab10(18);
        }
        if (*(uint32_u *)&g_1484c1c50 != 0) {
            sub_1450cab10(19);
        }
        v1 = (void *)&g_1484c590b;
        v2 = 0;
        do {
            if ((*(uint8_t *)v1 & 1) != 0 && *(uint8_t *)(v1 - 1) == 1) {
                sub_14327d9e0((uint32_t)v2);
            }
            v1 = v1 + 336;
            v2 = v2 + 1;
        } while (v2 != 84);
        if (*(uint32_u *)&g_1488cd818 != *(uint32_u *)&g_1488cd814) goto L_b25;
    }
    if (*(uint32_u *)&g_1488cd834 == *(uint32_u *)&g_1488cd830) {
        if ((uint32_t)sub_140204900() == 0) {
            return;
        }
    }
L_b25:
    sub_1450cac50();
    v3 = *(int32_u *)&g_14a210d10;
    v4 = *(ptr_u *)&g_149f361d0;
    v5 = *(uint64_u *)&g_14a943aa8;
    *(uint32_u *)&local_3780[80] = 0;
    *(v256_u *)&local_3780[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[184] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[216] = 0;
    *(v256_u *)&local_3780[288] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[320] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[352] = 0;
    *(v256_u *)&local_3780[424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[456] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[488] = 0;
    *(v256_u *)&local_3780[560] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[592] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[624] = 0;
    *(v256_u *)&local_3780[696] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[728] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[760] = 0;
    *(uint32_u *)&local_3780[896] = 0;
    *(v256_u *)&local_3780[864] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[832] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[1032] = 0;
    *(v256_u *)&local_3780[1000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[968] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[1168] = 0;
    *(v256_u *)&local_3780[1136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[1104] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[1304] = 0;
    *(v256_u *)&local_3780[1272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[1240] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[1440] = 0;
    *(v256_u *)&local_3780[1408] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[1376] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[1512] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[1544] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[1576] = 0;
    *(uint32_u *)&local_3780[1712] = 0;
    *(v256_u *)&local_3780[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[1648] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[1848] = 0;
    *(v256_u *)&local_3780[1816] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[1784] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[1984] = 0;
    *(v256_u *)&local_3780[1952] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[1920] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[2120] = 0;
    *(v256_u *)&local_3780[2088] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[2056] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[2256] = 0;
    *(v256_u *)&local_3780[2224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[2192] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[2392] = 0;
    *(v256_u *)&local_3780[2360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[2328] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[2528] = 0;
    *(v256_u *)&local_3780[2496] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[2464] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[2664] = 0;
    *(v256_u *)&local_3780[2632] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[2600] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[2800] = 0;
    *(v256_u *)&local_3780[2768] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[2736] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[2936] = 0;
    *(v256_u *)&local_3780[2904] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[2872] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[3072] = 0;
    *(v256_u *)&local_3780[3040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[3008] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[3208] = 0;
    *(v256_u *)&local_3780[3176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[3144] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[3344] = 0;
    *(v256_u *)&local_3780[3312] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[3280] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[3480] = 0;
    *(v256_u *)&local_3780[3448] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[3416] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[3616] = 0;
    *(v256_u *)&local_3780[3584] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[3552] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[3752] = 0;
    *(v256_u *)&local_3780[3720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[3688] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[3888] = 0;
    *(v256_u *)&local_3780[3856] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[3824] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[4024] = 0;
    *(v256_u *)&local_3780[3992] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[3960] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[4160] = 0;
    *(v256_u *)&local_3780[4128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[4096] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[4296] = 0;
    *(v256_u *)&local_3780[4264] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[4232] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[4432] = 0;
    *(v256_u *)&local_3780[4400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[4368] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[4568] = 0;
    *(v256_u *)&local_3780[4536] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[4504] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[4704] = 0;
    *(v256_u *)&local_3780[4672] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[4640] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[4840] = 0;
    *(v256_u *)&local_3780[4808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[4776] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[4976] = 0;
    *(v256_u *)&local_3780[4944] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[4912] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[5112] = 0;
    *(v256_u *)&local_3780[5080] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[5048] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[5248] = 0;
    *(v256_u *)&local_3780[5216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[5184] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[5384] = 0;
    *(v256_u *)&local_3780[5352] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[5320] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[5520] = 0;
    *(v256_u *)&local_3780[5488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[5456] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[5656] = 0;
    *(v256_u *)&local_3780[5624] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[5592] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[5792] = 0;
    *(v256_u *)&local_3780[5760] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[5728] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[5928] = 0;
    *(v256_u *)&local_3780[5896] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[5864] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[6064] = 0;
    *(v256_u *)&local_3780[6032] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[6000] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[6200] = 0;
    *(v256_u *)&local_3780[6168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[6136] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[6336] = 0;
    *(v256_u *)&local_3780[6304] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[6272] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[6472] = 0;
    *(v256_u *)&local_3780[6440] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[6408] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[6608] = 0;
    *(v256_u *)&local_3780[6576] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[6544] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[6744] = 0;
    *(v256_u *)&local_3780[6712] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[6680] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[6880] = 0;
    *(v256_u *)&local_3780[6848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[6816] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[7016] = 0;
    *(v256_u *)&local_3780[6984] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[6952] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[7152] = 0;
    *(v256_u *)&local_3780[7120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[7088] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[7288] = 0;
    *(v256_u *)&local_3780[7256] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[7224] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[7424] = 0;
    *(v256_u *)&local_3780[7392] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[7360] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[7560] = 0;
    *(v256_u *)&local_3780[7528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[7496] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[7696] = 0;
    *(v256_u *)&local_3780[7664] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[7632] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[7832] = 0;
    *(v256_u *)&local_3780[7800] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[7768] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[7968] = 0;
    *(v256_u *)&local_3780[7936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[7904] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[8104] = 0;
    *(v256_u *)&local_3780[8072] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[8040] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[8240] = 0;
    *(v256_u *)&local_3780[8208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[8176] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[8376] = 0;
    *(v256_u *)&local_3780[8344] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[8312] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[8512] = 0;
    *(v256_u *)&local_3780[8480] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[8448] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[8648] = 0;
    *(v256_u *)&local_3780[8616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[8584] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[8784] = 0;
    *(v256_u *)&local_3780[8752] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[8720] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[8920] = 0;
    *(v256_u *)&local_3780[8888] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[8856] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[9056] = 0;
    *(v256_u *)&local_3780[9024] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[8992] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[9192] = 0;
    *(v256_u *)&local_3780[9160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[9128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[9328] = 0;
    *(v256_u *)&local_3780[9296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[9264] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[9464] = 0;
    *(v256_u *)&local_3780[9432] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[9400] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[9600] = 0;
    *(v256_u *)&local_3780[9568] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[9536] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[9736] = 0;
    *(v256_u *)&local_3780[9704] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[9672] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[9872] = 0;
    *(v256_u *)&local_3780[9840] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[9808] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[10008] = 0;
    *(v256_u *)&local_3780[9976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[9944] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[10144] = 0;
    *(v256_u *)&local_3780[10112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[10080] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[10280] = 0;
    *(v256_u *)&local_3780[10248] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[10216] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[10416] = 0;
    *(v256_u *)&local_3780[10384] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[10352] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[10552] = 0;
    *(v256_u *)&local_3780[10520] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[10488] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[10688] = 0;
    *(v256_u *)&local_3780[10656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[10624] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[10824] = 0;
    *(v256_u *)&local_3780[10792] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[10760] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[10960] = 0;
    *(v256_u *)&local_3780[10928] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[10896] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[11096] = 0;
    *(v256_u *)&local_3780[11064] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[11032] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[11232] = 0;
    *(v256_u *)&local_3780[11200] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[11168] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[11368] = 0;
    *(v256_u *)&local_3780[11336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[11304] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[11504] = 0;
    *(v256_u *)&local_3780[11472] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[11440] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[11640] = 0;
    *(v256_u *)&local_3780[11608] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[11576] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[11776] = 0;
    *(v256_u *)&local_3780[11744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[11712] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[11912] = 0;
    *(v256_u *)&local_3780[11880] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[11848] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[12048] = 0;
    *(v256_u *)&local_3780[12016] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[11984] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[12184] = 0;
    *(v256_u *)&local_3780[12152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[12120] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[12320] = 0;
    *(v256_u *)&local_3780[12288] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[12256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[12456] = 0;
    *(v256_u *)&local_3780[12424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[12392] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[12592] = 0;
    *(v256_u *)&local_3780[12560] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[12528] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[12728] = 0;
    *(v256_u *)&local_3780[12696] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[12664] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[12864] = 0;
    *(v256_u *)&local_3780[12832] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[12800] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[13000] = 0;
    *(v256_u *)&local_3780[12968] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[12936] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[13136] = 0;
    *(v256_u *)&local_3780[13104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[13072] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[13272] = 0;
    *(v256_u *)&local_3780[13240] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[13208] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[13408] = 0;
    *(v256_u *)&local_3780[13376] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[13344] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[13544] = 0;
    *(v256_u *)&local_3780[13512] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[13480] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[13680] = 0;
    *(v256_u *)&local_3780[13648] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[13616] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[13816] = 0;
    *(v256_u *)&local_3780[13784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[13752] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[13952] = 0;
    *(v256_u *)&local_3780[13920] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[13888] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[14056] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3780[14024] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3780[14088] = 0;
    local_3798 = *(uint128_t *)(g_14a94bca0 + v3 * 1840);
    v6 = (uint64_t)local_3780;
    v7 = 0;
    do {
        *(uint64_u *)(v6 + 128) = 0;
        *(v256_u *)(v6 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(v6 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v6 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v6 = v256(0, 0, 0, 0);
        v8 = v4->f0x28_64 + 24;
        *(uint32_u *)(v6 + 4) = (uint32_t)((*(uint64_u *)v8 - v5) >> 5);
        *(uint32_u *)(v6 + 12) = (uint32_t)((*(uint64_u *)v8 - v5) >> 5);
        if ((uint8_t)sub_1450caa00((uint32_t)v7) == 0) goto continue_b26;
        local_379c = v7;
        v9 = (struct s_1450c9b40_34 *)sub_1450ca9b0((uint32_t)v7, &local_379c);
        if (__builtin_expect(!!((v9->f0x11d_8 & 0x10) == 0), 0)) {
            v10 = sub_1450ca970((uint32_t)v7);
            v11 = (uint8_t)sub_1450caab0((uint32_t)v7);
            sub_1402044c0(v9, &local_3798, (uint32_t)v7, local_379c, (uint8_t)v10, v11, v6);
            v4 = *(ptr_u *)&g_149f361d0;
            v5 = *(uint64_u *)&g_14a943aa8;
        }
    continue_b26:
        v6 = v6 + 136;
        v7 = v7 + 1;
    } while (v7 != 104);
    sub_140204980(local_3780);
    return;
}

int8_t sub_1450ca970(int32_t a1)
{
    if (__builtin_expect(!!(a1 < 20), 0)) {
        return (*(uint8_t *)(g_1484a5a20 + ((uint64_t)*(uint32_u *)&g_1484ce0a0 ^ 1) * 0x3ac0 + (int64_t)a1 * 752 + 576) & 4) >> 2;
    }
    return 0;
}

uint64_t sub_1450ca9b0(uint64_t a1, void *a2)
{
    if (__builtin_expect(!!((int32_t)a1 < 20), 0)) {
        *(uint32_u *)a2 = *(int16_u *)(g_1484a5a20 + ((uint64_t)*(uint32_u *)&g_1484ce0a0 ^ 1) * 0x3ac0 + (int64_t)(int32_t)a1 * 752 + 582);
        return sub_1450caa60((uint32_t)a1);
    }
    *(uint32_u *)a2 = a1 - 20;
    return sub_1450caa60((uint32_t)a1);
}

int8_t sub_1450caa00(int32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)*(uint32_u *)&g_1484ce0a0 ^ 1;
    return *(uint64_u *)(a1 < 20 ? (int64_t)a1 * 752 + (v1 * 0x3ac0 + (uint64_t)g_1484a5a20) + 568 : (uint64_t)(uint32_t)(a1 - 20) * 336 + (v1 * 0x8880 + (uint64_t)g_1484acfa0) + 304) != 0;
}

uint64_t sub_1450caa60(int32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)*(uint32_u *)&g_1484ce0a0 ^ 1;
    return a1 < 20 ? (int64_t)a1 * 752 + (uint64_t)g_1484a5a20 + v1 * 0x3ac0 : (uint64_t)(uint32_t)(a1 - 20) * 336 + (v1 * 0x8880 + (uint64_t)g_1484acfa0) + 16;
}

int8_t sub_1450caab0(int32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)*(uint32_u *)&g_1484ce0a0 ^ 1;
    if (__builtin_expect(!!(a1 < 20), 0)) {
        return (*(uint8_t *)(g_1484a5a20 + v1 * 0x3ac0 + (int64_t)a1 * 752 + 576) & 2) >> 1;
    }
    return *(uint64_u *)(g_1484acfa0 + v1 * 0x8880 + (uint64_t)(uint32_t)(a1 - 20) * 336 + 304) != 0;
}

void sub_1450cab10(uint32_t a1)
{
    uint64_t v1, v2, v6, v8;
    int32_t v3, v4;
    void *v5;
    struct s_1450cab10_32 *v7;
    uint32_t v9, v10;
    int16_t v11;

    v1 = (uint64_t)a1 * 752;
    v2 = v1 + (uint64_t)g_1484be481;
    if (((uint32_t)*(uint16_u *)v2 & 0x120) != 0) {
        return;
    }
    v3 = *(uint32_u *)&g_1488cd814;
    v4 = *(uint32_u *)&g_1488cd818;
    if (v4 >= v3) {
        return;
    }
    v5 = (void *)g_1484be240 + v1;
    v6 = *(uint64_u *)(g_1484be478 + v1);
    v7 = (struct s_1450cab10_32 *)((int64_t)v4 * 976 + *(uint64_u *)&g_146b52050);
    v8 = v3 - (int64_t)v4;
    while (v7->f0x340_64 != v6) {
        if (v8 == 1) {
            return;
        }
        v7 = (void *)v7 + 976;
        v8 = v8 - 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1451cd320(v5, v7) == 0), 1)) {
        return;
    }
    v9 = *(uint32_u *)(g_1484c58f8 + (uint64_t)(uint32_t)*(int16_u *)(g_1484be486 + v1) * 336);
    sub_14055f260(v5, v7);
    sub_14055f380(v5, v7, v9);
    v10 = v7->f0x7c_32;
    if (__builtin_expect(!!(!((v10 >> 26) & 1)), 0)) {
        v7->f0x7c_32 = v10 | 0x4000000;
    }
    v11 = *(uint16_u *)(g_1484be484 + v1);
    if (v11 > -1 && (*(uint8_t *)v2 & 8) == 0) {
        *(uint8_t *)(g_1484c590a + (int64_t)v11 * 336) = 3;
    }
    if (*(uint32_u *)v5 != 3) {
        sub_1403130a0(a1, 0); return;
    }
    sub_140312920(a1); return;
}

void sub_1450cac50(void)
{
    uint64_t v1, v2, v3, v4, v11, v15, v16, v20, v21, v26, v27, v32, v33, v34;
    struct s_1450cac50_32 *v5;
    void *v6, *v7, *v17, *v23;
    v256_t v8, v9, v10, v12, v28, v29, v30, v31, v35, v36, v38, v39, v40;
    uint128_t v13, v24, v37, v41;
    uint32_t v14, v19;
    struct s_1450cb0e0_0 *v18;
    struct s_1450caf90_0 *v22;
    int32_t v25;

    v1 = (uint64_t)*(uint32_u *)&g_1484ce0a0 ^ 1;
    v2 = v1 * 0x3ac0;
    v3 = v2 + (uint64_t)&g_1484a5c80;
    v4 = 0;
    v5 = (void *)g_1484a5a20 + v2;
    v6 = (void *)&g_1484be240;
    do {
        v7 = (void *)&g_1484be240 + v4;
        memcpy(v5, v7, 232);
        v8 = *(v256_u *)(g_1484be33e + v4);
        v9 = *(v256_u *)(g_1484be330 + v4);
        v10 = *(v256_u *)(g_1484be360 + v4);
        v11 = *(uint64_u *)(g_1484be3a0 + v4);
        v5->f0xe8_64 = *(uint64_u *)(g_1484be328 + v4);
        *(v256_u *)((void *)v5 + 254) = v8;
        v12 = *(v256_u *)(g_1484be380 + v4);
        *(v256_u *)((void *)v5 + 240) = v9;
        *(v256_u *)((void *)v5 + 288) = v10;
        v5->f0x160_64 = v11;
        *(v256_u *)((void *)v5 + 320) = v12;
        if (__builtin_expect(!!(v7 == v5), 0)) {
            v13 = *(uint128_u *)(g_1484be478 + v4);
            *(uint128_u *)((void *)v5 + 581) = *(uint128_u *)(g_1484be485 + v4);
            *(uint128_u *)((void *)v5 + 568) = v13;
        } else {
            v14 = v5->f0x16c_32;
            if (v14 != 0) {
                v15 = (uint64_t)v14 << 3;
                v16 = 368;
                for (;;) {
                    v17 = (void *)v5 + v16;
                    v18 = *(ptr_u *)v17;
                    if (v18 != NULL) {
                        sub_1450cb0e0(v18, v17);
                    }
                    *(uint64_u *)v17 = 0;
                    if (v16 - v15 != 360) {
                        v16 = v16 + 8;
                    } else {
                        break;
                    }
                }
            }
            v19 = *(uint32_u *)(g_1484be3ac + v4);
            v5->f0x16c_32 = 0;
            if (v19 != 0) {
                if (__builtin_expect(!!(v5->f0x168_32 < v19), 0)) {
                    v5->f0x168_32 = v19;
                }
                v20 = (uint64_t)v19 << 3;
                v21 = 368;
                for (;;) {
                    v22 = *(ptr_u *)(v6 + v21);
                    v23 = (void *)v5 + v21;
                    *(ptr_u *)v23 = v22;
                    if (v22 != NULL) {
                        sub_1450caf90(v22, v23);
                    }
                    if (v21 - v20 != 360) {
                        v21 = v21 + 8;
                    } else {
                        break;
                    }
                }
                v5->f0x16c_32 = v19;
            }
            v24 = *(uint128_u *)(g_1484be478 + v4);
            v25 = *(uint32_u *)(g_1484be520 + v4);
            *(uint128_u *)((void *)v5 + 581) = *(uint128_u *)(g_1484be485 + v4);
            *(uint128_u *)((void *)v5 + 568) = v24;
            v5->f0x2e0_32 = v25;
            if (v25 != 0) {
                memcpy(v3 + v4, (void *)&g_1484be4a0 + v4, (int64_t)v25 << 4);
            }
        }
        v4 = v4 + 752;
        v5 = (void *)v5 + 752;
        v6 = v6 + 752;
    } while (v4 != 0x3ac0);
    v26 = v1 * 0x8880 + (uint64_t)g_1484acfa0;
    v27 = 0;
    do {
        v28 = *(v256_u *)(g_1484c57f0 + v27);
        v29 = *(v256_u *)(g_1484c5830 + v27);
        v30 = *(v256_u *)(g_1484c57d0 + v27);
        v31 = *(v256_u *)(g_1484c5810 + v27);
        v32 = *(uint64_u *)(g_1484c58b8 + v27);
        v33 = v26 + v27;
        *(uint64_u *)v33 = *(uint64_u *)(g_1484c57c0 + v27);
        v34 = *(uint64_u *)(g_1484c58b0 + v27);
        *(v256_u *)(v33 + 48) = v28;
        v35 = *(v256_u *)(g_1484c5850 + v27);
        *(v256_u *)(v33 + 112) = v29;
        v36 = *(v256_u *)(g_1484c5870 + v27);
        *(v256_u *)(v33 + 80) = v31;
        *(v256_u *)(v33 + 16) = v30;
        *(uint64_u *)(v33 + 240) = v34;
        v37 = *(uint128_t *)(g_1484c58f0 + v27);
        *(v256_u *)(v33 + 144) = v35;
        v38 = *(v256_u *)(g_1484c5890 + v27);
        *(v256_u *)(v33 + 176) = v36;
        v39 = *(v256_u *)(g_1484c58c0 + v27);
        *(v256_u *)(v33 + 208) = v38;
        v40 = *(v256_u *)(g_1484c58ce + v27);
        *(uint64_u *)(v33 + 248) = v32;
        *(v256_u *)(v33 + 270) = v40;
        v41 = *(uint128_u *)(g_1484c58fe + v27);
        *(v256_u *)(v33 + 256) = v39;
        *(uint128_t *)(v33 + 304) = v37;
        *(uint128_u *)(v33 + 318) = v41;
        v27 = v27 + 336;
    } while (v27 != 0x8880);
    return;
}
