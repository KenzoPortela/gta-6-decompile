#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14088c220.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"

void sub_14088c220(void)
{
    sub_14088c3e0();
    sub_14088c460();
    sub_14088c2a0();
    sub_14088c560();
    sub_14088c340();
    sub_14088c600();
    sub_14088c6a0();
    sub_14088c740();
    sub_14088c7e0();
    sub_14088c880();
    sub_14088c920();
    sub_14088c9c0();
    sub_14088ca60();
    sub_14088cb00();
    sub_14088cba0();
    sub_14088c4e0();
    sub_14088cc40();
    sub_14088c2a0();
    sub_14088cce0();
    sub_14088c2a0();
    sub_14088cd80();
    sub_14088c340();
    sub_14088ce20(); return;
}

void sub_14088c2a0(void)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v6, v7;
    void *v3, *v5, *v8;

    if (*(uint32_u *)&g_148d7aafc < *(uint32_u *)&g_148d49adc) {
        if (*(uint32_u *)&g_148d7aafc != 0) {
            v1 = *(uint32_u *)&g_148d7aafc;
            v2 = *(uint32_u *)&g_148d49adc;
            if (v1 != 0) {
                v3 = *(ptr_u *)&g_148d49ae0;
                v4 = (uint64_t)v1 << 3;
                v5 = v3 + (v2 << 3);
                v6 = (uint64_t)v3 + v4;
                v7 = (uint64_t)v5 - v4;
                v8 = (void *)(v7 < v6 ? v6 : v7);
                memmove(v3, v8, v5 - (uint64_t)v8);
                v9 = *(uint32_u *)&g_148d49adc - v1;
                *(uint32_u *)&g_148d49adc = v9;
                v2 = v9;
            }
        } else {
            v2 = *(uint32_u *)&g_148d49adc;
        }
    } else {
        *(uint32_u *)&g_148d49adc = 0;
        v2 = 0;
    }
    *(uint32_u *)&g_148d7aafc = 0;
    *(uint32_u *)&g_148d7ab3c = v2;
    return;
}

void sub_14088c340(void)
{
    uint64_t v1, v4, v6, v7;
    uint32_t v2, v9;
    void *v3, *v5, *v8;

    if (*(uint32_u *)&g_148d7ab04 < *(uint32_u *)&g_148d4bafc) {
        if (*(uint32_u *)&g_148d7ab04 == 0) {
            v1 = *(uint32_u *)&g_148d4bafc;
        } else {
            v2 = *(uint32_u *)&g_148d7ab04;
            v1 = *(uint32_u *)&g_148d4bafc;
            if (v2 != 0) {
                v3 = *(ptr_u *)&g_148d4bb00;
                v4 = (uint64_t)v2 << 3;
                v5 = v3 + (v1 << 3);
                v6 = (uint64_t)v3 + v4;
                v7 = (uint64_t)v5 - v4;
                v8 = (void *)(v7 < v6 ? v6 : v7);
                memmove(v3, v8, v5 - (uint64_t)v8);
                v9 = *(uint32_u *)&g_148d4bafc - v2;
                *(uint32_u *)&g_148d4bafc = v9;
                v1 = v9;
            }
        }
    } else {
        *(uint32_u *)&g_148d4bafc = 0;
        v1 = 0;
    }
    *(uint32_u *)&g_148d7ab04 = 0;
    *(uint32_u *)&g_148d7ab44 = v1;
    return;
}

void sub_14088c3e0(void)
{
    uint32_t v1, v8;
    void *v2, *v4, *v7;
    uint64_t v3, v5, v6;

    if (*(uint32_u *)&g_148d7aaf4 < *(uint32_u *)&g_148d47abc) {
        if (*(uint32_u *)&g_148d7aaf4 == 0) {
            *(uint32_u *)&g_148d7aaf4 = 0;
            return;
        }
        v1 = *(uint32_u *)&g_148d7aaf4;
        if (v1 == 0) {
            *(uint32_u *)&g_148d7aaf4 = 0;
            return;
        }
        v2 = *(ptr_u *)&g_148d47ac0;
        v3 = (uint64_t)v1 << 3;
        v4 = v2 + ((uint64_t)*(uint32_u *)&g_148d47abc << 3);
        v5 = (uint64_t)v2 + v3;
        v6 = (uint64_t)v4 - v3;
        v7 = (void *)(v6 < v5 ? v5 : v6);
        memmove(v2, v7, v4 - (uint64_t)v7);
        v8 = *(uint32_u *)&g_148d47abc - v1;
    } else {
        v8 = 0;
    }
    *(uint32_u *)&g_148d47abc = v8;
    *(uint32_u *)&g_148d7aaf4 = 0;
    return;
}

void sub_14088c460(void)
{
    uint32_t v1, v8;
    void *v2, *v4, *v7;
    uint64_t v3, v5, v6;

    if (*(uint32_u *)&g_148d7aaf8 < *(uint32_u *)&g_148d48acc) {
        if (*(uint32_u *)&g_148d7aaf8 == 0) {
            *(uint32_u *)&g_148d7aaf8 = 0;
            return;
        }
        v1 = *(uint32_u *)&g_148d7aaf8;
        if (v1 == 0) {
            *(uint32_u *)&g_148d7aaf8 = 0;
            return;
        }
        v2 = *(ptr_u *)&g_148d48ad0;
        v3 = (uint64_t)v1 << 3;
        v4 = v2 + ((uint64_t)*(uint32_u *)&g_148d48acc << 3);
        v5 = (uint64_t)v2 + v3;
        v6 = (uint64_t)v4 - v3;
        v7 = (void *)(v6 < v5 ? v5 : v6);
        memmove(v2, v7, v4 - (uint64_t)v7);
        v8 = *(uint32_u *)&g_148d48acc - v1;
    } else {
        v8 = 0;
    }
    *(uint32_u *)&g_148d48acc = v8;
    *(uint32_u *)&g_148d7aaf8 = 0;
    return;
}

void sub_14088c4e0(void)
{
    uint32_t v1, v8;
    void *v2, *v4, *v7;
    uint64_t v3, v5, v6;

    if (*(uint32_u *)&g_148d7ab30 < *(uint32_u *)&g_148d56bac) {
        if (*(uint32_u *)&g_148d7ab30 == 0) {
            *(uint32_u *)&g_148d7ab30 = 0;
            return;
        }
        v1 = *(uint32_u *)&g_148d7ab30;
        if (v1 == 0) {
            *(uint32_u *)&g_148d7ab30 = 0;
            return;
        }
        v2 = *(ptr_u *)&g_148d56bb0;
        v3 = (uint64_t)v1 << 3;
        v4 = v2 + ((uint64_t)*(uint32_u *)&g_148d56bac << 3);
        v5 = (uint64_t)v2 + v3;
        v6 = (uint64_t)v4 - v3;
        v7 = (void *)(v6 < v5 ? v5 : v6);
        memmove(v2, v7, v4 - (uint64_t)v7);
        v8 = *(uint32_u *)&g_148d56bac - v1;
    } else {
        v8 = 0;
    }
    *(uint32_u *)&g_148d56bac = v8;
    *(uint32_u *)&g_148d7ab30 = 0;
    return;
}

void sub_14088c560(void)
{
    uint64_t v1, v4, v6, v7;
    uint32_t v2, v9;
    void *v3, *v5, *v8;

    if (*(uint32_u *)&g_148d7ab00 < *(uint32_u *)&g_148d4aaec) {
        if (*(uint32_u *)&g_148d7ab00 == 0) {
            v1 = *(uint32_u *)&g_148d4aaec;
        } else {
            v2 = *(uint32_u *)&g_148d7ab00;
            v1 = *(uint32_u *)&g_148d4aaec;
            if (v2 != 0) {
                v3 = *(ptr_u *)&g_148d4aaf0;
                v4 = (uint64_t)v2 << 3;
                v5 = v3 + (v1 << 3);
                v6 = (uint64_t)v3 + v4;
                v7 = (uint64_t)v5 - v4;
                v8 = (void *)(v7 < v6 ? v6 : v7);
                memmove(v3, v8, v5 - (uint64_t)v8);
                v9 = *(uint32_u *)&g_148d4aaec - v2;
                *(uint32_u *)&g_148d4aaec = v9;
                v1 = v9;
            }
        }
    } else {
        *(uint32_u *)&g_148d4aaec = 0;
        v1 = 0;
    }
    *(uint32_u *)&g_148d7ab00 = 0;
    *(uint32_u *)&g_148d7ab40 = v1;
    return;
}

void sub_14088c600(void)
{
    uint64_t v1, v4, v6, v7;
    uint32_t v2, v9;
    void *v3, *v5, *v8;

    if (*(uint32_u *)&g_148d7ab08 < *(uint32_u *)&g_148d4cb0c) {
        if (*(uint32_u *)&g_148d7ab08 == 0) {
            v1 = *(uint32_u *)&g_148d4cb0c;
        } else {
            v2 = *(uint32_u *)&g_148d7ab08;
            v1 = *(uint32_u *)&g_148d4cb0c;
            if (v2 != 0) {
                v3 = *(ptr_u *)&g_148d4cb10;
                v4 = (uint64_t)v2 << 3;
                v5 = v3 + (v1 << 3);
                v6 = (uint64_t)v3 + v4;
                v7 = (uint64_t)v5 - v4;
                v8 = (void *)(v7 < v6 ? v6 : v7);
                memmove(v3, v8, v5 - (uint64_t)v8);
                v9 = *(uint32_u *)&g_148d4cb0c - v2;
                *(uint32_u *)&g_148d4cb0c = v9;
                v1 = v9;
            }
        }
    } else {
        *(uint32_u *)&g_148d4cb0c = 0;
        v1 = 0;
    }
    *(uint32_u *)&g_148d7ab08 = 0;
    *(uint32_u *)&g_148d7ab48 = v1;
    return;
}

void sub_14088c6a0(void)
{
    uint64_t v1, v4, v6, v7;
    uint32_t v2, v9;
    void *v3, *v5, *v8;

    if (*(uint32_u *)&g_148d7ab0c < *(uint32_u *)&g_148d4db1c) {
        if (*(uint32_u *)&g_148d7ab0c == 0) {
            v1 = *(uint32_u *)&g_148d4db1c;
        } else {
            v2 = *(uint32_u *)&g_148d7ab0c;
            v1 = *(uint32_u *)&g_148d4db1c;
            if (v2 != 0) {
                v3 = *(ptr_u *)&g_148d4db20;
                v4 = (uint64_t)v2 << 3;
                v5 = v3 + (v1 << 3);
                v6 = (uint64_t)v3 + v4;
                v7 = (uint64_t)v5 - v4;
                v8 = (void *)(v7 < v6 ? v6 : v7);
                memmove(v3, v8, v5 - (uint64_t)v8);
                v9 = *(uint32_u *)&g_148d4db1c - v2;
                *(uint32_u *)&g_148d4db1c = v9;
                v1 = v9;
            }
        }
    } else {
        *(uint32_u *)&g_148d4db1c = 0;
        v1 = 0;
    }
    *(uint32_u *)&g_148d7ab0c = 0;
    *(uint32_u *)&g_148d7ab4c = v1;
    return;
}

void sub_14088c740(void)
{
    uint64_t v1, v4, v6, v7;
    uint32_t v2, v9;
    void *v3, *v5, *v8;

    if (*(uint32_u *)&g_148d7ab10 < *(uint32_u *)&g_148d4eb2c) {
        if (*(uint32_u *)&g_148d7ab10 == 0) {
            v1 = *(uint32_u *)&g_148d4eb2c;
        } else {
            v2 = *(uint32_u *)&g_148d7ab10;
            v1 = *(uint32_u *)&g_148d4eb2c;
            if (v2 != 0) {
                v3 = *(ptr_u *)&g_148d4eb30;
                v4 = (uint64_t)v2 << 3;
                v5 = v3 + (v1 << 3);
                v6 = (uint64_t)v3 + v4;
                v7 = (uint64_t)v5 - v4;
                v8 = (void *)(v7 < v6 ? v6 : v7);
                memmove(v3, v8, v5 - (uint64_t)v8);
                v9 = *(uint32_u *)&g_148d4eb2c - v2;
                *(uint32_u *)&g_148d4eb2c = v9;
                v1 = v9;
            }
        }
    } else {
        *(uint32_u *)&g_148d4eb2c = 0;
        v1 = 0;
    }
    *(uint32_u *)&g_148d7ab10 = 0;
    *(uint32_u *)&g_148d7ab50 = v1;
    return;
}

void sub_14088c7e0(void)
{
    uint64_t v1, v4, v6, v7;
    uint32_t v2, v9;
    void *v3, *v5, *v8;

    if (*(uint32_u *)&g_148d7ab14 < *(uint32_u *)&g_148d4fb3c) {
        if (*(uint32_u *)&g_148d7ab14 == 0) {
            v1 = *(uint32_u *)&g_148d4fb3c;
        } else {
            v2 = *(uint32_u *)&g_148d7ab14;
            v1 = *(uint32_u *)&g_148d4fb3c;
            if (v2 != 0) {
                v3 = *(ptr_u *)&g_148d4fb40;
                v4 = (uint64_t)v2 << 3;
                v5 = v3 + (v1 << 3);
                v6 = (uint64_t)v3 + v4;
                v7 = (uint64_t)v5 - v4;
                v8 = (void *)(v7 < v6 ? v6 : v7);
                memmove(v3, v8, v5 - (uint64_t)v8);
                v9 = *(uint32_u *)&g_148d4fb3c - v2;
                *(uint32_u *)&g_148d4fb3c = v9;
                v1 = v9;
            }
        }
    } else {
        *(uint32_u *)&g_148d4fb3c = 0;
        v1 = 0;
    }
    *(uint32_u *)&g_148d7ab14 = 0;
    *(uint32_u *)&g_148d7ab54 = v1;
    return;
}

void sub_14088c880(void)
{
    uint64_t v1, v4, v6, v7;
    uint32_t v2, v9;
    void *v3, *v5, *v8;

    if (*(uint32_u *)&g_148d7ab18 < *(uint32_u *)&g_148d50b4c) {
        if (*(uint32_u *)&g_148d7ab18 == 0) {
            v1 = *(uint32_u *)&g_148d50b4c;
        } else {
            v2 = *(uint32_u *)&g_148d7ab18;
            v1 = *(uint32_u *)&g_148d50b4c;
            if (v2 != 0) {
                v3 = *(ptr_u *)&g_148d50b50;
                v4 = (uint64_t)v2 << 3;
                v5 = v3 + (v1 << 3);
                v6 = (uint64_t)v3 + v4;
                v7 = (uint64_t)v5 - v4;
                v8 = (void *)(v7 < v6 ? v6 : v7);
                memmove(v3, v8, v5 - (uint64_t)v8);
                v9 = *(uint32_u *)&g_148d50b4c - v2;
                *(uint32_u *)&g_148d50b4c = v9;
                v1 = v9;
            }
        }
    } else {
        *(uint32_u *)&g_148d50b4c = 0;
        v1 = 0;
    }
    *(uint32_u *)&g_148d7ab18 = 0;
    *(uint32_u *)&g_148d7ab58 = v1;
    return;
}

void sub_14088c920(void)
{
    uint64_t v1, v4, v6, v7;
    uint32_t v2, v9;
    void *v3, *v5, *v8;

    if (*(uint32_u *)&g_148d7ab1c < *(uint32_u *)&g_148d51b5c) {
        if (*(uint32_u *)&g_148d7ab1c == 0) {
            v1 = *(uint32_u *)&g_148d51b5c;
        } else {
            v2 = *(uint32_u *)&g_148d7ab1c;
            v1 = *(uint32_u *)&g_148d51b5c;
            if (v2 != 0) {
                v3 = *(ptr_u *)&g_148d51b60;
                v4 = (uint64_t)v2 << 3;
                v5 = v3 + (v1 << 3);
                v6 = (uint64_t)v3 + v4;
                v7 = (uint64_t)v5 - v4;
                v8 = (void *)(v7 < v6 ? v6 : v7);
                memmove(v3, v8, v5 - (uint64_t)v8);
                v9 = *(uint32_u *)&g_148d51b5c - v2;
                *(uint32_u *)&g_148d51b5c = v9;
                v1 = v9;
            }
        }
    } else {
        *(uint32_u *)&g_148d51b5c = 0;
        v1 = 0;
    }
    *(uint32_u *)&g_148d7ab1c = 0;
    *(uint32_u *)&g_148d7ab5c = v1;
    return;
}

void sub_14088c9c0(void)
{
    uint64_t v1, v4, v6, v7;
    uint32_t v2, v9;
    void *v3, *v5, *v8;

    if (*(uint32_u *)&g_148d7ab20 >= *(uint32_u *)&g_148d52b6c) {
        *(uint32_u *)&g_148d52b6c = 0;
        v1 = 0;
    } else if (*(uint32_u *)&g_148d7ab20 != 0) {
        v2 = *(uint32_u *)&g_148d7ab20;
        v1 = *(uint32_u *)&g_148d52b6c;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_148d52b70;
            v4 = (uint64_t)v2 << 3;
            v5 = v3 + (v1 << 3);
            v6 = (uint64_t)v3 + v4;
            v7 = (uint64_t)v5 - v4;
            v8 = (void *)(v7 < v6 ? v6 : v7);
            memmove(v3, v8, v5 - (uint64_t)v8);
            v9 = *(uint32_u *)&g_148d52b6c - v2;
            *(uint32_u *)&g_148d52b6c = v9;
            v1 = v9;
        }
    } else {
        v1 = *(uint32_u *)&g_148d52b6c;
    }
    *(uint32_u *)&g_148d7ab20 = 0;
    *(uint32_u *)&g_148d7ab60 = v1;
    return;
}

void sub_14088ca60(void)
{
    uint64_t v1, v4, v6, v7;
    uint32_t v2, v9;
    void *v3, *v5, *v8;

    if (*(uint32_u *)&g_148d7ab24 >= *(uint32_u *)&g_148d53b7c) {
        *(uint32_u *)&g_148d53b7c = 0;
        v1 = 0;
    } else if (*(uint32_u *)&g_148d7ab24 == 0) {
        v1 = *(uint32_u *)&g_148d53b7c;
    } else {
        v2 = *(uint32_u *)&g_148d7ab24;
        v1 = *(uint32_u *)&g_148d53b7c;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_148d53b80;
            v4 = (uint64_t)v2 << 3;
            v5 = v3 + (v1 << 3);
            v6 = (uint64_t)v3 + v4;
            v7 = (uint64_t)v5 - v4;
            v8 = (void *)(v7 < v6 ? v6 : v7);
            memmove(v3, v8, v5 - (uint64_t)v8);
            v9 = *(uint32_u *)&g_148d53b7c - v2;
            *(uint32_u *)&g_148d53b7c = v9;
            v1 = v9;
        }
    }
    *(uint32_u *)&g_148d7ab24 = 0;
    *(uint32_u *)&g_148d7ab64 = v1;
    return;
}

void sub_14088cb00(void)
{
    uint64_t v1, v4, v6, v7;
    uint32_t v2, v9;
    void *v3, *v5, *v8;

    if (*(uint32_u *)&g_148d7ab28 >= *(uint32_u *)&g_148d54b8c) {
        *(uint32_u *)&g_148d54b8c = 0;
        v1 = 0;
    } else if (*(uint32_u *)&g_148d7ab28 == 0) {
        v1 = *(uint32_u *)&g_148d54b8c;
    } else {
        v2 = *(uint32_u *)&g_148d7ab28;
        v1 = *(uint32_u *)&g_148d54b8c;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_148d54b90;
            v4 = (uint64_t)v2 << 3;
            v5 = v3 + (v1 << 3);
            v6 = (uint64_t)v3 + v4;
            v7 = (uint64_t)v5 - v4;
            v8 = (void *)(v7 < v6 ? v6 : v7);
            memmove(v3, v8, v5 - (uint64_t)v8);
            v9 = *(uint32_u *)&g_148d54b8c - v2;
            *(uint32_u *)&g_148d54b8c = v9;
            v1 = v9;
        }
    }
    *(uint32_u *)&g_148d7ab28 = 0;
    *(uint32_u *)&g_148d7ab68 = v1;
    return;
}

void sub_14088cba0(void)
{
    uint64_t v1, v4, v6, v7;
    uint32_t v2, v9;
    void *v3, *v5, *v8;

    if (*(uint32_u *)&g_148d7ab2c < *(uint32_u *)&g_148d55b9c) {
        if (*(uint32_u *)&g_148d7ab2c == 0) {
            v1 = *(uint32_u *)&g_148d55b9c;
        } else {
            v2 = *(uint32_u *)&g_148d7ab2c;
            v1 = *(uint32_u *)&g_148d55b9c;
            if (v2 != 0) {
                v3 = *(ptr_u *)&g_148d55ba0;
                v4 = (uint64_t)v2 << 3;
                v5 = v3 + (v1 << 3);
                v6 = (uint64_t)v3 + v4;
                v7 = (uint64_t)v5 - v4;
                v8 = (void *)(v7 < v6 ? v6 : v7);
                memmove(v3, v8, v5 - (uint64_t)v8);
                v9 = *(uint32_u *)&g_148d55b9c - v2;
                *(uint32_u *)&g_148d55b9c = v9;
                v1 = v9;
            }
        }
    } else {
        *(uint32_u *)&g_148d55b9c = 0;
        v1 = 0;
    }
    *(uint32_u *)&g_148d7ab2c = 0;
    *(uint32_u *)&g_148d7ab6c = v1;
    return;
}

void sub_14088cc40(void)
{
    uint64_t v1, v4, v6, v7;
    uint32_t v2, v9;
    void *v3, *v5, *v8;

    if (*(uint32_u *)&g_148d7ab34 < *(uint32_u *)&g_148d57bbc) {
        if (*(uint32_u *)&g_148d7ab34 == 0) {
            v1 = *(uint32_u *)&g_148d57bbc;
        } else {
            v2 = *(uint32_u *)&g_148d7ab34;
            v1 = *(uint32_u *)&g_148d57bbc;
            if (v2 != 0) {
                v3 = *(ptr_u *)&g_148d57bc0;
                v4 = (uint64_t)v2 << 3;
                v5 = v3 + (v1 << 3);
                v6 = (uint64_t)v3 + v4;
                v7 = (uint64_t)v5 - v4;
                v8 = (void *)(v7 < v6 ? v6 : v7);
                memmove(v3, v8, v5 - (uint64_t)v8);
                v9 = *(uint32_u *)&g_148d57bbc - v2;
                *(uint32_u *)&g_148d57bbc = v9;
                v1 = v9;
            }
        }
    } else {
        *(uint32_u *)&g_148d57bbc = 0;
        v1 = 0;
    }
    *(uint32_u *)&g_148d7ab34 = 0;
    *(uint32_u *)&g_148d7ab70 = v1;
    return;
}

void sub_14088cce0(void)
{
    uint64_t v1, v4, v6, v7;
    uint32_t v2, v9;
    void *v3, *v5, *v8;

    if (*(uint32_u *)&g_148d7ab38 < *(uint32_u *)&g_148d58bcc) {
        if (*(uint32_u *)&g_148d7ab38 == 0) {
            v1 = *(uint32_u *)&g_148d58bcc;
        } else {
            v2 = *(uint32_u *)&g_148d7ab38;
            v1 = *(uint32_u *)&g_148d58bcc;
            if (v2 != 0) {
                v3 = *(ptr_u *)&g_148d58bd0;
                v4 = (uint64_t)v2 << 3;
                v5 = v3 + (v1 << 3);
                v6 = (uint64_t)v3 + v4;
                v7 = (uint64_t)v5 - v4;
                v8 = (void *)(v7 < v6 ? v6 : v7);
                memmove(v3, v8, v5 - (uint64_t)v8);
                v9 = *(uint32_u *)&g_148d58bcc - v2;
                *(uint32_u *)&g_148d58bcc = v9;
                v1 = v9;
            }
        }
    } else {
        *(uint32_u *)&g_148d58bcc = 0;
        v1 = 0;
    }
    *(uint32_u *)&g_148d7ab38 = 0;
    *(uint32_u *)&g_148d7ab74 = v1;
    return;
}

void sub_14088cd80(void)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v6, v7;
    void *v3, *v5, *v8;

    if (*(uint32_u *)&g_148d7ab00 < *(uint32_u *)&g_148d4aaec) {
        if (*(uint32_u *)&g_148d7ab00 != 0) {
            v1 = *(uint32_u *)&g_148d7ab00;
            v2 = *(uint32_u *)&g_148d4aaec;
            if (v1 != 0) {
                v3 = *(ptr_u *)&g_148d4aaf0;
                v4 = (uint64_t)v1 << 3;
                v5 = v3 + (v2 << 3);
                v6 = (uint64_t)v3 + v4;
                v7 = (uint64_t)v5 - v4;
                v8 = (void *)(v7 < v6 ? v6 : v7);
                memmove(v3, v8, v5 - (uint64_t)v8);
                v9 = *(uint32_u *)&g_148d4aaec - v1;
                *(uint32_u *)&g_148d4aaec = v9;
                v2 = v9;
            }
        } else {
            v2 = *(uint32_u *)&g_148d4aaec;
        }
    } else {
        *(uint32_u *)&g_148d4aaec = 0;
        v2 = 0;
    }
    *(uint32_u *)&g_148d7ab00 = 0;
    *(uint32_u *)&g_148d7ab40 = v2;
    return;
}

void sub_14088ce20(void)
{
    uint64_t v1, v4, v6, v7;
    uint32_t v2, v9;
    void *v3, *v5, *v8;

    if (*(uint32_u *)&g_148d7ab20 >= *(uint32_u *)&g_148d52b6c) {
        *(uint32_u *)&g_148d52b6c = 0;
        v1 = 0;
    } else if (*(uint32_u *)&g_148d7ab20 != 0) {
        v2 = *(uint32_u *)&g_148d7ab20;
        v1 = *(uint32_u *)&g_148d52b6c;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_148d52b70;
            v4 = (uint64_t)v2 << 3;
            v5 = v3 + (v1 << 3);
            v6 = (uint64_t)v3 + v4;
            v7 = (uint64_t)v5 - v4;
            v8 = (void *)(v7 < v6 ? v6 : v7);
            memmove(v3, v8, v5 - (uint64_t)v8);
            v9 = *(uint32_u *)&g_148d52b6c - v2;
            *(uint32_u *)&g_148d52b6c = v9;
            v1 = v9;
        }
    } else {
        v1 = *(uint32_u *)&g_148d52b6c;
    }
    *(uint32_u *)&g_148d7ab20 = 0;
    *(uint32_u *)&g_148d7ab60 = v1;
    return;
}
