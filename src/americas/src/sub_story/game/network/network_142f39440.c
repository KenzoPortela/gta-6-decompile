#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f39440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_14121c9b0.h"
#include "americas/src/sub_story/game/script/script_142f1dac0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"

int32_t sub_142f39440(struct s_140a410b0_1 *a1)
{
    struct s_14121ca50_0 *v1;
    uint32_t v2;

    if ((*(uint8_t *)&g_1498f82a8 & 1) != 0) {
        if ((*(uint8_t *)&g_1498f82c8 & 1) != 0) {
            if ((*(uint8_t *)&g_1498f82e8 & 1) != 0) {
                if ((*(uint8_t *)&g_1498f8308 & 1) != 0) {
                    if ((*(uint8_t *)&g_1498f8328 & 1) != 0) {
                        if ((*(uint8_t *)&g_1498f8348 & 1) != 0) {
                            if ((*(uint8_t *)&g_1498f8368 & 1) != 0) {
                                if ((*(uint8_t *)&g_1498f8388 & 1) != 0) {
                                    if ((*(uint8_t *)&g_1498f83a8 & 1) != 0) {
                                        if ((*(uint8_t *)&g_1498f83c8 & 1) != 0) {
                                            if ((*(uint8_t *)&g_1498f83e8 & 1) != 0) {
                                                if ((*(uint8_t *)&g_1498f8408 & 1) != 0) {
                                                    if ((*(uint8_t *)&g_1498f8428 & 1) != 0) {
                                                        if ((*(uint8_t *)&g_1498f8448 & 1) != 0) {
                                                            if ((*(uint8_t *)&g_1498f8468 & 1) != 0) {
                                                                if ((*(uint8_t *)&g_1498f8488 & 1) != 0) {
                                                                    return 0xffffffff;
                                                                }
                                                                v1 = (struct s_14121ca50_0 *)&g_1498f8470;
                                                                v2 = 15;
                                                            } else {
                                                                v1 = (struct s_14121ca50_0 *)&g_1498f8450;
                                                                v2 = 14;
                                                            }
                                                        } else {
                                                            v1 = (struct s_14121ca50_0 *)&g_1498f8430;
                                                            v2 = 13;
                                                        }
                                                    } else {
                                                        v1 = (struct s_14121ca50_0 *)&g_1498f8410;
                                                        v2 = 12;
                                                    }
                                                } else {
                                                    v1 = (struct s_14121ca50_0 *)&g_1498f83f0;
                                                    v2 = 11;
                                                }
                                            } else {
                                                v1 = (struct s_14121ca50_0 *)&g_1498f83d0;
                                                v2 = 10;
                                            }
                                        } else {
                                            v1 = (struct s_14121ca50_0 *)&g_1498f83b0;
                                            v2 = 9;
                                        }
                                    } else {
                                        v1 = (struct s_14121ca50_0 *)&g_1498f8390;
                                        v2 = 8;
                                    }
                                } else {
                                    v1 = (struct s_14121ca50_0 *)&g_1498f8370;
                                    v2 = 7;
                                }
                            } else {
                                v1 = (struct s_14121ca50_0 *)&g_1498f8350;
                                v2 = 6;
                            }
                        } else {
                            v1 = (struct s_14121ca50_0 *)&g_1498f8330;
                            v2 = 5;
                        }
                    } else {
                        v1 = (struct s_14121ca50_0 *)&g_1498f8310;
                        v2 = 4;
                    }
                } else {
                    v1 = (struct s_14121ca50_0 *)&g_1498f82f0;
                    v2 = 3;
                }
            } else {
                v1 = (struct s_14121ca50_0 *)&g_1498f82d0;
                v2 = 2;
            }
        } else {
            v1 = (struct s_14121ca50_0 *)&g_1498f82b0;
            v2 = 1;
        }
    } else {
        v1 = (struct s_14121ca50_0 *)&g_1498f8290;
        v2 = 0;
    }
    sub_14121ca50(v1, a1);
    return v2;
}
