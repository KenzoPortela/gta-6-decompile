#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145292680.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_145292680(uint32_t a1)
{
    uint32_t v1, v3;
    struct s_145292680_32 *v2;
    uint16_t v4;
    struct s_145292680_33 *v5, *v6, *v8, *v10, *v13;
    uint64_t v7, v9, v11, v12, v14, v15, v16, v17, v18;

    sub_140004b40(&g_14aa283a0);
    if (a1 == -1) {
        v1 = 0;
        sub_144d9dab0(&g_14aa283a0);
        return v1;
    }
    v2 = *(ptr_u *)&g_149c60e30;
    v3 = v2->f0x18_32;
    if ((int32_t)v3 < 1) {
        v1 = 0;
        sub_144d9dab0(&g_14aa283a0);
        return v1;
    }
    v4 = *(uint32_u *)v2->f0x40_64;
    if (((uint8_t)v4 & 1) != 0) {
        v5 = (struct s_145292680_33 *)v2->f0x10_64;
        if (v5 != NULL) {
            if ((uint32_t)(int16_t)v5->f0x18_16 == a1) {
                v1 = v5->f0xc_32;
                sub_144d9dab0(&g_14aa283a0);
                return v1;
            }
        }
    }
    if (v3 == 1) {
        v1 = 0;
        sub_144d9dab0(&g_14aa283a0);
        return v1;
    }
    if (((uint8_t)v4 & 2) != 0) {
        v6 = (struct s_145292680_33 *)v2->f0x10_64;
        if (v6 != NULL) {
            v7 = v2->f0x28_64;
            if ((uint32_t)*(int16_u *)((void *)v6 + v7 + 24) == a1) {
                v5 = (void *)v6 + v7;
                v1 = v5->f0xc_32;
                sub_144d9dab0(&g_14aa283a0);
                return v1;
            }
        }
    }
    if (v3 < 3) {
        v1 = 0;
        sub_144d9dab0(&g_14aa283a0);
        return v1;
    }
    if (((uint8_t)v4 & 4) != 0) {
        v8 = (struct s_145292680_33 *)v2->f0x10_64;
        if (v8 != NULL) {
            v9 = v2->f0x28_64;
            if ((uint32_t)*(int16_u *)((void *)v8 + (v9 << 1) + 24) == a1) {
                v5 = (void *)v8 + (v9 << 1);
                v1 = v5->f0xc_32;
                sub_144d9dab0(&g_14aa283a0);
                return v1;
            }
        }
    }
    if (v3 == 3) {
        v1 = 0;
        sub_144d9dab0(&g_14aa283a0);
        return v1;
    }
    if (((uint8_t)v4 & 8) != 0) {
        v6 = (struct s_145292680_33 *)v2->f0x10_64;
        if (v6 != NULL) {
            v7 = v2->f0x28_64 * 3;
            if ((uint32_t)*(int16_u *)((void *)v6 + v7 + 24) == a1) {
                v5 = (void *)v6 + v7;
                v1 = v5->f0xc_32;
                sub_144d9dab0(&g_14aa283a0);
                return v1;
            }
        }
    }
    if (v3 < 5) {
        v1 = 0;
        sub_144d9dab0(&g_14aa283a0);
        return v1;
    }
    if (((uint8_t)v4 & 0x10) != 0) {
        v10 = (struct s_145292680_33 *)v2->f0x10_64;
        if (v10 != NULL) {
            v11 = v2->f0x28_64;
            if ((uint32_t)*(int16_u *)((void *)v10 + (v11 << 2) + 24) == a1) {
                v5 = (void *)v10 + (v11 << 2);
                v1 = v5->f0xc_32;
                sub_144d9dab0(&g_14aa283a0);
                return v1;
            }
        }
    }
    if (v3 == 5) {
        v1 = 0;
        sub_144d9dab0(&g_14aa283a0);
        return v1;
    }
    if (((uint8_t)v4 & 0x20) != 0) {
        v6 = (struct s_145292680_33 *)v2->f0x10_64;
        if (v6 != NULL) {
            v7 = v2->f0x28_64 * 5;
            if ((uint32_t)*(int16_u *)((void *)v6 + v7 + 24) == a1) {
                v5 = (void *)v6 + v7;
                v1 = v5->f0xc_32;
                sub_144d9dab0(&g_14aa283a0);
                return v1;
            }
        }
    }
    if (v3 < 7) {
        v1 = 0;
        sub_144d9dab0(&g_14aa283a0);
        return v1;
    }
    if (((uint8_t)v4 & 0x40) != 0) {
        v8 = (struct s_145292680_33 *)v2->f0x10_64;
        if (v8 != NULL) {
            v12 = v2->f0x28_64;
            if ((uint32_t)*(int16_u *)((void *)v8 + v12 * 6 + 24) == a1) {
                v9 = v12 * 3;
                v5 = (void *)v8 + (v9 << 1);
                v1 = v5->f0xc_32;
                sub_144d9dab0(&g_14aa283a0);
                return v1;
            }
        }
    }
    if (v3 == 7) {
        v1 = 0;
        sub_144d9dab0(&g_14aa283a0);
        return v1;
    }
    if ((int8_t)v4 <= -1) {
        v6 = (struct s_145292680_33 *)v2->f0x10_64;
        if (v6 != NULL) {
            v7 = v2->f0x28_64 * 7;
            if ((uint32_t)*(int16_u *)((void *)v6 + v7 + 24) == a1) {
                v5 = (void *)v6 + v7;
                v1 = v5->f0xc_32;
                sub_144d9dab0(&g_14aa283a0);
                return v1;
            }
        }
    }
    if (v3 < 9) {
        v1 = 0;
        sub_144d9dab0(&g_14aa283a0);
        return v1;
    }
    if ((v4 >> 8) & 1) {
        v13 = (struct s_145292680_33 *)v2->f0x10_64;
        if (v13 != NULL) {
            v5 = (void *)v13 + (v2->f0x28_64 << 3);
            if ((uint32_t)(int16_t)v5->f0x18_16 == a1) {
                v1 = v5->f0xc_32;
                sub_144d9dab0(&g_14aa283a0);
                return v1;
            }
        }
    }
    if (v3 == 9) {
        v1 = 0;
        sub_144d9dab0(&g_14aa283a0);
        return v1;
    }
    if ((v4 >> 9) & 1) {
        v6 = (struct s_145292680_33 *)v2->f0x10_64;
        if (v6 != NULL) {
            v7 = v2->f0x28_64 * 9;
            if ((uint32_t)*(int16_u *)((void *)v6 + v7 + 24) == a1) {
                v5 = (void *)v6 + v7;
                v1 = v5->f0xc_32;
                sub_144d9dab0(&g_14aa283a0);
                return v1;
            }
        }
    }
    if (v3 < 11) {
        v1 = 0;
        sub_144d9dab0(&g_14aa283a0);
        return v1;
    }
    if ((v4 >> 10) & 1) {
        v8 = (struct s_145292680_33 *)v2->f0x10_64;
        if (v8 != NULL) {
            v14 = v2->f0x28_64;
            if ((uint32_t)*(int16_u *)((void *)v8 + v14 * 10 + 24) == a1) {
                v9 = v14 * 5;
                v5 = (void *)v8 + (v9 << 1);
                v1 = v5->f0xc_32;
                sub_144d9dab0(&g_14aa283a0);
                return v1;
            }
        }
    }
    if (v3 == 11) {
        v1 = 0;
        sub_144d9dab0(&g_14aa283a0);
        return v1;
    }
    if ((v4 >> 11) & 1) {
        v6 = (struct s_145292680_33 *)v2->f0x10_64;
        if (v6 != NULL) {
            v7 = v2->f0x28_64 * 11;
            if ((uint32_t)*(int16_u *)((void *)v6 + v7 + 24) == a1) {
                v5 = (void *)v6 + v7;
                v1 = v5->f0xc_32;
                sub_144d9dab0(&g_14aa283a0);
                return v1;
            }
        }
    }
    if (v3 < 13) {
        v1 = 0;
        sub_144d9dab0(&g_14aa283a0);
        return v1;
    }
    if ((v4 >> 12) & 1) {
        v10 = (struct s_145292680_33 *)v2->f0x10_64;
        if (v10 != NULL) {
            v15 = v2->f0x28_64;
            if ((uint32_t)*(int16_u *)((void *)v10 + v15 * 12 + 24) == a1) {
                v11 = v15 * 3;
                v5 = (void *)v10 + (v11 << 2);
                v1 = v5->f0xc_32;
                sub_144d9dab0(&g_14aa283a0);
                return v1;
            }
        }
    }
    if (v3 == 13) {
        v1 = 0;
        sub_144d9dab0(&g_14aa283a0);
        return v1;
    }
    if ((v4 >> 13) & 1) {
        v6 = (struct s_145292680_33 *)v2->f0x10_64;
        if (v6 != NULL) {
            v7 = v2->f0x28_64 * 13;
            if ((uint32_t)*(int16_u *)((void *)v6 + v7 + 24) == a1) {
                v5 = (void *)v6 + v7;
                v1 = v5->f0xc_32;
                sub_144d9dab0(&g_14aa283a0);
                return v1;
            }
        }
    }
    if (v3 < 15) {
        v1 = 0;
        sub_144d9dab0(&g_14aa283a0);
        return v1;
    }
    if ((v4 >> 14) & 1) {
        v6 = (struct s_145292680_33 *)v2->f0x10_64;
        if (v6 != NULL) {
            v16 = v2->f0x28_64;
            v7 = (v16 << 4) - (v16 << 1);
            if ((uint32_t)*(int16_u *)((void *)v6 + v7 + 24) == a1) {
                v5 = (void *)v6 + v7;
                v1 = v5->f0xc_32;
                sub_144d9dab0(&g_14aa283a0);
                return v1;
            }
        }
    }
    if ((((int16_t)v4 > -1) | (v3 == 15)) != 0) {
        v1 = 0;
    } else {
        v17 = v2->f0x10_64;
        if (v17 == 0) {
            v1 = 0;
        } else {
            v18 = v2->f0x28_64;
            v5 = (struct s_145292680_33 *)(v17 + (v18 * 5 + v18 * 10));
            if ((uint32_t)(int16_t)v5->f0x18_16 != a1) {
                v1 = 0;
            } else {
                v1 = v5->f0xc_32;
            }
        }
    }
    sub_144d9dab0(&g_14aa283a0);
    return v1;
}
