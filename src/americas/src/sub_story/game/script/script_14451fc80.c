#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14451fc80.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_142af84b0.h"

int8_t sub_14451fc80(uint8_t a1, uint16_t a2)
{
    struct s_14451fc80_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = *(ptr_u *)&g_14ab73228;
    v2 = v1->f0x3124_32;
    if (v2 == 0) {
        return 0;
    }
    if (a1 != 0) {
        if (((uint8_t)a2 & 1) != 0) {
            v1 = (struct s_14451fc80_32 *)sub_142afaa40(v2, 1);
            if ((uint8_t)(uint64_t)v1 == 0) {
                return 0;
            }
        }
        if (((uint8_t)a2 & 2) != 0) {
            v1 = (struct s_14451fc80_32 *)sub_142afaa40(v2, 2);
            if ((uint8_t)(uint64_t)v1 == 0) {
                return 0;
            }
        }
        if (((uint8_t)a2 & 4) != 0) {
            v1 = (struct s_14451fc80_32 *)sub_142afaa40(v2, 3);
            if ((uint8_t)(uint64_t)v1 == 0) {
                return 0;
            }
        }
        if (((uint8_t)a2 & 8) != 0) {
            v1 = (struct s_14451fc80_32 *)sub_142afaa40(v2, 4);
            if ((uint8_t)(uint64_t)v1 == 0) {
                return 0;
            }
        }
        if (((uint8_t)a2 & 0x10) != 0) {
            v1 = (struct s_14451fc80_32 *)sub_142afaa40(v2, 5);
            if ((uint8_t)(uint64_t)v1 == 0) {
                return 0;
            }
        }
        if (((uint8_t)a2 & 0x20) != 0) {
            v1 = (struct s_14451fc80_32 *)sub_142afaa40(v2, 6);
            if ((uint8_t)(uint64_t)v1 == 0) {
                return 0;
            }
        }
        if (((uint8_t)a2 & 0x40) != 0) {
            v1 = (struct s_14451fc80_32 *)sub_142afa820(v2, 6);
            if ((uint8_t)(uint64_t)v1 == 0) {
                return 0;
            }
        }
        if ((int8_t)a2 <= -1) {
            v1 = (struct s_14451fc80_32 *)sub_142afa820(v2, 10);
            if ((uint8_t)(uint64_t)v1 == 0) {
                return 0;
            }
        }
        if ((a2 >> 8) & 1) {
            v1 = (struct s_14451fc80_32 *)sub_142afa820(v2, 11);
            if ((uint8_t)(uint64_t)v1 == 0) {
                return 0;
            }
        }
        return 1;
    }
    if (((uint8_t)a2 & 1) != 0) {
        v3 = sub_142afaa40(v2, 1);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    if (((uint8_t)a2 & 2) != 0) {
        v4 = sub_142afaa40(v2, 2);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    if (((uint8_t)a2 & 4) != 0) {
        v5 = sub_142afaa40(v2, 3);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    }
    if (((uint8_t)a2 & 8) != 0) {
        v6 = sub_142afaa40(v2, 4);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    if (((uint8_t)a2 & 0x10) != 0) {
        v7 = sub_142afaa40(v2, 5);
        if ((uint8_t)v7 != 0) {
            return 1;
        }
    }
    if (((uint8_t)a2 & 0x20) != 0) {
        v8 = sub_142afaa40(v2, 6);
        if ((uint8_t)v8 != 0) {
            return 1;
        }
    }
    if (((uint8_t)a2 & 0x40) != 0) {
        v9 = sub_142afa820(v2, 6);
        if ((uint8_t)v9 != 0) {
            return 1;
        }
    }
    if ((int8_t)a2 <= -1) {
        v10 = sub_142afa820(v2, 10);
        if ((uint8_t)v10 != 0) {
            return 1;
        }
    }
    if ((a2 >> 8) & 1) {
        v11 = sub_142afa820(v2, 11);
        if ((uint8_t)v11 != 0) {
            return 1;
        }
    }
    return 0;
}
