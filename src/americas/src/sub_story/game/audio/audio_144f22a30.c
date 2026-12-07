#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/text/text_14042a110.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/audio/audio_141f8c1b0.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/audio/audio_14461b310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"

void *class_1465f9120__vf9(struct class_1465f9120 *self, uint32_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v5, v6, v7, v11;
    void *v2, *v12, *v13;
    uint32_t v3, v9, v15;
    uint16_t v4, v10, v16;
    struct s_144f22a30_32 *v8;
    struct s_14461b310_0 *v14;
    int16_t v17;
    uint8_t v18;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14ab73aa0;
        v3 = *(uint32_u *)&g_14ab73a88;
        for (;;) {
            v4 = self->f0xe0_16;
            if (v4 == 0xffff) break;
            self = (struct class_1465f9120 *)(*(uint64_u *)(v2 + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ab8) + v4 * v3);
            v5 = (uint64_t)self->vt->vf9;
            if (v5 != (uint64_t)class_1465f9120__vf9) {
                if (v5 != (uint64_t)class_1465f9ee0__vf9) {
                    return ((fn_t)v5)(self, a2, a3, a4);
                }
                return class_1465f9ee0__vf9((struct class_1465f9ee0 *)self, a2, (uint32_t)a3, a4);
            }
        }
        v6 = (uint64_t)self->vt->vf20;
        if (__builtin_expect(!!(v6 != (uint64_t)class_1465f9120__vf20), 0)) {
            v7 = ((fn_t)v6)(self, a2, 0);
        } else {
            v7 = class_1465f9120__vf20(self, a2, 0);
        }
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = (struct s_144f22a30_32 *)sub_145046be0(self);
            if (__builtin_expect(!!(v8 == NULL), 1)) {
                v1 = v7 + 4;
                if (a4 == NULL) {
                    return (void *)v1;
                }
                v9 = 1;
            } else {
                if ((v8->f0xfb_8 & 1) != 0) {
                    v10 = self->f0xd6_16;
                    if (v10 == 0xffff) {
                        v11 = 0;
                    } else {
                        v12 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ac0);
                        if (v12 == NULL) {
                            v11 = 0;
                        } else {
                            v13 = v12 + v10 * *(uint32_u *)&g_14ab73a8c;
                            if ((*(uint8_t *)(v13 + 1594) & 0x20) != 0) {
                                v11 = 0;
                            } else {
                                v14 = *(ptr_u *)(v13 + 800);
                                if (v14 == NULL) {
                                    v11 = 0;
                                } else {
                                    v11 = sub_14461b310(v14, a2);
                                }
                            }
                        }
                    }
                } else {
                    v11 = 0;
                }
                v1 = v11 != 0 ? v11 : v7 + 4;
                if (a4 == NULL) {
                    return (void *)v1;
                }
                v9 = 2 - (uint32_t)((v8->f0xfb_8 & 2) == 0);
            }
            *(uint32_u *)a4 = v9;
        } else {
            v15 = (uint32_t)sub_144f23020(a2);
            if (v15 != 0) {
                if (a4 == NULL) {
                    v1 = v15;
                } else {
                    v1 = v15;
                    *(uint32_u *)a4 = 8;
                }
            } else {
                v16 = self->f0xd4_16;
                if (v16 != 0xffff) {
                    v17 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ac0) + v16 * *(uint32_u *)&g_14ab73a8c + 1582);
                    if (v17 >= 0) {
                        v1 = sub_144ebef40(g_149eddf08 + (int64_t)v17 * 144, a2);
                        if (__builtin_expect(!!(v1 != 0), 0)) {
                            if (a4 == NULL) {
                                return (void *)v1;
                            }
                            *(uint32_u *)a4 = 6;
                            return (void *)v1;
                        }
                    }
                }
                v1 = sub_144f22cb0(a2);
                v18 = a4 == NULL;
                if ((v18 | (v1 == 0)) == 0) {
                    *(uint32_u *)a4 = 5;
                } else if (((v1 != 0) | (uint8_t)a3) == 0) {
                    v1 = sub_144f22d40(a2);
                    if (__builtin_expect(!!(((v1 == 0) | v18) == 0), 1)) {
                        *(uint32_u *)a4 = 7;
                    }
                }
            }
        }
    }
    return (void *)v1;
}

void *sub_144f22cb0(uint32_t a1)
{
    struct s_144f22cb0_32 *v1;
    void *v2;

    v1 = (struct s_144f22cb0_32 *)sub_144f22cd0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0x8_64;
    } else {
        v2 = NULL;
    }
    return v2;
}

uint64_t sub_144f22cd0(uint32_t a1)
{
    return sub_144f22d70(a1, 0, &g_14aa31a28, &g_14aa31a48);
}

uint64_t class_1465f9ee0__vf9(struct class_1465f9ee0 *self, uint32_t a2, uint64_t a3, void *a4)
{
    uint64_t v1;

    v1 = sub_144f233b0(self, a2, a3, a4);
    if (v1 == 0) {
        v1 = class_1465f9120__vf9((struct class_1465f9120 *)self, a2, (uint32_t)a3, a4);
        if ((uint8_t)a3 == 0) {
            return sub_144f23770(self, v1);
        }
    }
    return v1;
}

void *sub_144f22d40(uint32_t a1)
{
    struct s_144f22d40_32 *v1;
    void *v2;

    v1 = (struct s_144f22d40_32 *)sub_144f22d70(a1, 0, &g_14aa31a38, &g_14aa31a58);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0x8_64;
    } else {
        v2 = NULL;
    }
    return v2;
}

void *sub_144f22d70(uint32_t a1, uint8_t a2, struct s_144f22d70_2 *a3, struct s_144f22d70_3 *a4)
{
    uint16_t v1, v10, v16, v18, v29;
    int32_t v2;
    uint32_t v3, v9, v11, v32;
    uint64_t v4, v5, v7, v8, v12, v19, v20, v21, v23, v24, v25, v26, v31, v35, v36;
    void *v6, *v13, *v14, *v22, *v27, *v28, *v30, *v37;
    int64_t v15, v17, v33, v34;
    struct s_144f22d70_32 *v38;

    v1 = a3->f0x8_16;
    v2 = (uint64_t)v1 - 1;
    v3 = v2 >> 1;
    if (v1 < 2) {
        v4 = (uint32_t)v2;
        v5 = 0;
    } else {
        v6 = (void *)a3->f0x0_64;
        v5 = 0;
        v4 = (uint32_t)v2;
        do {
            v7 = v3;
            if (*(uint32_u *)(v6 + (v7 << 4)) >= a1) {
                v4 = v7;
            } else {
                v5 = v3 + 1;
            }
            v3 = (int32_t)(v5 + v4) >> 1;
        } while ((int32_t)v5 < (int32_t)v4);
    }
    if (__builtin_expect(!!((uint32_t)v4 != (uint32_t)v5), 0)) {
        if (a2 == 0) {
            return NULL;
        }
    } else {
        v8 = a3->f0x0_64 + ((uint64_t)(uint32_t)v5 << 4);
        v9 = *(uint32_u *)v8;
        if (__builtin_expect(!!(((v9 != a1) & a2) == 0), 1)) {
            return (void *)(v9 == a1 ? v8 : 0);
        }
    }
    if (v1 == a3->f0xa_16) {
        sub_141f8c1b0(a3, (uint64_t)v1 + 16, v1);
        a3->f0x8_16 = a3->f0x8_16 + 1;
        v10 = a4->f0x8_16;
        if (v10 != a4->f0xa_16) {
            v11 = v10;
        } else {
            sub_14042a110(a4, (uint64_t)v10 + 16, v10);
            v11 = a4->f0x8_16;
        }
        v12 = v11 + 1;
    } else {
        v12 = a4->f0x8_16;
    }
    v13 = (void *)a4->f0x0_64;
    a4->f0x8_16 = v12 + 1;
    *(uint32_u *)(v13 + ((uint64_t)(uint16_t)v12 << 2)) = 0;
    v14 = (void *)a3->f0x0_64;
    if (v1 == 0) {
        v15 = a3->f0x8_16;
    } else {
        v16 = a3->f0x8_16;
        if (*(uint32_u *)(v14 + ((uint64_t)(uint32_t)v2 << 4)) >= a1) {
            v17 = v3;
            if (v16 == a3->f0xa_16) {
                v18 = v16 + 16;
                a3->f0xa_16 = v18;
                if (v16 == 0xfff0) {
                    v19 = 0;
                } else {
                    v20 = (uint32_t)v18 << 4;
                    v19 = sub_144d9c140(8, v20);
                    v21 = 0;
                    do {
                        v22 = (void *)(v19 + v21);
                        if (v22 != NULL) {
                            *(uint32_u *)v22 = 0;
                            *(uint64_u *)(v22 + 8) = 0;
                        }
                        v21 = v21 + 16;
                    } while (v20 != v21);
                    v14 = (void *)a3->f0x0_64;
                }
                v23 = (int32_t)v3;
                if (__builtin_expect(!!(v3 != 0), 1)) {
                    v24 = v23 << 4;
                    v25 = 0;
                    do {
                        *(uint128_u *)(v19 + v25) = *(uint128_u *)(v14 + v25);
                        v25 = v25 + 16;
                    } while (v24 != v25);
                }
                v26 = v23 << 4;
                v27 = (void *)(v19 + v26);
                *(uint32_u *)v27 = 0;
                *(uint64_u *)(v27 + 8) = 0;
                v28 = (void *)a3->f0x0_64;
                v29 = a3->f0x8_16;
                if (v23 != v29) {
                    v30 = (void *)(v19 + 16);
                    v31 = (uint32_t)v29 << 4;
                    do {
                        *(uint128_u *)(v30 + v26) = *(uint128_u *)(v28 + v26);
                        v26 = v26 + 16;
                    } while (v31 != v26);
                    v28 = (void *)a3->f0x0_64;
                }
                if (v28 != NULL) {
                    sub_144d9c130(v28);
                }
                a3->f0x0_64 = v19;
                a3->f0x8_16 = a3->f0x8_16 + 1;
            } else {
                if ((int32_t)v3 >= v16) {
                    v32 = v16;
                    v33 = v17;
                } else {
                    v33 = (int32_t)v3;
                    v34 = v16;
                    v35 = (uint32_t)v16 << 4;
                    do {
                        v34 = v34 - 1;
                        v36 = a3->f0x0_64 + v35;
                        *(uint128_u *)v36 = *(uint128_u *)(v36 - 16);
                        v35 = v35 - 16;
                    } while (v34 > v33);
                    v32 = a3->f0x8_16;
                    v14 = (void *)a3->f0x0_64;
                }
                a3->f0x8_16 = v32 + 1;
                v37 = v14 + (v33 << 4);
                *(uint32_u *)v37 = 0;
                *(uint64_u *)(v37 + 8) = 0;
                v19 = a3->f0x0_64;
            }
            v38 = (struct s_144f22d70_32 *)(v19 + (v17 << 4));
            *(uint32_u *)v38 = a1;
            v13 = (void *)a4->f0x0_64;
            v38->f0x8_64 = (uint64_t)v13 + ((uint64_t)v1 << 2);
            return (void *)v38;
        }
        v15 = v16;
    }
    a3->f0x8_16 = v15 + 1;
    v38 = v14 + ((uint32_t)(uint16_t)v15 << 4);
    *(uint32_u *)v38 = a1;
    v38->f0x8_64 = (uint64_t)v13 + ((uint64_t)v1 << 2);
    return (void *)v38;
}

int32_t sub_144f23020(int32_t a1)
{
    if (__builtin_expect(!!(a1 > -1485027594), 1)) {
        if (a1 < 179471930) {
            if (a1 < -748757055) {
                if (a1 > -1235043505) {
                    if (a1 > -903321880) {
                        if (a1 == -760274390) {
                            return 36;
                        }
                        if (a1 == -903321879) {
                            return 5;
                        }
                    } else {
                        if (__builtin_expect(!!(a1 == -1015737126), 1)) {
                            return 28;
                        }
                        if (__builtin_expect(!!(a1 == -1235043504), 0)) {
                            return 27;
                        }
                        if (a1 == -1184447130) {
                            return 4;
                        }
                    }
                } else {
                    if (a1 == -1323265536) {
                        return 29;
                    }
                    if (a1 == -1485027593) {
                        return 22;
                    }
                    if (a1 == -1236985527) {
                        return 21;
                    }
                }
            } else if (a1 < -293707387) {
                if (a1 > -517470579) {
                    if (a1 == -386933921) {
                        return 17;
                    }
                    if (a1 == -393394779) {
                        return 15;
                    }
                    if (a1 == -517470578) {
                        return 9;
                    }
                } else {
                    if (a1 == -748757055) {
                        return 30;
                    }
                    if (a1 == -736584516) {
                        return 13;
                    }
                }
            } else if (a1 > -48900842) {
                if (a1 == 132905596) {
                    return 38;
                }
                if (a1 == -48900841) {
                    return 7;
                }
                if (__builtin_expect(!!(a1 == 37714185), 0)) {
                    return 14;
                }
            } else {
                if (a1 == -293707387) {
                    return 32;
                }
                if (a1 == -150035964) {
                    return 26;
                }
                if (a1 == -216955860) {
                    return 41;
                }
            }
        } else if (a1 > 1110289139) {
            if (a1 < 1750464324) {
                if (a1 < 1596833419) {
                    if (a1 > 1412242958) {
                        if (a1 == 1421738956) {
                            return 3;
                        }
                        if (a1 == 1412242959) {
                            return 34;
                        }
                    } else if (a1 < 1401823745) {
                        if (a1 == 1362641777) {
                            return 20;
                        }
                        if (a1 == 1195638532) {
                            return 35;
                        }
                        if (a1 == 1110289140) {
                            return 10;
                        }
                    } else if (a1 == 1401823745) {
                        return 24;
                    }
                } else if (a1 == 1596833419) {
                    return 2;
                }
            } else {
                if (a1 == 2115943536) {
                    return 31;
                }
                if (a1 == 1800201070) {
                    return 40;
                }
                if (a1 == 1750464324) {
                    return 11;
                }
            }
        } else if (a1 > 655995982) {
            if (a1 == 770860588) {
                return 33;
            }
            if (a1 == 921640545) {
                return 19;
            }
            if (a1 == 655995983) {
                return 39;
            }
        } else {
            if (a1 == 179471930) {
                return 25;
            }
            if (a1 == 260729082) {
                return 8;
            }
            if (a1 == 601565335) {
                return 37;
            }
        }
    } else if (a1 < -1490123005) {
        if (a1 < -1649417729) {
            if (a1 == -1748925924) {
                return 6;
            }
            if (a1 == -1792842909) {
                return 18;
            }
            if (a1 == -1697707399) {
                return 16;
            }
        } else {
            if (a1 == -1499531359) {
                return 23;
            }
            if (a1 == -1649417729) {
                return 12;
            }
        }
    } else if (a1 == -1490123005) {
        return 1;
    }
    return 0;
}

void *sub_144f233b0(struct s_144f233b0_0 *a1, uint32_t a2, uint8_t a3, void *a4)
{
    void *v1, *v5, *v6, *v8, *v11, *v17, *v22, *v28;
    struct s_144f233b0_32 *v2;
    struct s_14461b310_0 *v3;
    int16_t v4;
    uint32_t v7, v15, v16, v21, v27;
    uint64_t v9, v10, v12, v13, v14, v18, v19, v20, v23, v24, v25, v26, v29, v30;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[60];

    v1 = (void *)(((uint32_t)a1->f0xfc_16 & 0x1ff) + a1->f0x18_64);
    *(uint64_u *)local_b0 = 0;
    *(uint32_u *)&local_b0[8] = 0;
    *(uint64_u *)&local_b0[16] = 0;
    *(uint32_u *)&local_b0[24] = 0;
    *(uint64_u *)&local_b0[32] = 0;
    *(uint32_u *)&local_b0[40] = 0;
    *(uint64_u *)&local_b0[48] = 0;
    *(uint32_u *)&local_b0[56] = 0;
    sub_144f23810(v1, local_b0);
    v2 = (struct s_144f233b0_32 *)sub_145046be0(a1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = v2->f0xd6_16;
        if (v4 == 0xffff) {
            v3 = NULL;
        } else {
            v5 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0);
            if (v5 == NULL) {
                v3 = NULL;
            } else {
                v6 = v5 + v4 * *(uint32_u *)&g_14ab73a8c;
                if ((*(uint8_t *)(v6 + 1594) & 0x20) != 0) {
                    v3 = NULL;
                } else {
                    v3 = *(ptr_u *)(v6 + 800);
                }
            }
        }
    }
    v7 = *(uint32_u *)&local_b0[24];
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = *(ptr_u *)&local_b0[16];
        v9 = (uint64_t)v7 << 2;
        v10 = 0;
        v11 = NULL;
        do {
            if (*(uint32_u *)(v8 + v10) != a2) goto continue_b8;
            local_b8 = (uint64_t)a4;
            local_c0 = (uint64_t)v2;
            local_c8 = (uint64_t)v11;
            v12 = *(uint64_u *)(a1->f0x0_64 + 160);
            if (__builtin_expect(!!(v12 != (uint64_t)class_1465f9120__vf20), 0)) {
                v13 = ((fn_t)v12)(a1, a2, 0);
            } else {
                v13 = class_1465f9120__vf20((struct class_1465f9120 *)a1, a2, 0);
            }
            v2 = (struct s_144f233b0_32 *)local_c0;
            if (__builtin_expect(!!(v13 == 0), 1)) {
                a4 = (void *)local_b8;
                v11 = (void *)local_c8;
            } else {
                v14 = local_c8;
                if (v3 != NULL) {
                    if ((v2->f0xfb_8 & 1) != 0) {
                        if ((uint8_t)sub_144ebef60(v3, a2) == 0) {
                            v14 = local_c8;
                            v2 = (struct s_144f233b0_32 *)local_c0;
                        } else {
                            v14 = sub_14461b310(v3, a2);
                            v2 = (struct s_144f233b0_32 *)local_c0;
                        }
                    }
                }
                a4 = (void *)local_b8;
                v11 = (void *)(v14 != 0 ? v14 : v13 + 4);
                if (a4 != NULL) {
                    if (v2 == NULL) {
                        v15 = 1;
                    } else {
                        v15 = 2 - (uint32_t)((v2->f0xfb_8 & 2) == 0);
                    }
                    *(uint32_u *)a4 = v15;
                }
            }
        continue_b8:
            v10 = v10 + 4;
        } while (v9 != v10);
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            if (a3 != 0) {
                return v11;
            }
            return sub_144f23770(a1, v11);
        }
    }
    v16 = *(uint32_u *)&local_b0[40];
    if (__builtin_expect(!!(((v16 == 0) | a3) == 0), 1)) {
        v17 = *(ptr_u *)&local_b0[32];
        v18 = (uint64_t)v16 << 2;
        if (__builtin_expect(!!(a4 != NULL), 0)) {
            v19 = 0;
            v11 = NULL;
            for (;;) {
                if (*(uint32_u *)(v17 + v19) == a2) {
                    v11 = (void *)sub_144f23910(a1, a2);
                    *(uint32_u *)a4 = 4;
                }
                v19 = v19 + 4;
                if (v18 == v19) break;
            }
        } else {
            v20 = 0;
            v11 = NULL;
            do {
                if (*(uint32_u *)(v17 + v20) == a2) {
                    v11 = (void *)sub_144f23910(a1, a2);
                }
                v20 = v20 + 4;
            } while (v18 != v20);
        }
        if (v11 != NULL) {
            if (a3 != 0) {
                return v11;
            }
            return sub_144f23770(a1, v11);
        }
    }
    v21 = *(uint32_u *)&local_b0[8];
    if (v21 != 0) {
        v22 = *(ptr_u *)local_b0;
        if (a4 == NULL) {
            v23 = (uint64_t)v21 << 2;
            v24 = 0;
            v11 = NULL;
            do {
                if (__builtin_expect(!!(*(uint32_u *)(v22 + v24) == a2), 0)) {
                    v11 = (void *)sub_144f23910(a1, a2);
                }
                v24 = v24 + 4;
            } while (v23 != v24);
        } else {
            v25 = (uint64_t)v21 << 2;
            v26 = 0;
            v11 = NULL;
            do {
                if (*(uint32_u *)(v22 + v26) != a2) goto continue_b15;
                v11 = (void *)sub_144f23910(a1, a2);
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                    *(uint32_u *)a4 = 3;
                }
            continue_b15:
                v26 = v26 + 4;
            } while (v25 != v26);
        }
        if (__builtin_expect(!!(v11 != NULL), 1)) {
            if (a3 != 0) {
                return v11;
            }
            return sub_144f23770(a1, v11);
        }
    }
    v27 = *(uint32_u *)&local_b0[56];
    if (__builtin_expect(!!(v27 == 0), 1)) {
        v11 = NULL;
        if (a3 != 0) {
            return v11;
        }
        return sub_144f23770(a1, v11);
    }
    v28 = *(ptr_u *)&local_b0[48];
    v29 = (uint64_t)v27 << 2;
    v30 = 0;
    v11 = NULL;
    for (;;) {
        if (*(uint32_u *)(v28 + v30) == a2) {
            v11 = (void *)sub_144f23910(a1, a2);
        }
        v30 = v30 + 4;
        if (v29 != v30) continue;
        if (a3 != 0) {
            return v11;
        }
        return sub_144f23770(a1, v11);
    }
}

uint64_t sub_144f23770(struct s_144f237a0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = sub_144f237a0(a1, a2);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        a2 = v1 + 16;
    }
    return a2;
}

uint64_t sub_144f237a0(struct s_144f237a0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;

    if (a2 == 0) {
        return 0;
    }
    v1 = a1->f0x1dc_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = a1->f0x1e2_16;
    if (v2 == 0xffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14ab73aa0;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v2 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(v3 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
    }
    v5 = v1;
    for (;;) {
        if (*(uint64_u *)v4 == a2) break;
        if (v5 == 1) {
            v4 = 0;
            break;
        }
        v4 = v4 + 24;
        v5 = v5 - 1;
    }
    return v4;
}

int8_t sub_144f23810(struct s_144f23810_0 *a1, struct s_144f23810_1 *a2)
{
    void *v1, *v5, *v8, *v11, *v12, *v14, *v17;
    uint8_t v2, v4, v7, v10, v13, v16, v22;
    uint64_t v3, v6, v9, v15;
    uint32_t v18, v19, v20, v21;

    a2->f0x60_64 = 4;
    v1 = (void *)a1 + 5;
    v2 = a1->f0x4_8;
    v3 = v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + ((uint64_t)v2 << 2) + 5;
    v4 = *(uint8_t *)v3;
    v5 = (void *)(v3 + 1);
    v6 = v4 == 0 ? (uint64_t)v5 : v3 + ((uint64_t)v4 << 2) + 1;
    v7 = *(uint8_t *)v6;
    v8 = (void *)(v6 + 1);
    v9 = v7 == 0 ? (uint64_t)v8 : v6 + ((uint64_t)v7 << 2) + 1;
    v10 = *(uint8_t *)v9;
    v11 = (void *)(v9 + 1);
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v12 = (void *)(v9 + ((uint64_t)v10 << 2) + 1);
    } else {
        v12 = v11;
    }
    v14 = v12 + 1;
    v13 = *(uint8_t *)v12;
    v15 = v13 == 0 ? (uint64_t)v14 : (uint64_t)v12 + (uint64_t)v13 * 12 + 1;
    v16 = *(uint8_t *)v15;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    v17 = (void *)(v15 + 1);
    v18 = *(uint8_t *)v3;
    a2->f0x10_64 = (uint64_t)v5;
    a2->f0x18_32 = v18;
    v19 = *(uint8_t *)v6;
    a2->f0x20_64 = (uint64_t)v8;
    a2->f0x28_32 = v19;
    v20 = *(uint8_t *)v9;
    a2->f0x30_64 = (uint64_t)v11;
    a2->f0x38_32 = v20;
    v21 = *(uint8_t *)v12;
    a2->f0x40_64 = (uint64_t)v14;
    a2->f0x48_32 = v21;
    v22 = *(uint8_t *)v15;
    a2->f0x50_64 = (uint64_t)v17;
    a2->f0x58_32 = v22;
    a2->f0x68_64 = (v16 == 0 ? (uint64_t)v17 : v15 + (uint64_t)v16 * 12 + 1) - (uint64_t)a1;
    return v22;
}

uint64_t sub_144f23910(struct s_144f23910_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint16_t v2;
    void *v3, *v4, *v6;
    uint64_t v5, v7;

    v1 = a1->f0x1d8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x1e0_16;
    if (__builtin_expect(!!(v2 != 0xffff), 0)) {
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (void *)(v2 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(v3 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8));
        }
    } else {
        v4 = (void *)a1 + 256;
    }
    v5 = 0;
    for (;;) {
        v6 = v4 + (v5 << 3);
        if (*(uint32_u *)v6 == a2) {
            v7 = (uint64_t)v6 + 4;
            break;
        }
        v5 = v5 + 1;
        if (v1 == v5) {
            v7 = 0;
            break;
        }
    }
    return v7;
}
