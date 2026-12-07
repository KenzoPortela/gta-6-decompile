#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145320d40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_145320d40(uint32_t a1)
{
    struct s_145320d40_32 *v1;
    uint64_t v2, v5, v7, v9, v11, v12, v14, v15, v16, v17, v18, v19;
    void *v3, *v6, *v8, *v10, *v13;
    uint16_t v4;

    sub_140004b40(&g_14aa283a0);
    v1 = *(ptr_u *)&g_149c60e30;
    v2 = v1->f0x18_64;
    if ((int32_t)v2 < 1) {
        v3 = NULL;
        sub_144d9dab0(&g_14aa283a0);
        return v3;
    }
    v4 = *(uint32_u *)v1->f0x40_64;
    if (((uint8_t)v4 & 1) != 0) {
        v3 = (void *)v1->f0x10_64;
        if (v3 != NULL && *(uint32_u *)(v3 + 12) == a1) {
            sub_144d9dab0(&g_14aa283a0);
            return v3;
        }
    }
    v5 = v2 << 32;
    if (v5 == 0x100000000) {
        v3 = NULL;
        sub_144d9dab0(&g_14aa283a0);
        return v3;
    }
    if (((uint8_t)v4 & 2) != 0) {
        v6 = (void *)v1->f0x10_64;
        if (v6 != NULL) {
            v7 = v1->f0x28_64;
            if (*(uint32_u *)(v6 + v7 + 12) == a1) {
                v3 = v6 + v7;
                sub_144d9dab0(&g_14aa283a0);
                return v3;
            }
        }
    }
    if ((uint32_t)v2 < 3) {
        v3 = NULL;
        sub_144d9dab0(&g_14aa283a0);
        return v3;
    }
    if (((uint8_t)v4 & 4) != 0) {
        v8 = (void *)v1->f0x10_64;
        if (v8 != NULL) {
            v9 = v1->f0x28_64;
            if (*(uint32_u *)(v8 + (v9 << 1) + 12) == a1) {
                v3 = v8 + (v9 << 1);
                sub_144d9dab0(&g_14aa283a0);
                return v3;
            }
        }
    }
    if (v5 == 0x300000000) {
        v3 = NULL;
        sub_144d9dab0(&g_14aa283a0);
        return v3;
    }
    if (((uint8_t)v4 & 8) != 0) {
        v6 = (void *)v1->f0x10_64;
        if (v6 != NULL) {
            v7 = v1->f0x28_64 * 3;
            if (*(uint32_u *)(v6 + v7 + 12) == a1) {
                v3 = v6 + v7;
                sub_144d9dab0(&g_14aa283a0);
                return v3;
            }
        }
    }
    if ((uint32_t)v2 < 5) {
        v3 = NULL;
        sub_144d9dab0(&g_14aa283a0);
        return v3;
    }
    if (((uint8_t)v4 & 0x10) != 0) {
        v10 = (void *)v1->f0x10_64;
        if (v10 != NULL) {
            v11 = v1->f0x28_64;
            if (*(uint32_u *)(v10 + (v11 << 2) + 12) == a1) {
                v3 = v10 + (v11 << 2);
                sub_144d9dab0(&g_14aa283a0);
                return v3;
            }
        }
    }
    if (v5 == 0x500000000) {
        v3 = NULL;
        sub_144d9dab0(&g_14aa283a0);
        return v3;
    }
    if (((uint8_t)v4 & 0x20) != 0) {
        v6 = (void *)v1->f0x10_64;
        if (v6 != NULL) {
            v7 = v1->f0x28_64 * 5;
            if (*(uint32_u *)(v6 + v7 + 12) == a1) {
                v3 = v6 + v7;
                sub_144d9dab0(&g_14aa283a0);
                return v3;
            }
        }
    }
    if ((uint32_t)v2 < 7) {
        v3 = NULL;
        sub_144d9dab0(&g_14aa283a0);
        return v3;
    }
    if (((uint8_t)v4 & 0x40) != 0) {
        v8 = (void *)v1->f0x10_64;
        if (v8 != NULL) {
            v12 = v1->f0x28_64;
            if (*(uint32_u *)(v8 + v12 * 6 + 12) == a1) {
                v9 = v12 * 3;
                v3 = v8 + (v9 << 1);
                sub_144d9dab0(&g_14aa283a0);
                return v3;
            }
        }
    }
    if (v5 == 0x700000000) {
        v3 = NULL;
        sub_144d9dab0(&g_14aa283a0);
        return v3;
    }
    if ((int8_t)v4 <= -1) {
        v6 = (void *)v1->f0x10_64;
        if (v6 != NULL) {
            v7 = v1->f0x28_64 * 7;
            if (*(uint32_u *)(v6 + v7 + 12) == a1) {
                v3 = v6 + v7;
                sub_144d9dab0(&g_14aa283a0);
                return v3;
            }
        }
    }
    if ((uint32_t)v2 < 9) {
        v3 = NULL;
        sub_144d9dab0(&g_14aa283a0);
        return v3;
    }
    if ((v4 >> 8) & 1) {
        v13 = (void *)v1->f0x10_64;
        if (v13 != NULL) {
            v3 = v13 + (v1->f0x28_64 << 3);
            if (*(uint32_u *)(v3 + 12) == a1) {
                sub_144d9dab0(&g_14aa283a0);
                return v3;
            }
        }
    }
    if (v5 == 0x900000000) {
        v3 = NULL;
        sub_144d9dab0(&g_14aa283a0);
        return v3;
    }
    if ((v4 >> 9) & 1) {
        v6 = (void *)v1->f0x10_64;
        if (v6 != NULL) {
            v7 = v1->f0x28_64 * 9;
            if (*(uint32_u *)(v6 + v7 + 12) == a1) {
                v3 = v6 + v7;
                sub_144d9dab0(&g_14aa283a0);
                return v3;
            }
        }
    }
    if ((uint32_t)v2 < 11) {
        v3 = NULL;
        sub_144d9dab0(&g_14aa283a0);
        return v3;
    }
    if ((v4 >> 10) & 1) {
        v8 = (void *)v1->f0x10_64;
        if (v8 != NULL) {
            v14 = v1->f0x28_64;
            if (*(uint32_u *)(v8 + v14 * 10 + 12) == a1) {
                v9 = v14 * 5;
                v3 = v8 + (v9 << 1);
                sub_144d9dab0(&g_14aa283a0);
                return v3;
            }
        }
    }
    if (v5 == 0xb00000000) {
        v3 = NULL;
        sub_144d9dab0(&g_14aa283a0);
        return v3;
    }
    if ((v4 >> 11) & 1) {
        v6 = (void *)v1->f0x10_64;
        if (v6 != NULL) {
            v7 = v1->f0x28_64 * 11;
            if (*(uint32_u *)(v6 + v7 + 12) == a1) {
                v3 = v6 + v7;
                sub_144d9dab0(&g_14aa283a0);
                return v3;
            }
        }
    }
    if ((uint32_t)v2 < 13) {
        v3 = NULL;
        sub_144d9dab0(&g_14aa283a0);
        return v3;
    }
    if ((v4 >> 12) & 1) {
        v10 = (void *)v1->f0x10_64;
        if (v10 != NULL) {
            v15 = v1->f0x28_64;
            if (*(uint32_u *)(v10 + v15 * 12 + 12) == a1) {
                v11 = v15 * 3;
                v3 = v10 + (v11 << 2);
                sub_144d9dab0(&g_14aa283a0);
                return v3;
            }
        }
    }
    if (v5 == 0xd00000000) {
        v3 = NULL;
        sub_144d9dab0(&g_14aa283a0);
        return v3;
    }
    if ((v4 >> 13) & 1) {
        v6 = (void *)v1->f0x10_64;
        if (v6 != NULL) {
            v7 = v1->f0x28_64 * 13;
            if (*(uint32_u *)(v6 + v7 + 12) == a1) {
                v3 = v6 + v7;
                sub_144d9dab0(&g_14aa283a0);
                return v3;
            }
        }
    }
    if ((uint32_t)v2 < 15) {
        v3 = NULL;
        sub_144d9dab0(&g_14aa283a0);
        return v3;
    }
    if ((v4 >> 14) & 1) {
        v16 = v1->f0x10_64;
        if (v16 != 0) {
            v17 = v1->f0x28_64;
            v3 = (void *)(v16 + ((v17 << 4) - (v17 << 1)));
            if (*(uint32_u *)(v3 + 12) == a1) {
                sub_144d9dab0(&g_14aa283a0);
                return v3;
            }
        }
    }
    if ((((int16_t)v4 > -1) | (v5 == 0xf00000000)) == 0) {
        v18 = v1->f0x10_64;
        if (v18 != 0) {
            v19 = v1->f0x28_64;
            v3 = (void *)(v18 + (v19 * 5 + v19 * 10));
            if (*(uint32_u *)(v3 + 12) == a1) {
                sub_144d9dab0(&g_14aa283a0);
                return v3;
            }
        }
    }
    v3 = NULL;
    sub_144d9dab0(&g_14aa283a0);
    return v3;
}
