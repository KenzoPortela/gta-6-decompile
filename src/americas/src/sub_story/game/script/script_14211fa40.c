#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14211fa40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/script/script_1451d3e40.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"

int32_t sub_14211fa40(void)
{
    uint32_t v1;
    uint32_t local_10;

    sub_145213ee0(&g_14a9efe9c, &local_10);
    if (local_10 - 1 > 0xfffffffc) {
        v1 = 0;
    } else {
        sub_145213ee0(&g_14a9efedc, &local_10);
        if (local_10 - 1 > 0xfffffffc) {
            v1 = 1;
        } else {
            sub_145213ee0(&g_14a9eff1c, &local_10);
            if (local_10 - 1 > 0xfffffffc) {
                v1 = 2;
            } else {
                sub_145213ee0(&g_14a9eff5c, &local_10);
                if (local_10 - 1 > 0xfffffffc) {
                    v1 = 3;
                } else {
                    sub_145213ee0(&g_14a9eff9c, &local_10);
                    if (local_10 - 1 > 0xfffffffc) {
                        v1 = 4;
                    } else {
                        sub_145213ee0(&g_14a9effdc, &local_10);
                        if (local_10 - 1 > 0xfffffffc) {
                            v1 = 5;
                        } else {
                            sub_145213ee0(&g_14a9f001c, &local_10);
                            if (local_10 - 1 > 0xfffffffc) {
                                v1 = 6;
                            } else {
                                sub_145213ee0(&g_14a9f005c, &local_10);
                                if (local_10 - 1 > 0xfffffffc) {
                                    v1 = 7;
                                } else {
                                    sub_145213ee0(&g_14a9f009c, &local_10);
                                    if (local_10 - 1 > 0xfffffffc) {
                                        v1 = 8;
                                    } else {
                                        sub_145213ee0(&g_14a9f00dc, &local_10);
                                        if (local_10 - 1 > 0xfffffffc) {
                                            v1 = 9;
                                        } else {
                                            sub_145213ee0(&g_14a9f011c, &local_10);
                                            if (local_10 - 1 > 0xfffffffc) {
                                                v1 = 10;
                                            } else {
                                                sub_145213ee0(&g_14a9f015c, &local_10);
                                                if (local_10 - 1 > 0xfffffffc) {
                                                    v1 = 11;
                                                } else {
                                                    sub_145213ee0(&g_14a9f019c, &local_10);
                                                    if (local_10 - 1 > 0xfffffffc) {
                                                        v1 = 12;
                                                    } else {
                                                        sub_145213ee0(&g_14a9f01dc, &local_10);
                                                        if (local_10 - 1 > 0xfffffffc) {
                                                            v1 = 13;
                                                        } else {
                                                            sub_145213ee0(&g_14a9f021c, &local_10);
                                                            if (local_10 - 1 > 0xfffffffc) {
                                                                v1 = 14;
                                                            } else {
                                                                sub_145213ee0(&g_14a9f025c, &local_10);
                                                                if (local_10 - 1 > 0xfffffffc) {
                                                                    v1 = 15;
                                                                } else {
                                                                    sub_145213ee0(&g_14a9f029c, &local_10);
                                                                    if (local_10 - 1 > 0xfffffffc) {
                                                                        v1 = 16;
                                                                    } else {
                                                                        sub_145213ee0(&g_14a9f02dc, &local_10);
                                                                        if (local_10 - 1 > 0xfffffffc) {
                                                                            v1 = 17;
                                                                        } else {
                                                                            sub_145213ee0(&g_14a9f031c, &local_10);
                                                                            if (local_10 - 1 > 0xfffffffc) {
                                                                                v1 = 18;
                                                                            } else {
                                                                                sub_145213ee0(&g_14a9f035c, &local_10);
                                                                                v1 = (uint32_t)-(int32_t)(local_10 - 1 < 0xfffffffd) | 0x13;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return v1;
}

uint64_t sub_14211fd70(int32_t a1, uint64_t a2, struct s_14211fd70_2 *a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v8;
    uint32_t v3, v7, v10;
    uint64_t v4, v5, v6;
    struct s_14211fd70_32 *v9;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = sub_1451d3e40((uint32_t)a1);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v5 = (int64_t)a1 << 6;
    v6 = v5 + (uint64_t)g_14a9efe90;
    *(uint64_u *)(g_14a9efe9c + v5) = a2;
    if (a3 == NULL) {
        v7 = 0x1ffff;
        v4 = v5;
    } else {
        v8 = a3->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        v4 = v10;
    }
    *(uint32_u *)(g_14a9efea4 + v5) = v7;
    *(uint128_t *)(g_14a9efeb0 + v5) = *(uint128_t *)a4;
    *(uint8_t *)(g_14a9efeaa + v5) = v1;
    *(uint8_t *)(g_14a9efeab + v5) = 0;
    *(uint32_u *)v6 = v3;
    *(uint8_t *)(g_14a9efea8 + v5) = v2;
    return v4;
}
