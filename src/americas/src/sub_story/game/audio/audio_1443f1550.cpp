#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443f1550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/animation/animation_1431b9020.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/physics/physics_1443f14b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_1454e8800.h"

int8_t class_1465fe400::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f1550_32 *v1;
    uint64_t v2, v4, v5, v9, v10, v22, v23;
    int32_t v3;
    uint32_t v6, v7, v11, v13, v15;
    bool v8, v12, v17, v21;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_40;

    v1 = (struct s_1443f1550_32 *)sub_144e6ea00(a2, this->f0x18_32);
    if (v1 == NULL) {
        return this->f0x1c_8 ^ 1;
    }
    v1 = (struct s_1443f1550_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (v1 == NULL) {
        return this->f0x1c_8 ^ 1;
    }
    v1 = (struct s_1443f1550_32 *)sub_144e6e9f0(v1);
    v2 = this->f0x10_32;
    v3 = this->f0x20_32;
    if (v3 > 918680078) {
        if (v3 > 1558773784) {
            if (v3 == 1558773785) {
                v4 = 0x700000000;
                v2 = v2 | v4;
            } else {
                if (v3 != 2005278622) {
                    return this->f0x1c_8 ^ 1;
                }
                v5 = 0x600000000;
                v2 = v2 | v5;
            }
        } else if (v3 != 918680079) {
            if (v3 != 1176408751) {
                return this->f0x1c_8 ^ 1;
            }
            v2 = v2 | 0x100000000;
        }
    } else if (v3 > -610786703) {
        if (v3 == -610786702) {
            v6 = *(uint32_u *)&g_149dc5d30;
            for (;;) {
            continue_b19:
                if ((v6 & 0x1ff0000) == 0) {
                    v7 = atomic_cas32((uint64_t)&g_149dc5d30, v6, v6 + 1);
                    v8 = v6 == v7;
                    if (v6 == v7) {
                        v9 = sub_1454e8800(*(uint32_u *)&g_149dc5d50, ((void *)(*(uint64_u *)&g_149dc5d60)), v2 | 0x400000000, 0);
                        ((void (*)(FD_ANYARGS))sub_140323580)(&g_149dc5d30,   &v1);
                        if ((uint8_t)v9 != 0) {
                            return this->f0x1c_8;
                        }
                        return this->f0x1c_8 ^ 1;
                    }
                    v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                } else {
                    v10 = v6;
                    v11 = atomic_cas32((uint64_t)&g_149dc5d30, v6, v6 + 256);
                    v12 = v6 == v11;
                    if (v6 != v11) {
                        v6 = v12 ? v10 : (uint64_t)v11;
                        continue;
                    }
                    v13 = ((uint32_t)*(uint64_u *)&g_149dc5d38 >> 7) & 0xffffff;
                    v14 = *(uint64_u *)&g_149dc5d38;
                    v15 = v13;
                    while (v15 != 0) {
                        if (v14 < 4294967296) {
                            pause();
                            v14 = *(uint64_u *)&g_149dc5d38;
                        } else {
                            v16 = atomic_cas64((uint64_t)&g_149dc5d38, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                            v17 = v14 == v16;
                            v18 = v17 ? v14 : v16;
                            if (v14 == v18) {
                                v6 = v10;
                                goto continue_b19;
                            }
                            v14 = v18;
                        }
                        v15 = v15 - 1;
                    }
                    v19 = *(uint64_u *)&g_149dc5d38;
                    do {
                        local_40 = v19;
                        for (; v19 <= 4294967295; v19 = local_40) {
                            if ((uint8_t)sub_140006180(&g_149dc5d38, 1, &local_40) != 0) {
                                v6 = v10;
                                goto continue_b19;
                            }
                        }
                        v20 = atomic_cas64((uint64_t)&g_149dc5d38, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                        v21 = v19 == v20;
                        v19 = v21 ? v19 : v20;
                    } while (local_40 != (uint64_t)v19);
                    v6 = v10;
                }
            }
        }
        if (v3 != -408367631) {
            return this->f0x1c_8 ^ 1;
        }
        v2 = v2 | 0x200000000;
    } else if (v3 == -1076818914) {
        v22 = 0x500000000;
        v2 = v2 | v22;
    } else {
        if (v3 != -848833399) {
            return this->f0x1c_8 ^ 1;
        }
        v23 = 0x300000000;
        v2 = v2 | v23;
    }
    v1 = (struct s_1443f1550_32 *)sub_14046e530(((struct s_14046e530_0 *)(v1)), v2, 0, 0);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return this->f0x1c_8;
    }
    return this->f0x1c_8 ^ 1;
}
