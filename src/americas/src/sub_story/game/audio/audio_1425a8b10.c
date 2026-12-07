#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a8b10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"

void sub_1425a8b10(uint128_t a1, uint128_t a2)
{
    float v1, v6, v7;
    struct s_1425a8b10_32 *v2;
    uint128_t v3;
    uint64_t v4, v5;

    if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)a2))), 0)) {
        if (as_f32((uint32_t)a2) > 80000.0f) {
            a1 = insert128(a1, as_u32(as_f32((uint32_t)a1) + -89.51f), 0, 32);
        } else {
            if (!(1000.0f > as_f32((uint32_t)a2))) {
                if (!(2000.0f > as_f32((uint32_t)a2))) {
                    if (!(3000.0f > as_f32((uint32_t)a2))) {
                        if (!(4000.0f > as_f32((uint32_t)a2))) {
                            if (!(5000.0f > as_f32((uint32_t)a2))) {
                                if (!(6000.0f > as_f32((uint32_t)a2))) {
                                    if (!(7000.0f > as_f32((uint32_t)a2))) {
                                        if (!(8000.0f > as_f32((uint32_t)a2))) {
                                            if (!(9000.0f > as_f32((uint32_t)a2))) {
                                                if (!(10000.0f > as_f32((uint32_t)a2))) {
                                                    if (!(15000.0f > as_f32((uint32_t)a2))) {
                                                        if (!(20000.0f > as_f32((uint32_t)a2))) {
                                                            if (!(25000.0f > as_f32((uint32_t)a2))) {
                                                                if (!(30000.0f > as_f32((uint32_t)a2))) {
                                                                    if (!(40000.0f > as_f32((uint32_t)a2))) {
                                                                        if (!(50000.0f > as_f32((uint32_t)a2))) {
                                                                            if (!(60000.0f > as_f32((uint32_t)a2))) {
                                                                                if (!(70000.0f > as_f32((uint32_t)a2))) {
                                                                                    if (!(80000.0f > as_f32((uint32_t)a2))) {
                                                                                        a1 = 0;
                                                                                        v1 = f32_sqrt(as_f32((uint32_t)a1) * 401.9372f);
                                                                                        *(uint32_u *)&g_14aa31c58 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v1 < 290.0f), 0, 32), u128(0x4391000043910000, 0x4391000043910000), insert128(0x43b90000, as_u32(f32_min_x86(370.0f, v1)), 0, 32));
                                                                                        return;
                                                                                    }
                                                                                    v2 = (struct s_1425a8b10_32 *)&g_1461fec18;
                                                                                    v3 = 0x479c4000;
                                                                                    v4 = 18;
                                                                                } else {
                                                                                    v2 = (struct s_1425a8b10_32 *)&g_1461fec10;
                                                                                    v3 = 0x4788b800;
                                                                                    v4 = 17;
                                                                                }
                                                                            } else {
                                                                                v2 = (struct s_1425a8b10_32 *)&g_1461fec08;
                                                                                v3 = 0x476a6000;
                                                                                v4 = 16;
                                                                            }
                                                                        } else {
                                                                            v2 = (struct s_1425a8b10_32 *)&g_1461fec00;
                                                                            v3 = 0x47435000;
                                                                            v4 = 15;
                                                                        }
                                                                    } else {
                                                                        v2 = (struct s_1425a8b10_32 *)&g_1461febf8;
                                                                        v3 = 0x471c4000;
                                                                        v4 = 14;
                                                                    }
                                                                } else {
                                                                    v2 = (struct s_1425a8b10_32 *)&g_1461febf0;
                                                                    v3 = 0x46ea6000;
                                                                    v4 = 13;
                                                                }
                                                            } else {
                                                                v2 = (struct s_1425a8b10_32 *)&g_1461febe8;
                                                                v3 = 0x46c35000;
                                                                v4 = 12;
                                                            }
                                                        } else {
                                                            v2 = (struct s_1425a8b10_32 *)&g_1461febe0;
                                                            v3 = 0x469c4000;
                                                            v4 = 11;
                                                        }
                                                    } else {
                                                        v2 = (struct s_1425a8b10_32 *)&g_1461febd8;
                                                        v3 = 0x466a6000;
                                                        v4 = 10;
                                                    }
                                                } else {
                                                    v2 = (struct s_1425a8b10_32 *)&g_1461febd0;
                                                    v3 = 0x461c4000;
                                                    v4 = 9;
                                                }
                                            } else {
                                                v2 = (struct s_1425a8b10_32 *)&g_1461febc8;
                                                v3 = 0x460ca000;
                                                v4 = 8;
                                            }
                                        } else {
                                            v2 = (struct s_1425a8b10_32 *)&g_1461febc0;
                                            v3 = 0x45fa0000;
                                            v4 = 7;
                                        }
                                    } else {
                                        v2 = (struct s_1425a8b10_32 *)&g_1461febb8;
                                        v3 = 0x45dac000;
                                        v4 = 6;
                                    }
                                } else {
                                    v2 = (struct s_1425a8b10_32 *)&g_1461febb0;
                                    v3 = 0x45bb8000;
                                    v4 = 5;
                                }
                            } else {
                                v2 = (struct s_1425a8b10_32 *)&g_1461feba8;
                                v3 = 0x459c4000;
                                v4 = 4;
                            }
                        } else {
                            v2 = (struct s_1425a8b10_32 *)&g_1461feba0;
                            v3 = 0x457a0000;
                            v4 = 3;
                        }
                    } else {
                        v2 = (struct s_1425a8b10_32 *)&g_1461feb98;
                        v3 = 0x453b8000;
                        v4 = 2;
                    }
                } else {
                    v2 = (struct s_1425a8b10_32 *)&g_1461feb90;
                    v3 = 0x44fa0000;
                    v4 = 1;
                }
            } else {
                v2 = (struct s_1425a8b10_32 *)&g_1461feb88;
                v3 = 0x447a0000;
                v4 = 0;
            }
            v5 = v4 << 3;
            v6 = *(float_u *)(g_1461feb80 + v5);
            v7 = *(float_u *)(g_1461feb84 + v5);
            a1 = (uint128_t)as_u32(v7 + as_f32((uint32_t)a1) + (as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v6), 0, 32), (uint128_t)as_u32(v6), insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), as_f32((uint32_t)a2))), 0, 32))) - v6) * (v2->f0x4_f32 - v7) / (as_f32((uint32_t)v3) - v6));
        }
    }
    v1 = f32_sqrt(as_f32((uint32_t)a1) * 401.9372f);
    *(uint32_u *)&g_14aa31c58 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v1 < 290.0f), 0, 32), u128(0x4391000043910000, 0x4391000043910000), insert128(0x43b90000, as_u32(f32_min_x86(370.0f, v1)), 0, 32));
    return;
}
