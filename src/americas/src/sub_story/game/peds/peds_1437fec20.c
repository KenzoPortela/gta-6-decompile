#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437fec20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

int32_t sub_1437fec20(uint64_t a1)
{
    uint32_t v1, v8, v9, v12, v16, v17, v18, v24;
    struct s_1437fec20_33 *v2;
    uint64_t v3, v4, v7, v13, v14, v19, v20, v21, v22;
    struct s_1437fec20_34 *v5;
    struct s_1437fec20_36 *v6, *v11;
    uint16_t v10;
    void *v15;
    int32_t v23;
    bool v25;

    if ((uint32_t)a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14a9b33c0;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(a1 >> 16)) {
            v4 = 0;
        } else {
            v5 = *(ptr_u *)v3;
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v6 = *(ptr_u *)(v5->f0x8_64 + 32);
                if (v6 == NULL) {
                    v4 = 0;
                } else {
                    v7 = a1 >> 32;
                    if ((uint16_t)(a1 >> 32) == 0xfffe) {
                        v8 = a1 >> 48;
                        v4 = VCALL(v6, 9)(v6, v8 != 0xffff ? v8 : 0);
                    } else if (v6->f0x10_8 != 6) {
                        v9 = a1 >> 48;
                        v4 = VCALL(v6, 9)(v6, v9 != 0xffff ? v9 : 0);
                    } else {
                        v10 = (uint16_t)sub_1403dc2f0(v5, v7);
                        if (v10 == 0xffff) {
                            v4 = 0;
                        } else if (v10 >= v6->f0x9a_16) {
                            v4 = 0;
                        } else {
                            v11 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)v10 << 3));
                            if (v11 == NULL) {
                                v4 = 0;
                            } else {
                                v12 = a1 >> 48;
                                v4 = VCALL(v11, 9)(v11, v12 != 0xffff ? v12 : 0);
                            }
                        }
                    }
                }
            }
        }
        v13 = v4 & v2->f0x10_64;
        if (__builtin_expect(!!(v13 >= v2->f0x18_32), 0)) {
            v13 = 0;
        }
        v14 = v2->f0x20_64 + v2->f0x1c_32 * v13;
        v15 = *(ptr_u *)(v14 + 16);
        v16 = *(uint32_u *)(v14 + 8) << 4;
        if (v16 == 0) {
            v17 = 0;
        } else {
            v17 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v17 >> 4) * 80 + (v17 & 0xf)))) break;
                v18 = v17 + 1;
                if (v16 == v18) {
                    v17 = v16;
                    break;
                }
                v17 = v18;
            }
        }
        v19 = (uint64_t)v16 * 5;
        v20 = (uint64_t)(v17 >> 4) * 80 + ((uint64_t)(v17 & 0xf) << 2);
        if (v20 == v19) {
            return 0;
        }
        v21 = v19 + 16;
        v22 = v20 + 16;
        v1 = 0;
        do {
            v23 = *(uint32_u *)(v15 + v22);
            if (v23 < 169095829) {
                if (v23 < -1623698878) {
                    if (v23 > -1893974155) {
                        if (v23 == -1893974154) {
                            v1 = v1 | 0x4000;
                        } else if (v23 == -1657013668) {
                            v1 = v1 | 2;
                        }
                    } else if (v23 == -2117824237) {
                        v1 = v1 | 4;
                    } else if (v23 == -2046869457) {
                        v1 = v1 | 1;
                    }
                } else if (v23 < -1104422656) {
                    if (v23 == -1623698878) {
                        v1 = v1 | 0x100;
                    } else if (v23 == -1146875784) {
                        v1 = v1 | 8;
                    }
                } else if (v23 == -1104422656) {
                    v1 = v1 | 0x10;
                } else if (v23 == -771503758) {
                    v1 = v1 | 0x400;
                } else if (v23 == 120540992) {
                    v1 = v1 | 0x200;
                }
            } else if (v23 > 1291636603) {
                if (v23 < 1404572750) {
                    if (v23 == 1291636604) {
                        v1 = v1 | 0x20;
                    } else if (v23 == 1292101368) {
                        v1 = v1 | 0x40;
                    }
                } else if (v23 == 1404572750) {
                    v1 = v1 | 0x80;
                } else if (v23 == 1851898101) {
                    v1 = v1 | 0x1000;
                } else if (v23 == 1920297718) {
                    v1 = v1 | 0x10000;
                }
            } else if (v23 < 379347673) {
                if (v23 == 169095829) {
                    v1 = v1 | 0x8000;
                } else if (v23 == 342307865) {
                    v1 = v1 | 0x2000;
                }
            } else if (v23 == 379347673) {
                v1 = v1 | 8;
            } else if (v23 == 590966369) {
                v1 = v1 | 0x20000;
            } else if (v23 == 594657053) {
                v1 = v1 | 0x800;
            }
            if (v17 == v16) {
                v24 = v16;
                goto continue_b71;
            }
            v24 = v17 + 1;
            for (;;) {
                v25 = v24 == v16;
                if (v24 >= v16) {
                    if (v25) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v24 >> 4) * 80 + (v24 & 0xf)))) goto continue_b71;
                v24 = v24 + 1;
            }
            v24 = v16;
        continue_b71:
            v22 = (uint64_t)(v24 >> 4) * 80 + ((uint64_t)(v24 & 0xf) << 2) + 16;
            v17 = v24;
        } while (v22 != v21);
    }
    return v1;
}
