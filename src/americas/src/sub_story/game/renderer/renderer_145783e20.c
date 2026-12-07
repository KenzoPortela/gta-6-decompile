#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145783e20.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adb60.h"
#include "americas/src/sub_story/game/renderer/renderer_1407379f0.h"
#include "americas/src/sub_story/game/system/system_14146c320.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/animation/animation_144da15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"

void sub_145783e20(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48;

    if (*(uint8_t *)&g_149aa53b8 == 1) {
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8bad0a07, 1.0f,   &v1);
        *(uint32_u *)&g_149fd6240 = v1;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7f51ac54, 1.0f,   &v2);
        *(uint32_u *)&g_149fd623c = v2;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7043cdb5, 0.0f,   &v3);
        *(uint32_u *)&g_149fd6238 = v3;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5119af76, 0.0f,   &v4);
        *(uint8_t *)&g_149fd6232 = !f32_lessgreater(as_f32((uint32_t)v4), 1.0f) & !f32_unordered(as_f32((uint32_t)v4), 1.0f);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa8a61165, 0.03f,   &v5);
        *(uint32_u *)&g_149fd6248 = v5;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x867222e3, 100.0f,   &v6);
        *(uint32_u *)&g_149fd624c = v6;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd0c6349c, 0.0f,   &v7);
        *(uint8_t *)&g_149fd6250 = !f32_lessgreater(as_f32((uint32_t)v7), 1.0f) & !f32_unordered(as_f32((uint32_t)v7), 1.0f);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x53d6f21, 1.0f,   &v8);
        *(uint8_t *)&g_149fd6233 = !f32_lessgreater(as_f32((uint32_t)v8), 1.0f) & !f32_unordered(as_f32((uint32_t)v8), 1.0f);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x752191d7, 50.0f,   &v9);
        *(uint32_u *)&g_149fd6254 = (uint32_t)as_u128(tanf(as_f32((uint32_t)v9) * 0.008726646f));
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xedb8288c, 1.0f,   &v10);
        *(uint8_t *)&g_149fd6258 = !f32_lessgreater(as_f32((uint32_t)v10), 1.0f) & !f32_unordered(as_f32((uint32_t)v10), 1.0f);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8e20f21c, 1.0f,   &v11);
        *(uint32_u *)&g_149fd625c = v11;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc4590d51, 1.0f,   &v12);
        *(uint32_u *)&g_149fd6260 = v12;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x44b8e2bc, 2.0f,   &v13);
        *(uint32_u *)&g_149fd6264 = v13;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3ece274, 10.0f,   &v14);
        *(uint32_u *)&g_149fd6268 = v14;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x96d0eab7, 20.0f,   &v15);
        *(uint32_u *)&g_149fd626c = v15;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x23bcb888, 50.0f,   &v16);
        *(uint32_u *)&g_149fd6270 = v16;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x36abfe19, 0.0f,   &v17);
        *(uint32_u *)&g_149fd6274 = v17;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa43351f6, 1.0f,   &v18);
        *(uint32_u *)&g_149fd6278 = v18;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x70d0dcc0, 0.0f,   &v19);
        *(uint32_u *)&g_149fd627c = v19;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xcae2461b, 0.0f,   &v20);
        *(uint32_u *)&g_149fd6280 = v20;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x374b77bf, 0.0f,   &v21);
        *(uint32_u *)&g_149fd6284 = v21;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xdfc1a6a5, 0.5f,   &v22);
        *(uint32_u *)&g_149fd62e8 = v22;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x53999345, 1.0f,   &v23);
        *(uint32_u *)&g_149fd62dc = v23;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x5f8b1523, 2.0f,   &v24);
        *(uint32_u *)&g_149fd62e0 = v24;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x105eab88, 0.5f,   &v25);
        *(uint32_u *)&g_149fd6288 = v25;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x740cb0e6, 32.0f,   &v26);
        *(uint32_u *)&g_149fd628c = v26;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xf989e582, 0.95f,   &v27);
        *(uint32_u *)&g_149fd62c8 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v27) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v27)));
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x379f118f, 0.0f,   &v28);
        *(uint32_u *)&g_149fd6290 = v28;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xc54ac1f3, 0.0f,   &v29);
        *(uint32_u *)&g_149fd629c = v29;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x961eb913, 0.0f,   &v30);
        *(uint32_u *)&g_149fd62a0 = v30;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x7f98845b, 1.0f,   &v31);
        *(uint32_u *)&g_149fd62a4 = v31;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbe6ed5d7, 1.0f,   &v32);
        *(uint32_u *)&g_149fd62a8 = v32;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x388704a2, 2.0f,   &v33);
        *(uint32_u *)&g_149fd62ac = v33;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4bd6676f, 30.0f,   &v34);
        *(uint32_u *)&g_149fd62b0 = v34;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x1b3e6ae8, 0.0f,   &v35);
        *(uint32_u *)&g_149fd62b4 = v35;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3c402cf7, 0.0f,   &v36);
        *(uint32_u *)&g_149fd62b8 = v36;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xccf7ce6c, 0.0f,   &v37);
        *(uint32_u *)&g_149fd62bc = v37;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x937bde7c, 200.0f,   &v38);
        *(uint32_u *)&g_149fd62c0 = v38;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x13dc4c48, 50.0f,   &v39);
        *(uint32_u *)&g_149fd62c4 = v39;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x842b500, 10.0f,   &v40);
        *(uint32_u *)&g_149fd62cc = v40;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xb62b13d, 1.2f,   &v41);
        *(uint32_u *)&g_149fd62d0 = v41;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x26d9a356, 15.0f,   &v42);
        *(uint32_u *)&g_149fd62d4 = v42;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4be66e78, 5.0f,   &v43);
        *(uint32_u *)&g_149fd62d8 = v43;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8844b80a, 16.0f,   &v44);
        *(uint32_u *)&g_149fd6244 = v44;
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x87319899, 100.0f,   &v45);
        v46 = cosf(as_f32((uint32_t)v45) * 0.017453292f);
        *(uint32_u *)&g_149fd62e4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v46)), u128(0xb4000000b4000000, 0xb4000000b4000000), v46);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xd9003523, 0.0f,   &v47);
        *(uint8_t *)&g_149fd62ed = f32_lessgreater(as_f32((uint32_t)v47), 0.0f) | f32_unordered(as_f32((uint32_t)v47), 0.0f);
        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x74a071fb, 0.0f,   &v48);
        *(uint8_t *)&g_149fd62ee = f32_lessgreater(as_f32((uint32_t)v48), 0.0f) | f32_unordered(as_f32((uint32_t)v48), 0.0f);
    }
    return;
}
