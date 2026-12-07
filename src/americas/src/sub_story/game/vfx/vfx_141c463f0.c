#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c463f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140239c10.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/camera/camera_1406033b0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/peds/peds_142d35050.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/peds/peds_143c998b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141c463f0(struct s_141c463f0_0 *a1, void *a2)
{
    struct s_144db7a60_0 *v1;
    struct s_141c463f0_33 *v2;
    struct s_141c463f0_34 *v3;
    struct s_141c463f0_35 *v4;
    uint32_t v5, v9, v17, v19;
    struct s_141c463f0_36 *v6, *v18;
    uint8_t v7;
    struct s_141c463f0_38 *v8;
    void *v10, *v16;
    uint64_t v11, v12, v13, v14, v15;
    uint32_t local_3c;
    uint32_t local_38;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (struct s_141c463f0_33 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141c463f0_34 *)sub_141503230(v1, a1->f0x38_32);
    if (v3 == NULL) {
        return;
    }
    sub_141c466a0(a1, v2);
    v4 = (struct s_141c463f0_35 *)a1->f0x30_64;
    if (v4 != NULL) {
        if (v4->f0xc0_32 != 0x79301c77) {
            *(uint8_t *)a2 = 1;
            v5 = v4->f0xc0_32;
            a1->f0x4c_32 = v5;
            return;
        }
    }
    local_3c = 0;
    v6 = (struct s_141c463f0_36 *)a1->f0x40_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = v6->f0x3c_32;
    if ((v7 & 0x1e) != 0) {
        v8 = (struct s_141c463f0_38 *)sub_143c998b0(v3->f0x30_64, v3->f0x504_32, *(uint32_u *)(a1->f0x40_64 + 44));
        if (v8 == NULL) {
            v9 = *(uint32_u *)(a1->f0x40_64 + 44);
            v10 = (void *)sub_140504440(a1->f0x18_64, a1->f0x20_32, v9);
            if (v10 == NULL) {
                v8 = (struct s_141c463f0_38 *)sub_144efb210(v2->f0x9c_32);
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 44))(v10, __noarg, v9)   == 0) {
                v8 = (struct s_141c463f0_38 *)sub_144efb210(v2->f0x9c_32);
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 0xeaaa1c04)   == 0) {
                v8 = (struct s_141c463f0_38 *)sub_144efb210(v2->f0x9c_32);
            } else {
                v11 = VCALL(v10, 21)(v10);
                v8 = (struct s_141c463f0_38 *)sub_140083360((uint32_t)v11);
                if (v8 == NULL) {
                    v8 = (struct s_141c463f0_38 *)sub_144efb210(v2->f0x9c_32);
                }
            }
        }
        if ((v7 & 2) != 0) {
            if (v8 == NULL) {
                v5 = 0xce1ec9bb;
            } else {
                sub_142dfd250(v8->f0x294_32, &local_38);
                v12 = (uint64_t)&local_38;
                v5 = *(uint32_u *)v12;
            }
        } else if ((v7 & 4) != 0) {
            if (v8 == NULL) {
                v5 = 0xd64f19b;
            } else {
                sub_142dfd280(v8->f0x294_32, &local_38);
                v13 = (uint64_t)&local_38;
                v5 = *(uint32_u *)v13;
            }
        } else if ((v7 & 8) != 0) {
            if (v8 == NULL) {
                v5 = 0x9a1ab03e;
            } else {
                sub_142dfd2b0(v8->f0x294_32, &local_38);
                v14 = (uint64_t)&local_38;
                v5 = *(uint32_u *)v14;
            }
        } else {
            if ((v7 & 0x10) == 0) goto L_b7;
            if (v8 == NULL) {
                v5 = 0x135be536;
            } else {
                sub_142dfd2e0(v8->f0x294_32, &local_38);
                v15 = (uint64_t)&local_38;
                v5 = *(uint32_u *)v15;
            }
        }
    } else {
        if ((v7 & 0x20) == 0) goto L_b7;
        sub_14055a8d0(a1->f0x18_64, a1->f0x20_32, &local_38);
        v16 = (void *)sub_14055a9a0(&local_38);
        if (v16 == NULL) goto L_b7;
        VCALL(v16, 12)(v16, &local_38);
        a1->f0x50_32 = local_38;
        VCALL(v16, 11)(v16, &local_38);
        v5 = local_38;
    }
    local_3c = v5;
    if (v5 != 0) {
        a1->f0x4c_32 = v5;
        return;
    }
L_b7:
    sub_141c46850(a1, &local_3c);
    v17 = local_3c;
    if (v17 != 0) {
        v5 = v17;
    } else {
        v18 = (struct s_141c463f0_36 *)a1->f0x40_64;
        a1->f0x50_32 = v18->f0x24_32;
        v19 = v18->f0x20_32;
        if (v19 == 0) {
            v5 = *(uint32_u *)(a1->f0x8_64 + 16);
        } else {
            v5 = v19;
        }
    }
    a1->f0x4c_32 = v5;
    return;
}

void sub_141c466a0(struct s_141c466a0_0 *a1, struct s_141c466a0_1 *a2)
{
    uint32_t v1, v10, v11;
    struct s_141c466a0_33 *v2, *v5;
    uint64_t v3, v9;
    void *v4;
    struct s_141c466a0_34 *v6;
    struct s_141c466a0_35 *v7;
    struct s_141c466a0_36 *v8;
    struct s_141c466a0_37 *v12;
    uint32_t local_24;

    v1 = *(uint32_u *)(a1->f0x40_64 + 40);
    if (v1 == 0) {
        return;
    }
    if (v1 != 0x5a2bd6b0) {
        v2 = (struct s_141c466a0_33 *)sub_140504440(a1->f0x18_64, a1->f0x20_32, v1);
        if (v2 == NULL) {
            return;
        }
        v3 = VCALL(v2, 1)(v2, 0xee15315d, v1);
        v4 = (void *)v2->f0x0_64;
        if ((uint8_t)v3 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v4, 1))(v2, 0x62a60362)   == 0) {
                return;
            }
            if (v2->f0x1c_32 != 1) {
                a1->f0x54_32 = 0x435cbe98;
                return;
            }
            v5 = *(ptr_u *)v2->f0x20_64;
            if (v5 == NULL) {
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 35))(v5)   == 0) {
                return;
            }
            v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0xee15315d)   != 0 ? v5 : NULL;
            v6 = (struct s_141c466a0_34 *)VCALL(v5, 10)(v5);
        } else {
            v6 = (struct s_141c466a0_34 *)VTCALL(v4, 10)(v2);
        }
    } else {
        v2 = (struct s_141c466a0_33 *)sub_140504440(a1->f0x18_64, a1->f0x20_32, 0x5a2bd6b0);
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xee15315d, 0x5a2bd6b0)   == 0) {
                v2 = NULL;
            } else {
                v6 = (struct s_141c466a0_34 *)VCALL(v2, 10)(v2);
                if (v6 != NULL) goto L_b13;
            }
        }
        v7 = (struct s_141c466a0_35 *)sub_144da6540(a2->f0x9c_32);
        if (v7 == NULL) {
            return;
        }
        v8 = (struct s_141c466a0_36 *)v7->f0x1080_64;
        if (v8 == NULL) {
            return;
        }
        v6 = (struct s_141c466a0_34 *)v8->f0xe0_64;
    }
    if (v6 == NULL) {
        return;
    }
    if (v2 != NULL) {
    L_b13:
        v9 = sub_141503230(a1->f0x10_64, a1->f0x38_32);
        VCALL(v2, 55)(v2, &local_24, v9);
        v10 = local_24;
        if (v10 != 0) {
            v11 = v10;
            a1->f0x54_32 = v11;
            return;
        }
    }
    v12 = (struct s_141c466a0_37 *)v6->f0x20_64;
    if (v12 != NULL) {
        v11 = v12->f0x268_32;
        a1->f0x54_32 = v11;
    }
    return;
}

void sub_141c46850(struct s_141c46850_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v7, v8, v9, v10;
    bool v2;
    struct s_141c46850_34 *v3;
    struct s_141c46850_35 *v6;

    v1 = *(uint32_u *)(a1->f0x40_64 + 32);
    v2 = v1 == 0x98b75c8f;
    if (v2) {
        v3 = (struct s_141c46850_34 *)sub_142d35050(a1->f0x18_64, a1->f0x20_32);
        if (v3 == NULL) {
            v4 = 0x4dbe8471;
            *(uint32_u *)a2 = v4;
            return;
        }
    } else {
        if (v1 != 0x79843cfa && v1 != 0x622a5665) {
            return;
        }
        v5 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
        v3 = (struct s_141c46850_34 *)sub_144dd7510(v5);
        if (v3 == NULL) {
            return;
        }
    }
    v6 = (struct s_141c46850_35 *)v3->f0x20_64;
    if (v6 == NULL || (v6->f0x99_8 & 7) != 5) {
        return;
    }
    if ((uint8_t)sub_1406033b0(v3, sub_144db7a60(a1->f0x10_64)) == 0 || *(uint32_u *)(a1->f0x40_64 + 32) == 0x622a5665) {
        v7 = v6->f0x1dc_32;
        if (v7 - 9 > 2) {
            if (v7 == 0) {
                if (a1->f0x58_32 == 0) {
                    v8 = 0x4d2c5b03;
                    v9 = 0x6b3b2ad5;
                } else {
                    v8 = 0xaa818094;
                    v9 = 0xb3058d01;
                }
            } else if (v7 == 5) {
                if (a1->f0x58_32 != 0) {
                    v8 = 0xaa818094;
                    v9 = 0xb3058d01;
                } else {
                    v8 = 0x38d26840;
                    v9 = 0x4d6648cd;
                }
            } else if (v7 != 1) {
                if ((v7 & 0xfffffffe) != 12) {
                    if (v7 != 8) {
                        if (v7 - 7 > 1) {
                            if (v7 != 2) {
                                return;
                            }
                            if (a1->f0x58_32 != 0) {
                                v8 = 0x31f75b1d;
                                v9 = 0x54c08de8;
                            } else {
                                v8 = 0x389faced;
                                v9 = 0x68c4ec43;
                            }
                        } else if (a1->f0x58_32 != 0) {
                            v8 = 0x31f75b1d;
                            v9 = 0x54c08de8;
                        } else if ((uint8_t)sub_1451bb770(v6->f0x5c_32) == 0) {
                            v8 = 0x244e931f;
                            v9 = 0x531fe422;
                        } else {
                            v8 = 0x44cefb98;
                            v9 = 0xb8742518;
                        }
                    } else if (a1->f0x58_32 != 0) {
                        v8 = 0x31f75b1d;
                        v9 = 0x54c08de8;
                    } else {
                        v8 = 0x5f1084ac;
                        v9 = 0x50264cf7;
                    }
                } else if (a1->f0x58_32 != 0) {
                    v8 = 0x31f75b1d;
                    v9 = 0x54c08de8;
                } else {
                    v8 = 0x748bc524;
                    v9 = 0xd3a454c4;
                }
            } else if (a1->f0x58_32 != 0) {
                v8 = 0xaa818094;
                v9 = 0xb3058d01;
            } else {
                v8 = 0x25d64944;
                v9 = 0x2dd2690f;
            }
        } else if (a1->f0x58_32 == 0) {
            if ((v6->f0x50_8 & 0x27) == 0) {
                v8 = 0xf4b987bd;
                v9 = 0xc3fdd53f;
            } else {
                v8 = 0x420cebcc;
                v9 = 0x81056dc2;
            }
        } else {
            v8 = 0x31f75b1d;
            v9 = 0x54c08de8;
        }
    } else {
        v10 = v6->f0x1dc_32;
        if (v10 - 9 > 2) {
            if (v10 == 0) {
                if (a1->f0x58_32 == 0) {
                    v8 = 0xd0d0be30;
                    v9 = 0xbf9b297c;
                } else {
                    v8 = 0xed2bddb1;
                    v9 = 0xf6346170;
                }
            } else if (v10 == 5) {
                if (a1->f0x58_32 != 0) {
                    v8 = 0xed2bddb1;
                    v9 = 0xf6346170;
                } else {
                    v8 = 0xc6112515;
                    v9 = 0x3a4a5c61;
                }
            } else if (v10 != 1) {
                if ((v10 & 0xfffffffe) != 12) {
                    if (v10 != 8) {
                        if (v10 - 7 > 1) {
                            if (v10 != 2) {
                                return;
                            }
                            if (a1->f0x58_32 != 0) {
                                v8 = 0x8d7b1fc4;
                                v9 = 0xa68b25f3;
                            } else {
                                v8 = 0x9bb83c9a;
                                v9 = 0x19852db0;
                            }
                        } else if (a1->f0x58_32 != 0) {
                            v8 = 0x8d7b1fc4;
                            v9 = 0xa68b25f3;
                        } else if ((uint8_t)sub_1451bb770(v6->f0x5c_32) == 0) {
                            v8 = 0x9fcb736e;
                            v9 = 0xbaf28c4f;
                        } else {
                            v8 = 0xf1c00dff;
                            v9 = 0xd892d8f2;
                        }
                    } else if (a1->f0x58_32 != 0) {
                        v8 = 0x8d7b1fc4;
                        v9 = 0xa68b25f3;
                    } else {
                        v8 = 0xa6d9d61f;
                        v9 = 0x1b98e6fd;
                    }
                } else if (a1->f0x58_32 != 0) {
                    v8 = 0x8d7b1fc4;
                    v9 = 0xa68b25f3;
                } else {
                    v8 = 0x3721edba;
                    v9 = 0x74af06;
                }
            } else if (a1->f0x58_32 != 0) {
                v8 = 0xed2bddb1;
                v9 = 0xf6346170;
            } else {
                v8 = 0x28d862d5;
                v9 = 0x4aff5603;
            }
        } else if (a1->f0x58_32 == 0) {
            if ((v6->f0x50_8 & 0x27) == 0) {
                v8 = 0xa9bf03b;
                v9 = 0xbeac15ca;
            } else {
                v8 = 0xf933923c;
                v9 = 0x6e9bfce6;
            }
        } else {
            v8 = 0x8d7b1fc4;
            v9 = 0xa68b25f3;
        }
    }
    v4 = v2 ? v9 : v8;
    *(uint32_u *)a2 = v4;
    return;
}
