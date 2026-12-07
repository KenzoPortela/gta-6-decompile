#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e95040.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/system/system_1402a1be0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4f50.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_141da8740.h"
#include "americas/src/sub_story/game/audio/audio_141e7f580.h"
#include "americas/src/sub_story/game/audio/audio_1443ad450.h"
#include "americas/src/sub_story/game/audio/audio_1443ad620.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/audio/audio_1455945b0.h"
#include "americas/src/sub_story/game/audio/audio_1455945c0.h"
#include "americas/src/sub_story/game/audio/audio_145594650.h"
#include "americas/src/sub_story/game/audio/audio_1458dc000.h"
#include "americas/src/sub_story/game/audio/audio_145a65430.h"

int8_t sub_141e95040(struct class_1465f48b0 *a1)
{
    uint64_t v1, v4, v8, v9, v12, v13, v14, v18, v19, v20, v22, v28, v32, v33, v36;
    uint8_t v2, v3, v34, v39;
    void *v5, *v6;
    double v7, v21, v23, v24, v25, v26, v27, v29;
    uint32_t v10, v11, v35, v38;
    int32_t v15, v30, v31;
    float v16, v17, v37;
    uint8_t local_f1;
    uint64_t local_f0;

    a1->f0x3ce98_8 = 1;
    local_f1 = 0;
    QueryPerformanceCounter(&local_f0);
    v1 = local_f0;
    v2 = a1->f0x3ce99_8;
    if ((v2 & 1) == 0) {
        v3 = v2;
        a1->f0x3ce98_8 = 0;
        return v3;
    }
    v4 = *(uint64_u *)QueryPerformanceCounter;
    v5 = ((char *)((void *)a1)) + 0x3dd00;
    v6 = ((char *)((void *)a1)) + 0x3ced0;
    v7 = 0.0;
    do {
        ((fn_t)v4)(&local_f0);
        v8 = local_f0;
        if (a1->f0x3dd80_32 == 0 && a1->f0x3cdf9_8 == 0) {
            ((struct class_1465f48b0 *)(a1))->vf2(1);
        }
        local_f1 = local_f1 | (a1->f0x3ceba_8 & 1);
        if ((a1->f0x3cea8_8 & 1) == 0) {
            if ((a1->f0x3cebb_8 & 1) == 0) {
                if (local_f1 != 1) {
                    if (a1->f0x3cdfa_8 == 1) {
                        *(uint8_t *)&g_149aea331 = 1;
                        sub_1458dc000(a1);
                        if ((a1->f0x3cdfd_8 & 1) == 0) {
                            a1->f0x3dd7c_32 = 200;
                            sub_1443ae230(a1);
                            v9 = 1;
                        } else {
                            v10 = atomic_add32((uint64_t)&a1->f0x1560_32, 1);
                            sub_1402a1be0(*(uint64_u *)&g_149aea320, 1);
                            a1->f0x3dd7c_32 = 200;
                            sub_1443ae230(a1);
                            sub_144daa220(((void *)(*(uint64_u *)&g_149aea328)), 1);
                            v11 = atomic_add32((uint64_t)&a1->f0x156c_32, 1);
                            v9 = 1;
                        }
                        Sleep(v9);
                        v12 = __clobbered_rax;
                    } else if (a1->f0x3dd84_8 != 1) {
                        if (a1->f0x3cdf9_8 != 1) {
                            if (*(uint8_t *)&g_149aea331 == 1) {
                                *(uint8_t *)&g_149aea331 = 0;
                                sub_1443ad480(v5, 0, 0);
                                sub_1443ad480(v5, 1, 0);
                                sub_1443ad480(v5, 2, 0);
                                if (a1->f0x3cdf9_8 == 0) {
                                    ((struct class_1465f48b0 *)(a1))->vf19();
                                }
                            }
                            ((fn_t)v4)(&local_f0);
                            v13 = local_f0;
                            if (*(uint8_t *)&g_149aea330 != 1) {
                                if (!((float)(int64_t)(v13 - *(uint64_u *)&g_149aea4d0) * *(float_u *)&g_149e4f5c4 > 2000.0f)) {
                                    v14 = 0;
                                    Sleep(v14);
                                    v12 = __clobbered_rax;
                                    goto continue_b9;
                                }
                                if (a1->f0x1555_8 == 1) {
                                    v15 = a1->f0x3dd7c_32;
                                    if (v15 >= 1) {
                                        a1->f0x3dd7c_32 = v15 - 1;
                                    }
                                    if ((uint8_t)sub_1443ae580(((struct class_1465f4c00 *)(v5))) != 0) {
                                        sub_1443ae230(a1);
                                        if ((int32_t)a1->f0x3dd7c_32 <= 0) {
                                            sub_1455945b0();
                                            sub_1443ae5a0(v5);
                                            sub_1455945c0();
                                        }
                                    }
                                }
                                *(uint64_u *)&g_149aea4d0 = v13;
                                sub_1443ae7b0(a1);
                                ((fn_t)v4)(&local_f0);
                                v16 = f32_fma((float)(int64_t)(local_f0 - v13) * -0.001f, *(float_u *)&g_149e4f5c4, 2.0f);
                                v17 = f32_min_x86(2.0f, v16);
                            } else {
                                if (a1->f0x1555_8 == 1) {
                                    sub_1443ae230(a1);
                                }
                                *(uint64_u *)&g_149aea4d0 = v13;
                                ((fn_t)v4)(&local_f0);
                                v16 = f32_fma((float)(int64_t)(local_f0 - v13) * -0.001f, *(float_u *)&g_149e4f5c4, 5.333f);
                                v17 = f32_min_x86(5.333333f, v16);
                            }
                            v18 = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(v17)));
                            Sleep(v18);
                            v12 = __clobbered_rax;
                        } else {
                            ((fn_t)v4)(&local_f0);
                            v19 = local_f0;
                            if (!((double)(int64_t)(v19 - *(uint64_u *)&g_149aea4c8) * (double)*(float_u *)&g_149e4f5c4 >= 5333.0)) {
                                v20 = 0;
                                Sleep(v20);
                                v12 = __clobbered_rax;
                            } else {
                                if (*(uint8_t *)&g_149aea331 == 1) {
                                    *(uint8_t *)&g_149aea331 = 0;
                                    sub_1443ad480(v5, 0, 0);
                                    sub_1443ad480(v5, 1, 0);
                                    sub_1443ad480(v5, 2, 0);
                                }
                                sub_1443ae230(a1);
                                *(uint64_u *)&g_149aea4c8 = v19;
                                ((fn_t)v4)(&local_f0);
                                v21 = f64_fma((double)*(float_u *)&g_149e4f5c4, (double)(int64_t)(local_f0 - v19) * -0.001, 4.3);
                                v22 = f64_to_i32_trunc(as_f64((uint64_t)~(int64_t)-(int32_t)(v21 < 0.0) & as_u64(f64_min_x86(4.0, v21))));
                                Sleep(v22);
                                v12 = __clobbered_rax;
                            }
                        }
                    } else {
                        if ((uint8_t)sub_145594650(((struct s_140004b40_0 *)(v6))) != 0) {
                            sub_1443ae230(a1);
                        }
                        v23 = 5333.0 + v7;
                        v24 = (double)*(float_u *)&g_149e4f5c4;
                        v25 = v24 * (double)(int64_t)(v8 - v1);
                        ((fn_t)v4)(&local_f0, insert128(__clobbered_xmm2, as_u64(v24), 0, 64));
                        v26 = f64_fma((double)(int64_t)(local_f0 - v8), (double)*(float_u *)&g_149e4f5c4, v25);
                        v27 = v23 - v26;
                        v7 = v27;
                        if (!(v23 > v26)) {
                            v28 = 0;
                        } else {
                            v29 = v27 * 0.001;
                            v30 = 0xffffffff;
                            for (;;) {
                                if (!(v7 >= 1000.0)) break;
                                v7 = -1000.0 + v7;
                                v30 = v30 + 1;
                            }
                            v31 = (float)v29 > 1.0f;
                            v28 = (uint32_t)(v31 > v30 ? v31 : v30);
                        }
                        sub_1443ae310(((struct s_1443ade50_0 *)(v6)), &local_f1, v28);
                        ((fn_t)v4)(&local_f0);
                        v1 = local_f0;
                        v32 = 0;
                        Sleep(v32);
                        v12 = __clobbered_rax;
                    }
                } else {
                    sub_144daa220(((void *)(a1->f0x3cec8_64)), 1);
                    a1->f0x3cebb_8 = 1;
                    a1->f0x3cebc_8 = 0;
                    ((uint64_t (*)(FD_ANYARGS))sub_1443ae230)(a1,   &v12);
                }
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_1443ae230)(a1,   &v33);
                v34 = a1->f0x3cebc_8;
                v12 = (v33 & 0xffffffffffffff00) | v34;
                if ((v34 & 1) == 0) goto continue_b9;
                a1->f0x3ceba_8 = 0;
                a1->f0x3cebb_8 = 0;
                local_f1 = 0;
                if (a1->f0x3dd84_8 != 1) goto continue_b9;
                v12 = sub_1443ade30(*(uint32_u *)&g_149ab3c78);
                if ((uint8_t)v12 != 0 && *(uint64_u *)&g_14764e850 != 0) {
                    *(uint8_t *)&g_14764e858 = 1;
                }
            }
        } else {
            if ((uint8_t)sub_145594650(((struct s_140004b40_0 *)(v6))) == 0) {
                v35 = 1;
                ((fn_t)v4)(&local_f0);
                v36 = v35;
                v1 = local_f0;
            } else {
                sub_1443ae230(a1);
                ((fn_t)v4)(&local_f0);
                v37 = f32_fma((float)(int64_t)(local_f0 - v8) * -0.001f, *(float_u *)&g_149e4f5c4, 4.333f);
                v38 = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v37 < 0.0f), 0, 32) & insert128(0x40aaaaaa, as_u32(f32_min_x86(5.333333f, v37)), 0, 32))));
                ((fn_t)v4)(&local_f0);
                v36 = v38;
                v1 = local_f0;
            }
            Sleep(v36);
            v12 = __clobbered_rax;
        }
    continue_b9:
        v39 = a1->f0x3ce99_8;
        v3 = v39;
    } while ((v39 & 1) != 0);
    a1->f0x3ce98_8 = 0;
    return v3;
}
