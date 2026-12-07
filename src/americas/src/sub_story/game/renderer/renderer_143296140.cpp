#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143296140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6750.h"
#include "americas/src/sub_story/game/physics/physics_1402e95a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14032b490.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6bf0.h"
#include "americas/src/sub_story/game/stats/stats_1404e5860.h"
#include "americas/src/sub_story/game/renderer/renderer_140a1f6f0.h"
#include "americas/src/sub_story/game/control/control_140c1f180.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd83c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a45e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14150ed50.h"
#include "americas/src/sub_story/game/renderer/renderer_141525020.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_143295ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/physics/physics_14338dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a470.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a540.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a630.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a680.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14359aa90.h"
#include "americas/src/sub_story/game/renderer/renderer_14359e9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d9bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439dd5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a073f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a225c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/audio/audio_144e55390.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/audio/audio_144e57ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f52490.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc6c00.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff02e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff03c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffd280.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffd2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5da0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/task/ai_1452ed610.h"
#include "americas/src/sub_story/game/scene/scene_1453830b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463ddb40 *class_1463ddb40::deleting_dtor(uint32_t a2)
{
    sub_1432982f0(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

uint64_t class_1463ddb40__vf9(void)
{
    return 0xe0869c;
}

uint64_t class_1463ddb40::vf23()
{
    uint64_t v1, v3;
    uint8_t v2;
    struct s_143296180_32 *v4;
    struct s_144ff03c0_16 *v5;

    sub_144ff02e0(((struct class_1463dd760 *)(this)), 66, ((uint64_t)(sub_143297500)), 0, 0);
    v1 = this->f0xc_32;
    v2 = 1;
    v3 = (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)g_1497dfe58 + v1 * 24 + 528;
    v4 = ((struct s_143296180_32 *)(*(ptr_u *)v3));
    if (v4->f0x24_32 == 0) {
        v5 = (struct s_144ff03c0_16 *)(v1 * 3);
    } else {
        v5 = (struct s_144ff03c0_16 *)((int32_t (*)(FD_ANYARGS))sub_1451005c0)(0);
        if ((uint32_t)(uint64_t)v5 != 0) {
            v5 = (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 67, ((uint64_t)(sub_143297510)), 1, 0);
            v4 = ((struct s_143296180_32 *)(*(ptr_u *)v3));
            v2 = 0;
        }
    }
    if (v4->f0x144_32 != 0) {
        v5 = (struct s_144ff03c0_16 *)((int32_t (*)(FD_ANYARGS))sub_1451005c0)(1);
        if (__builtin_expect(!!((uint32_t)(uint64_t)v5 != 0), 1)) {
            v5 = (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 68, ((uint64_t)(sub_143297520)), v2, 0);
            v4 = ((struct s_143296180_32 *)(*(ptr_u *)v3));
            v2 = 0;
        }
    }
    if (v4->f0x1a4_32 != 0) {
        v5 = (struct s_144ff03c0_16 *)((int32_t (*)(FD_ANYARGS))sub_1451005c0)(4);
        if (__builtin_expect(!!((uint32_t)(uint64_t)v5 != 0), 1)) {
            v5 = (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 70, ((uint64_t)(sub_143297530)), v2, 0);
            v4 = ((struct s_143296180_32 *)(*(ptr_u *)v3));
            v2 = 0;
        }
    }
    if (v4->f0x234_32 != 0) {
        v5 = (struct s_144ff03c0_16 *)((int32_t (*)(FD_ANYARGS))sub_1451005c0)(5);
        if (__builtin_expect(!!((uint32_t)(uint64_t)v5 != 0), 1)) {
            v5 = (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 73, ((uint64_t)(sub_143297540)), v2, 0);
            v4 = ((struct s_143296180_32 *)(*(ptr_u *)v3));
            v2 = 0;
        }
    }
    if (v4->f0x1d4_32 != 0) {
        v5 = (struct s_144ff03c0_16 *)((int32_t (*)(FD_ANYARGS))sub_1451005c0)(6);
        if (__builtin_expect(!!((uint32_t)(uint64_t)v5 != 0), 1)) {
            v5 = (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 71, ((uint64_t)(sub_143297550)), v2, 0);
            v4 = ((struct s_143296180_32 *)(*(ptr_u *)v3));
            v2 = 0;
        }
    }
    if (v4->f0x414_32 != 0) {
        v5 = (struct s_144ff03c0_16 *)((int32_t (*)(FD_ANYARGS))sub_1451005c0)(7);
        if (__builtin_expect(!!((uint32_t)(uint64_t)v5 != 0), 1)) {
            v5 = (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 75, ((uint64_t)(sub_143297560)), v2, 0);
            v4 = ((struct s_143296180_32 *)(*(ptr_u *)v3));
        }
    }
    if (v4->f0x24_32 != 0) {
        v5 = (struct s_144ff03c0_16 *)((int32_t (*)(FD_ANYARGS))sub_1451005c0)(0);
        if (__builtin_expect(!!((uint32_t)(uint64_t)v5 != 0), 1)) {
            v5 = (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 67, ((uint64_t)(sub_143297570)), 0, 0);
            v4 = ((struct s_143296180_32 *)(*(ptr_u *)v3));
        }
    }
    if (v4->f0x144_32 != 0) {
        v5 = (struct s_144ff03c0_16 *)((int32_t (*)(FD_ANYARGS))sub_1451005c0)(1);
        if (__builtin_expect(!!((uint32_t)(uint64_t)v5 != 0), 1)) {
            v5 = (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 68, ((uint64_t)(sub_143297580)), 0, 0);
            v4 = ((struct s_143296180_32 *)(*(ptr_u *)v3));
        }
    }
    if (v4->f0x1a4_32 != 0) {
        v5 = (struct s_144ff03c0_16 *)((int32_t (*)(FD_ANYARGS))sub_1451005c0)(4);
        if (__builtin_expect(!!((uint32_t)(uint64_t)v5 != 0), 1)) {
            v5 = (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 70, ((uint64_t)(sub_143297590)), 0, 0);
            v4 = ((struct s_143296180_32 *)(*(ptr_u *)v3));
        }
    }
    if (v4->f0x234_32 != 0) {
        v5 = (struct s_144ff03c0_16 *)((int32_t (*)(FD_ANYARGS))sub_1451005c0)(5);
        if (__builtin_expect(!!((uint32_t)(uint64_t)v5 != 0), 1)) {
            v5 = (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 73, ((uint64_t)(sub_1432975a0)), 0, 0);
            v4 = ((struct s_143296180_32 *)(*(ptr_u *)v3));
        }
    }
    if (v4->f0x1d4_32 != 0) {
        v5 = (struct s_144ff03c0_16 *)((int32_t (*)(FD_ANYARGS))sub_1451005c0)(6);
        if (__builtin_expect(!!((uint32_t)(uint64_t)v5 != 0), 1)) {
            v5 = (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 71, ((uint64_t)(sub_1432975b0)), 0, 0);
            v4 = ((struct s_143296180_32 *)(*(ptr_u *)v3));
        }
    }
    if (v4->f0x414_32 != 0) {
        v5 = (struct s_144ff03c0_16 *)((int32_t (*)(FD_ANYARGS))sub_1451005c0)(7);
        if (__builtin_expect(!!((uint32_t)(uint64_t)v5 != 0), 1)) {
            v5 = (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 75, ((uint64_t)(sub_1432975c0)), 0, 0);
        }
    }
    return (uint64_t)v5;
}

void sub_143296470(void)
{
    void *v1, *v3;
    struct s_145003f30_0 *v2;
    uint64_t v4, v5, v6, v7;
    struct s_143296470_44 *v8;
    struct s_143296470_45 *v9;
    struct s_143296470_36 *v10;
    uint8_t local_20[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)v1 + 4792)));
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v4)), 36);
    sub_1435a08c0();
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v4)));
    sub_1439dd5d0();
    sub_143355630();
    sub_14150ed50();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453fa0a0(((struct s_140004430_0 *)(*(uint64_u *)v4)));
    v5 = sub_1404b6bf0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v4)), 41);
    sub_143a07f30(((struct s_140f6d430_0 *)(*(uint64_u *)&g_1492e32c8)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v4)));
    sub_144e55390((uint32_t)v5, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f9fa0(((struct s_140004430_0 *)(*(uint64_u *)v4)));
    v6 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_145003f30(v2, v6);
    sub_143a225c0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453fa0a0(((struct s_140004430_0 *)(*(uint64_u *)v4)));
    sub_14013a5d0(1, 1);
    sub_145003f30(v2, v6);
    v7 = sub_1404b6bf0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_149188b68));
    if (v8 != NULL) {
        v9 = (struct s_143296470_45 *)v8->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v10 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
            *(uint16_u *)&local_20[4] = v8->f0x1c_16;
            *(uint32_u *)local_20 = v8->f0x18_32;
            v10->f0x121a4_8 = 1;
            sub_144dbce00(v10, 0, v9, ((struct s_140037f30_1 *)(local_20)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v4)), 36);
    sub_145003f30(v2, v6);
    sub_1439dbbf0();
    sub_14338dc20();
    sub_144e55390((uint32_t)v7, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v4)));
    sub_145005030(63);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f9fa0(((struct s_140004430_0 *)(*(uint64_u *)v4))); return;
}

int8_t sub_143296760(void)
{
    return *(uint8_t *)&g_148564307;
}

int8_t sub_143296770(uint8_t a1)
{
    return *(uint8_t *)(g_148564338 + a1);
}

uint64_t sub_143296780(struct s_143296780_0 *a1, struct s_143296780_1 *a2, struct s_143296780_2 *a3, struct s_143296780_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    struct s_143296780_34 *v1;
    uint64_t v2, v13, v16, v19, v31, v32, v34, v35, v41, v42, v48, v51, v52, v54, v55, v57, v58;
    struct s_143296780_36 *v3, *v6;
    struct s_143296780_37 *v4;
    struct s_143296780_38 *v5;
    void *v7, *v8, *v17, *v18, *v20, *v21, *v22, *v23, *v24, *v25, *v27, *v36, *v43;
    uint8_t v9, v33, v37, v38, v40, v49, v50;
    uint16_t v10, v53, v59;
    uint32_t v11, v26, v39, v44, v45, v56, v60;
    struct s_143296780_40 *v12;
    struct s_143296780_41 *v14, *v15;
    float v28, v29;
    uint128_t v30;
    struct s_143296780_1 *v46;
    struct s_143296780_42 *v47;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[48];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140032520_39 *)(*(ptr_u *)&g_147c177f0));
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v1 != NULL) {
        if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_88 = 0xffffffff;
            *(uint16_u *)&local_88[4] = 0xffff;
            sub_144dbce00(v3, 0, v1, ((struct s_140037f30_1 *)(local_88)), 257);
        }
    }
    if (a2 != NULL) {
        v4 = (struct s_143296780_37 *)a2->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_88[4] = a2->f0x1c_16;
            *(uint32_u *)local_88 = a2->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v4, ((struct s_140037f30_1 *)(local_88)), 270);
        }
    }
    if (a3 != NULL) {
        v5 = (struct s_143296780_38 *)a3->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_88[4] = a3->f0x1c_16;
            *(uint32_u *)local_88 = a3->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v5, ((struct s_140037f30_1 *)(local_88)), 271);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    *(ptr_u *)local_88 = a2;
    sub_1450a5da0(v6, a2 != NULL, local_88, a3, 0, 0, 0, 0);
    v7 = ((char *)((void *)a1)) + 1816;
    v8 = ((char *)((void *)v3)) + 0x12338;
    if ((((uint128_t)a1->f0x728_64 ^ (uint128_t)v3->f0x12348_64) | (*(uint128_u *)v7 ^ *(uint128_u *)v8)) != 0) {
        v3->f0x12348_64 = a1->f0x728_64;
        *(uint128_u *)v8 = *(uint128_u *)v7;
        v3->f0x12520_64 = ((uint32_t)((((uint128_t)v3->f0x12348_64 ^ (uint128_t)v3->f0x123c8_64) | (*(uint128_u *)v8 ^ *(uint128_u *)(((char *)((void *)v3)) + 0x123b8))) != 0) << 27) | (v3->f0x12520_64 & 0xfffffffff7ffffff);
    }
    if (v3->f0x1237d_8 != 5) {
        v3->f0x1237d_8 = 5;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 5) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    }
    v9 = *(uint8_t *)&g_14a9583d8;
    if (v3->f0x1236c_8 != v9) {
        v3->f0x1236c_8 = v9;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v9) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v10 = *(uint16_u *)&g_149c3d7e8;
    v11 = a6;
    if (v3->f0x12378_16 != v10) {
        v3->f0x12378_16 = v10;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    local_8c = v3->f0x12368_32;
    v12 = (struct s_143296780_40 *)sub_144f52490(v11);
    sub_1454793f0(((struct s_1414a06d0_50 *)(v12->f0x0_64)), v3, v12->f0xc_8, 0);
    if (a4 != NULL) {
        if (v3->f0x12330_64 != (uint64_t)a4) {
            v3->f0x12330_64 = (uint64_t)a4;
            v13 = v3->f0x12520_64;
            v3->f0x12520_64 = v3->f0x123b0_64 == (uint64_t)a4 ? v13 & 0xfffffff37f46ffff : v13 | 0x800000000;
        }
        v14 = (struct s_143296780_41 *)a4->f0x8_64;
        v15 = (struct s_143296780_41 *)v3->f0x12328_64;
        if (v15 != v14) {
            if (v15 == NULL) {
                v16 = 0x700001f0ff;
            } else {
                v17 = (void *)v15->f0x30_64;
                v18 = (void *)v14->f0x30_64;
                if (__builtin_expect(!!(((v18 == NULL) | (v17 == NULL)) != 0 || *(uint64_u *)v17 != *(uint64_u *)v18 || v14->f0x50_8 != v15->f0x50_8), 0)) {
                    v19 = 4113;
                } else {
                    v19 = 0;
                }
                v20 = (void *)v15->f0x38_64;
                v21 = (void *)v14->f0x38_64;
                if (((v21 == NULL) | (v20 == NULL)) != 0 || *(uint64_u *)v20 != *(uint64_u *)v21 || v14->f0x51_8 != v15->f0x51_8) {
                    v19 = v19 | 0x2022;
                }
                v22 = (void *)v15->f0x40_64;
                v23 = (void *)v14->f0x40_64;
                if (((v23 == NULL) | (v22 == NULL)) != 0 || *(uint64_u *)v22 != *(uint64_u *)v23 || v14->f0x52_8 != v15->f0x52_8) {
                    v19 = v19 | 0x4044;
                }
                v24 = (void *)v15->f0x48_64;
                v25 = (void *)v14->f0x48_64;
                if (((v25 == NULL) | (v24 == NULL)) != 0 || *(uint64_u *)v24 != *(uint64_u *)v25 || v14->f0x53_8 != v15->f0x53_8) {
                    v19 = v19 | 0x8088;
                }
                v16 = v19 | 0x10000;
            }
            v3->f0x12328_64 = (uint64_t)v14;
            v3->f0x12520_64 = v3->f0x12520_64 | v16;
        }
    }
    v26 = *(uint32_u *)&g_147c17754;
    *(ptr_u *)&local_88[32] = a4;
    if (__builtin_expect(!!(v26 != 0), 0)) {
        v27 = *(ptr_u *)&g_147c17758;
        v28 = a1->f0x724_f32 + 0.5f;
        v29 = a1->f0x6f4_f32 * 1024.0f;
        *(ptr_u *)&local_88[40] = ((char *)(v27)) + ((uint64_t)v26 << 1);
        *(uint64_u *)&local_88[24] = *(uint64_u *)&g_147c17738;
        __unknown("unlifted vcvtps2ph",   v29 / (float)(int64_t)(uint64_t)f32_to_i32_trunc(v28),   &v30);
        local_90 = v30;
        do {
            v31 = (uint64_t)*(uint16_u *)v27 * 240;
            v32 = *(uint64_u *)&local_88[24] + v31;
            v33 = *(uint8_t *)(v32 + 233);
            a2 = (struct s_143296780_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | v33);
            v34 = sub_144ffd280(*(uint64_u *)(v32 + 48), (uint32_t)(uint64_t)a2, a5, a7);
            if ((uint8_t)v34 != 0 || (v33 & 0x40) != 0) goto continue_b71;
            v35 = v31 + *(uint64_u *)&local_88[24];
            if (*(uint32_u *)(v35 + 188) == 0 || (a8 != 0 && (*(uint8_t *)(v35 + 234) & 4) != 0)) goto continue_b71;
            v36 = (void *)(v35 + 232);
            v37 = *(uint8_t *)v36;
            a2 = (struct s_143296780_1 *)(uint64_t)*(uint32_u *)(v35 + 116);
            v38 = *(uint8_t *)(v35 + (221 - (uint64_t)((v37 & 0x20) == 0)));
            v39 = *(uint8_t *)(v35 + 227);
            if (v3->f0x12368_32 == v39) {
                v40 = v37;
            } else {
                v3->f0x12368_32 = v39;
                v41 = ((uint32_t)(v3->f0x123e8_32 != v39) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
                v3->f0x12520_64 = v41;
                v40 = *(uint8_t *)v36;
            }
            v42 = (uint64_t)v38 << 1;
            if ((v40 & 0x20) != 0) {
                v43 = (void *)(v35 + 219);
                if (*(uint8_t *)v43 == 0) goto continue_b71;
                v44 = 0;
                do {
                    v45 = v44 + 1;
                    sub_144ffd2a0(((struct s_14007c4d0_32 *)(local_88)), *(uint32_u *)(v35 + 172), v45, 1.0f, (uint16_t)local_90, v38);
                    sub_144da1210(((struct s_14005d3e0_34 *)(v3)), ((struct s_140121c70_1 *)(local_88)), 4, 0);
                    sub_144f54050(v3, v42, a2, 0);
                    if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0) goto continue_b64;
                    if ((uint8_t)sub_144e88f60(v3) == 0) goto continue_b64;
                    v46 = (struct s_143296780_1 *)v3->f0x12198_64;
                    while ((v46->f0x0_32 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v46, 0, 1);
                    }
                    sub_140056cb0(v3, __noarg, __noarg);
                continue_b64:
                    v44 = v45;
                } while (v44 < *(uint8_t *)v43);
            } else {
                sub_144ffd2a0(((struct s_14007c4d0_32 *)(local_88)), *(uint32_u *)(v35 + 172), 0, 1.0f, (uint16_t)local_90, v38);
                sub_144da1210(((struct s_14005d3e0_34 *)(v3)), ((struct s_140121c70_1 *)(local_88)), 4, 0);
                sub_144f54050(v3, v42, a2, 0);
                if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0) goto continue_b71;
                if ((uint8_t)sub_144e88f60(v3) == 0) goto continue_b71;
                a2 = (struct s_143296780_1 *)v3->f0x12198_64;
                while ((a2->f0x0_32 & 0xe000000) != 0x2000000) {
                    sub_140037a50(a2, 0, 1);
                }
                sub_140056cb0(v3, __noarg, __noarg);
            }
        continue_b71:
            v27 = ((char *)(v27)) + 2;
        } while ((uint64_t)v27 != *(uint64_u *)&local_88[40]);
    }
    v47 = (struct s_143296780_42 *)v3->f0x12748_64;
    v48 = *(uint64_u *)&local_88[32];
    if (__builtin_expect(!!(v47 != NULL), 0)) {
        v49 = v47->f0xa_8;
        if ((v49 & 0xf) == 0) {
            v47 = (struct s_143296780_42 *)(uint64_t)v49;
        } else {
            if (__builtin_expect(!!((v49 & 1) != 0), 0)) {
                v50 = v3->f0x12750_8;
                if (v3->f0x1236c_8 != v50) {
                    v3->f0x1236c_8 = v50;
                    v51 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123ec_8 == v50), 0)) {
                        v52 = v51 & 0xfffffffffff7ffff;
                    } else {
                        v52 = v51 | 0x80000;
                    }
                    v3->f0x12520_64 = v52;
                }
            }
            if ((v49 & 2) != 0) {
                v53 = v3->f0x12752_16;
                if (v3->f0x1236e_16 != v53) {
                    v3->f0x1236e_16 = v53;
                    v54 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123ee_16 == v53), 0)) {
                        v55 = v54 & 0xffffffffffefffff;
                    } else {
                        v55 = v54 | 0x100000;
                    }
                    v3->f0x12520_64 = v55;
                }
            }
            if (__builtin_expect(!!((v49 & 8) != 0), 1)) {
                v56 = v3->f0x12758_32;
                if (v3->f0x12368_32 != v56) {
                    v3->f0x12368_32 = v56;
                    v57 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123e8_32 == v56), 0)) {
                        v58 = v57 & 0xfffffffffdffffff;
                    } else {
                        v58 = v57 | 0x2000000;
                    }
                    v3->f0x12520_64 = v58;
                }
            }
            if ((v49 & 4) == 0) {
                v47 = (struct s_143296780_42 *)(uint64_t)v49;
            } else {
                v59 = v3->f0x12754_16;
                if (v3->f0x12378_16 == v59) {
                    v47 = (struct s_143296780_42 *)(uint64_t)v59;
                } else {
                    v3->f0x12378_16 = v59;
                    v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                    v47 = (struct s_143296780_42 *)(uint64_t)v59;
                }
            }
        }
    }
    v60 = local_8c;
    v3->f0x12748_64 = 0;
    if (v3->f0x12368_32 != v60) {
        v3->f0x12368_32 = v60;
        v47 = (struct s_143296780_42 *)(((uint32_t)(v3->f0x123e8_32 != v60) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff));
        v3->f0x12520_64 = (uint64_t)v47;
    }
    if (v3->f0x1237d_8 != 4) {
        v3->f0x1237d_8 = 4;
        v47 = (struct s_143296780_42 *)(((uint32_t)(v3->f0x123fd_8 != 4) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff));
        v3->f0x12520_64 = (uint64_t)v47;
    }
    v3->f0x1237c_8 = 0;
    if (v48 != 0) {
        if (v3->f0x12330_64 != 0) {
            v3->f0x12330_64 = 0;
            v47 = (struct s_143296780_42 *)v3->f0x12520_64;
            v3->f0x12520_64 = v3->f0x123b0_64 != 0 ? (uint64_t)v47 | 0x480b90000 : (uint64_t)v47 & 0xfffffff37f46ffff;
        }
    }
    return (uint64_t)v47;
}

void sub_143297080(void *a1, uint8_t a2)
{
    bool v1;
    void *v2, *v4, *v6, *v8, *v9, *v10;
    uint64_t v3, v7;
    uint32_t v5;

    sub_144ff48c0();
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451005c0)(0)   == 0;
    if (!v1) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452ed8f0)(0)   != 0) {
            sub_14359aa90(67);
            sub_14359a680();
        }
    }
    sub_1400c4de0(0);
    sub_144fc6c00();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 4776;
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v3)), 0);
    v4 = ((char *)(a1)) + 2000;
    v5 = (uint32_t)(uint8_t)((uint32_t)1 << (a2 & 0x1f)) | 0x100;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = (void *)*(uint64_t __seg_gs *)0x58;
    v7 = *(uint64_u *)v6 + 4756;
    v8 = ((char *)(v4)) + (uint64_t)*(uint8_t *)v7 * 1840;
    sub_145003ee0(((struct s_140031a00_35 *)(v8)), __noarg);
    sub_143297220(a1, v5, 0);
    v9 = ((char *)(a1)) + 0x2bc0;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = ((char *)(v9)) + (uint64_t)*(uint8_t *)v7 * 1840;
    sub_145003ee0(((struct s_140031a00_35 *)(v10)), __noarg);
    sub_143297220(a1, v5, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v3)));
    sub_1400c4de0(1);
    if ((((uint8_t)sub_1452ed8f0() ^ 1) | v1) == 0) {
        sub_14359aa90(0xffffffff);
        sub_14359a6b0();
    }
    sub_144ff4930(); return;
}

void sub_143297220(void *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v5, v6, v7;
    uint32_t v2, v8;
    void *v3, *v4, *v9;
    uint8_t v10;
    uint32_t local_50;

    v1 = *(uint64_u *)&g_1498e6410;
    if ((uint8_t)sub_143295e80(a3) != 0) {
        return;
    }
    v2 = *(uint32_u *)&g_147c17754;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_147c17738;
    v4 = *(ptr_u *)&g_147c17758;
    v5 = (uint64_t)v2 << 1;
    local_50 = 0x7fffffff;
    v6 = 0;
    v7 = a2;
    v8 = 0x7fffffff;
    do {
        v9 = ((char *)(v3)) + (uint64_t)*(uint16_u *)(((char *)(v4)) + v6) * 240;
        if (*(uint32_u *)(((char *)(v9)) + 12) == 0) goto continue_b8;
        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v9)) + 233);
        if ((uint8_t)sub_144ffd280(*(uint64_u *)(((char *)(v9)) + 48), v7, v1, a3) != 0) goto continue_b8;
        v10 = *(uint8_t *)(((char *)(v9)) + 228);
        if (v8 != v10) {
            sub_144e57ff0(v10, 0);
            local_50 = v10;
            v8 = v10;
        }
        sub_140a1f6f0(((uint64_t)(a1)), ((struct s_140a1f6f0_1 *)(v9)), 0xffffffff, (uint32_t)a2, 1);
        v7 = __clobbered_rdx;
    continue_b8:
        v6 = v6 + 2;
    } while (v5 != v6);
    return;
}

void sub_143297300(uint32_t a1)
{
    uint64_t v1, v2;
    uint8_t local_88[16];

    sub_144ff4a70(((struct s_144ff4a70_0 *)(local_88)));
    *(ptr_u *)&local_88[8] = (void *)sub_145383100;
    v1 = (uint32_t)sub_1450e52e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312))), 35);
    v2 = (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)g_1497dfe58 + (uint64_t)a1 * 24 + 528;
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v2 + 528)), 3, 1, v1, 1, 0xffffffff, ((uint64_t)(local_88)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v2 + 576)), 3, 1, v1, 1, 0xffffffff, ((uint64_t)(local_88)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v2 + 624)), 3, 1, v1, 1, 0xffffffff, ((uint64_t)(local_88)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v2 + 672)), 3, 1, v1, 1, 0xffffffff, ((uint64_t)(local_88)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v2 + 720)), 3, 1, v1, 1, 0xffffffff, ((uint64_t)(local_88)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v2 + 768)), 3, 1, v1, 1, 0xffffffff, ((uint64_t)(local_88)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v2 + 816)), 3, 1, v1, 1, 0xffffffff, ((uint64_t)(local_88)), 0);
    sub_144e55d80(1.0f);
    return;
}

int8_t sub_143297500(struct s_140369a80_0 *a1)
{
    return sub_1432982c0(a1);
}

int8_t sub_143297510(struct s_143298200_0 *a1, uint8_t a2)
{
    return sub_143298200(a1, a2);
}

int8_t sub_143297520(struct s_143298130_0 *a1, uint8_t a2)
{
    return sub_143298130(a1, a2);
}

int8_t sub_143297530(struct s_143298060_0 *a1, uint8_t a2)
{
    return sub_143298060(a1, a2);
}

int8_t sub_143297540(struct s_143297f90_0 *a1, uint8_t a2)
{
    return sub_143297f90(a1, a2);
}

int8_t sub_143297550(struct s_143297ec0_0 *a1, uint8_t a2)
{
    return sub_143297ec0(a1, a2);
}

int8_t sub_143297560(struct s_143297d90_0 *a1, uint8_t a2)
{
    return sub_143297d90(a1, a2);
}

int8_t sub_143297570(struct s_143297cd0_0 *a1)
{
    return sub_143297cd0(a1);
}

int8_t sub_143297580(struct s_143297c10_0 *a1)
{
    return sub_143297c10(a1);
}

int8_t sub_143297590(struct s_143297b50_0 *a1)
{
    return sub_143297b50(a1);
}

int8_t sub_1432975a0(struct s_143297a80_0 *a1)
{
    return sub_143297a80(a1);
}

int8_t sub_1432975b0(struct s_1432979c0_0 *a1)
{
    return sub_1432979c0(a1);
}

int8_t sub_1432975c0(struct s_1432975d0_0 *a1)
{
    return sub_1432975d0(a1);
}

int8_t sub_1432975d0(struct s_1432975d0_0 *a1)
{
    struct s_1432975d0_32 *v1;
    uint64_t v2, v3;
    void *v4;
    uint8_t local_90[77];

    sub_143297700(a1, 75);
    sub_14359a680();
    sub_14359a6e0();
    sub_14359a6e0();
    sub_144ff4a70(((struct s_144ff4a70_0 *)(local_90)));
    *(ptr_u *)&local_90[8] = (void *)sub_145383100;
    v1 = ((struct s_140051bc0_32 *)(*(ptr_u *)&g_149c3b740));
    *(uint8_t *)&local_90[76] = 1;
    *(uint32_u *)&local_90[64] = 1024;
    v2 = (uint32_t)sub_1450e52e0(((void *)(v1->f0x520_64)), 35);
    v3 = (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)g_1497dfe58 + (uint64_t)a1->f0xc_32 * 24 + 528;
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v3 + 1008)), 0, 1, v2, 1, 0xffffffff, ((uint64_t)(local_90)), 0);
    sub_14359a8b0();
    v4 = (void *)(*(uint64_u *)v3 + 1008);
    *(uint32_u *)&local_90[64] = 0;
    sub_144ff4760(((struct s_14000bb80_33 *)(v4)), 3, 1, v2, 1, 0xffffffff, ((uint64_t)(local_90)), 0);
    sub_14359a6b0();
    return sub_143297880();
}

void sub_143297700(struct s_140369a80_0 *a1, uint64_t a2)
{
    struct s_143297700_35 *v1;
    void *v2, *v3, *v4;
    uint128_t local_20;

    sub_140369a80(a1, a2, 0);
    sub_14359aa90((uint32_t)a2);
    if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
        sub_140428380(((struct s_140428410_1 *)(&local_20)), *(uint32_u *)&g_1499fecf8, *(uint32_u *)&g_1499fecfc);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        v2 = ((char *)((void *)v1)) + 0x12350;
        if (__builtin_expect(!!(local_20 != *(uint128_u *)v2), 0)) {
            *(uint128_u *)v2 = local_20;
            v1->f0x12520_64 = ((uint32_t)(*(uint128_u *)v2 != *(uint128_u *)(((char *)((void *)v1)) + 0x123d0)) << 28) | (v1->f0x12520_64 & 0xffffffffefffffff);
        }
    }
    sub_145215a80();
    v3 = ((char *)((void *)a1)) + 2000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_145003ee0(((struct s_140031a00_35 *)(((char *)(v3)) + (uint64_t)*(uint8_t *)(*(uint64_u *)v4 + 4756) * 1840)), __noarg);
    sub_1400c4de0(0);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))), 0);
    sub_14359a470(0); return;
}

int8_t sub_143297880(void)
{
    uint64_t v1, v4;
    struct s_143297880_35 *v2;
    void *v3;
    uint128_t local_18;

    sub_14359aa90(0xffffffff);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    if (__builtin_expect(!!(*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        local_18 = u128(0x3fff00003fff, 0x0);
        v3 = ((char *)((void *)v2)) + 0x12350;
        if (*(uint128_u *)v3 != u128(0x3fff00003fff, 0x0)) {
            *(uint64_u *)v3 = 0;
            *(uint64_u *)(((char *)(v3)) + 8) = 0x3fff00003fff;
            v2->f0x12520_64 = ((uint32_t)(*(uint128_u *)v3 != *(uint128_u *)(((char *)((void *)v2)) + 0x123d0)) << 28) | (v2->f0x12520_64 & 0xffffffffefffffff);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)v1 + 0x1237c;
    if (*(uint8_t *)v4 == 1) {
        *(uint8_t *)v4 = 0;
    }
    sub_1400c4de0(1);
    return sub_145004160();
}

int8_t sub_1432979c0(struct s_1432979c0_0 *a1)
{
    uint64_t v1;
    uint8_t local_60[16];

    sub_143297700(a1, 71);
    sub_14359a680();
    sub_14359a6e0();
    sub_144ff4a70(((struct s_144ff4a70_0 *)(local_60)));
    *(ptr_u *)&local_60[8] = (void *)sub_145383100;
    v1 = sub_1450e52e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312))), 35);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)a1->f0xc_32 * 24 + 528) + 432)), 0, 1, (uint32_t)v1, 1, 0xffffffff, ((uint64_t)(local_60)), 0);
    sub_14359a6b0();
    return sub_143297880();
}

int8_t sub_143297a80(struct s_143297a80_0 *a1)
{
    uint64_t v1;
    uint8_t local_60[16];

    sub_143297700(a1, 73);
    sub_14359a680();
    sub_14359a8b0();
    sub_144ff4a70(((struct s_144ff4a70_0 *)(local_60)));
    *(ptr_u *)&local_60[8] = (void *)sub_145383100;
    v1 = sub_1450e52e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312))), 35);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)a1->f0xc_32 * 24 + 528) + 528)), 3, 1, (uint32_t)v1, 1, 0xffffffff, ((uint64_t)(local_60)), 0);
    sub_14359a6b0();
    return sub_143297880();
}

int8_t sub_143297b50(struct s_143297b50_0 *a1)
{
    uint64_t v1;
    uint8_t local_60[16];

    sub_143297700(a1, 70);
    sub_14359a680();
    sub_14359a6e0();
    sub_144ff4a70(((struct s_144ff4a70_0 *)(local_60)));
    *(ptr_u *)&local_60[8] = (void *)sub_145383100;
    v1 = sub_1450e52e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312))), 35);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)a1->f0xc_32 * 24 + 528) + 384)), 0, 1, (uint32_t)v1, 1, 0xffffffff, ((uint64_t)(local_60)), 0);
    sub_14359a6b0();
    return sub_143297880();
}

int8_t sub_143297c10(struct s_143297c10_0 *a1)
{
    uint64_t v1;
    uint8_t local_60[16];

    sub_143297700(a1, 68);
    sub_14359a680();
    sub_14359a6e0();
    sub_144ff4a70(((struct s_144ff4a70_0 *)(local_60)));
    *(ptr_u *)&local_60[8] = (void *)sub_145383100;
    v1 = sub_1450e52e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312))), 35);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)a1->f0xc_32 * 24 + 528) + 288)), 0, 1, (uint32_t)v1, 1, 0xffffffff, ((uint64_t)(local_60)), 0);
    sub_14359a6b0();
    return sub_143297880();
}

int8_t sub_143297cd0(struct s_143297cd0_0 *a1)
{
    uint64_t v1;
    uint8_t local_60[16];

    sub_143297700(a1, 67);
    sub_14359a680();
    sub_14359a6e0();
    sub_144ff4a70(((struct s_144ff4a70_0 *)(local_60)));
    *(ptr_u *)&local_60[8] = (void *)sub_145383100;
    v1 = sub_1450e52e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312))), 35);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)a1->f0xc_32 * 24 + 528))), 0, 1, (uint32_t)v1, 1, 0xffffffff, ((uint64_t)(local_60)), 0);
    sub_14359a6b0();
    return sub_143297880();
}

int8_t sub_143297d90(struct s_143297d90_0 *a1, uint8_t a2)
{
    struct s_143297d90_32 *v1;
    uint64_t v2, v3;
    void *v4;
    uint8_t local_90[68];

    sub_143297700(a1, 75);
    sub_14359a5d0(a2 & 1, 0);
    sub_144ff4a70(((struct s_144ff4a70_0 *)(local_90)));
    *(ptr_u *)&local_90[8] = (void *)sub_145383100;
    v1 = ((struct s_140051bc0_32 *)(*(ptr_u *)&g_149c3b740));
    *(uint32_u *)&local_90[64] = 1024;
    v2 = (uint32_t)sub_1450e52e0(((void *)(v1->f0x520_64)), 35);
    v3 = (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)g_1497dfe58 + (uint64_t)a1->f0xc_32 * 24 + 528;
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v3 + 1008)), 0, 1, v2, 1, 0xffffffff, ((uint64_t)(local_90)), 0);
    sub_14359a540(1);
    v4 = (void *)(*(uint64_u *)v3 + 1008);
    *(uint32_u *)&local_90[64] = 0;
    sub_144ff4760(((struct s_14000bb80_33 *)(v4)), 3, 1, v2, 1, 0xffffffff, ((uint64_t)(local_90)), 0);
    sub_14359a630();
    return sub_143297880();
}

int8_t sub_143297ec0(struct s_143297ec0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t local_60[16];

    sub_143297700(a1, 71);
    sub_14359a5d0(a2 & 1, 0);
    sub_144ff4a70(((struct s_144ff4a70_0 *)(local_60)));
    *(ptr_u *)&local_60[8] = (void *)sub_145383100;
    v1 = sub_1450e52e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312))), 35);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)a1->f0xc_32 * 24 + 528) + 432)), 0, 1, (uint32_t)v1, 1, 0xffffffff, ((uint64_t)(local_60)), 0);
    sub_14359a630();
    return sub_143297880();
}

int8_t sub_143297f90(struct s_143297f90_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t local_60[16];

    sub_143297700(a1, 73);
    sub_14359a5d0(a2 & 1, 1);
    sub_144ff4a70(((struct s_144ff4a70_0 *)(local_60)));
    *(ptr_u *)&local_60[8] = (void *)sub_145383100;
    v1 = sub_1450e52e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312))), 35);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)a1->f0xc_32 * 24 + 528) + 528)), 3, 1, (uint32_t)v1, 1, 0xffffffff, ((uint64_t)(local_60)), 0);
    sub_14359a630();
    return sub_143297880();
}

int8_t sub_143298060(struct s_143298060_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t local_60[16];

    sub_143297700(a1, 70);
    sub_14359a5d0(a2 & 1, 0);
    sub_144ff4a70(((struct s_144ff4a70_0 *)(local_60)));
    *(ptr_u *)&local_60[8] = (void *)sub_145383100;
    v1 = sub_1450e52e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312))), 35);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)a1->f0xc_32 * 24 + 528) + 384)), 0, 1, (uint32_t)v1, 1, 0xffffffff, ((uint64_t)(local_60)), 0);
    sub_14359a630();
    return sub_143297880();
}

int8_t sub_143298130(struct s_143298130_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t local_60[16];

    sub_143297700(a1, 68);
    sub_14359a5d0(a2 & 1, 0);
    sub_144ff4a70(((struct s_144ff4a70_0 *)(local_60)));
    *(ptr_u *)&local_60[8] = (void *)sub_145383100;
    v1 = sub_1450e52e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312))), 35);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)a1->f0xc_32 * 24 + 528) + 288)), 0, 1, (uint32_t)v1, 1, 0xffffffff, ((uint64_t)(local_60)), 0);
    sub_14359a630();
    return sub_143297880();
}

int8_t sub_143298200(struct s_143298200_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t local_60[16];

    sub_143297700(a1, 67);
    sub_14359a5d0(a2 & 1, 0);
    sub_144ff4a70(((struct s_144ff4a70_0 *)(local_60)));
    *(ptr_u *)&local_60[8] = (void *)sub_145383100;
    v1 = sub_1450e52e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312))), 35);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)a1->f0xc_32 * 24 + 528))), 0, 1, (uint32_t)v1, 1, 0xffffffff, ((uint64_t)(local_60)), 0);
    sub_14359a630();
    return sub_143297880();
}

int8_t sub_1432982c0(struct s_140369a80_0 *a1)
{
    sub_140369a80(a1, 66, 0);
    sub_14359a470(1);
    return sub_145004160();
}

void sub_1432982f0(struct class_1463ddb40 *a1)
{
    struct class_1462064e0 *v1, *v2;
    uint64_t v3;

    v1 = (struct class_1462064e0 *)a1->f0x7b0_64;
    if (v1 != NULL) {
        sub_141525060(v1);
        v2 = (struct class_1462064e0 *)a1->f0x7b0_64;
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 1);
        }
        a1->f0x7b0_64 = 0;
    }
    if (a1->f0x7c2_16 != 0) {
        v3 = a1->f0x7b8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    ((struct class_1463dd760 *)((struct class_1463dd760 *)a1))->dtor(); return;
}
