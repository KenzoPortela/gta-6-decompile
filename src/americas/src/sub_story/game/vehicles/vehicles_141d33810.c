#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33810.h"
#include "americas/src/sub_story/game/audio/audio_1404df920.h"
#include "americas/src/sub_story/game/frontend/frontend_140789ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078ac80.h"
#include "americas/src/sub_story/game/frontend/frontend_14078ae40.h"
#include "americas/src/sub_story/game/frontend/frontend_14078af50.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b1d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b790.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078bdf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078c000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078f5e0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/audio/audio_14156e440.h"
#include "americas/src/sub_story/game/audio/audio_141d02aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c90d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cd05c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d5b8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145de5da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145de5e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145de5ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145de60c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145de6150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145de61e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145de6270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145de6300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145de6380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145de6400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145de6480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145de6500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145de6580.h"

void sub_141d33810(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    if (*(uint8_t *)&g_1499aac34 == 0) {
        v1 = *(uint64_u *)&g_1499aa8d8;
        *(uint8_t *)&g_1499aac34 = 1;
        if (v1 == 0) {
            sub_145de5da0();
        }
        *(uint32_u *)&g_1499aa9c8 = 0xf4127cab;
    }
    if (*(uint8_t *)&g_1499aac38 == 0) {
        v2 = *(uint64_u *)&g_1499aa8e0;
        *(uint8_t *)&g_1499aac38 = 1;
        if (v2 == 0) {
            sub_145de5e30();
        }
        *(uint32_u *)&g_1499aa9cc = 0x14643ba5;
    }
    if (*(uint8_t *)&g_1499aac3c == 0) {
        v3 = *(uint64_u *)&g_1499aa908;
        *(uint8_t *)&g_1499aac3c = 1;
        if (v3 == 0) {
            sub_145de5ec0();
        }
        *(uint32_u *)&g_1499aa9d0 = 0xd4193bf2;
    }
    if (*(uint8_t *)&g_1499aac40 == 0) {
        v4 = *(uint64_u *)&g_1499aaa10;
        *(uint8_t *)&g_1499aac40 = 1;
        if (v4 == 0) {
            sub_145de60c0();
        }
        *(uint32_u *)&g_1499aa9d4 = 0xf47648ee;
    }
    if (*(uint8_t *)&g_1499aac44 == 0) {
        v5 = *(uint64_u *)&g_1499aaa68;
        *(uint8_t *)&g_1499aac44 = 1;
        if (v5 == 0) {
            sub_145de6150();
        }
        *(uint32_u *)&g_1499aa9d8 = 0xb9b1c91b;
    }
    if (*(uint8_t *)&g_1499aac48 == 0) {
        v6 = *(uint64_u *)&g_1499aac50;
        *(uint8_t *)&g_1499aac48 = 1;
        if (v6 == 0) {
            sub_145cd05c0();
        }
        *(uint32_u *)&g_1499aa9dc = 0x5d4f519;
    }
    if (*(uint8_t *)&g_1499aac58 == 0) {
        v7 = *(uint64_u *)&g_1499aac60;
        *(uint8_t *)&g_1499aac58 = 1;
        if (v7 == 0) {
            sub_145c90d10();
        }
        *(uint32_u *)&g_1499aa9e0 = 0x741efb35;
    }
    if (*(uint8_t *)&g_1499aac68 == 0) {
        v8 = *(uint64_u *)&g_1499aab98;
        *(uint8_t *)&g_1499aac68 = 1;
        if (v8 == 0) {
            sub_145de61e0();
        }
        *(uint32_u *)&g_1499aa9e4 = 0xb853bc4f;
    }
    if (*(uint8_t *)&g_1499aac6c == 0) {
        v9 = *(uint64_u *)&g_1499aaba8;
        *(uint8_t *)&g_1499aac6c = 1;
        if (v9 == 0) {
            sub_145de6270();
        }
        *(uint32_u *)&g_1499aa9e8 = 0x41498435;
    }
    if (*(uint8_t *)&g_1499aac70 == 0) {
        v10 = *(uint64_u *)&g_1499aaa18;
        *(uint8_t *)&g_1499aac70 = 1;
        if (v10 == 0) {
            sub_145de6300();
        }
        *(uint32_u *)&g_1499aa9ec = 0x63d8f1e2;
    }
    if (*(uint8_t *)&g_1499aac74 == 0) {
        v11 = *(uint64_u *)&g_1499aaa28;
        *(uint8_t *)&g_1499aac74 = 1;
        if (v11 == 0) {
            sub_145de6380();
        }
        *(uint32_u *)&g_1499aa9f0 = 0xcd37870a;
    }
    if (*(uint8_t *)&g_1499aac78 == 0) {
        v12 = *(uint64_u *)&g_1499aaa40;
        *(uint8_t *)&g_1499aac78 = 1;
        if (v12 == 0) {
            sub_145de6400();
        }
        *(uint32_u *)&g_1499aa9f4 = 0x8000face;
    }
    if (*(uint8_t *)&g_1499aac7c == 0) {
        v13 = *(uint64_u *)&g_1499aac80;
        *(uint8_t *)&g_1499aac7c = 1;
        if (v13 == 0) {
            sub_145d5b8e0();
        }
        *(uint32_u *)&g_1499aa9f8 = 0xcb21697a;
    }
    if (*(uint8_t *)&g_1499aac88 == 0) {
        v14 = *(uint64_u *)&g_1499aaa70;
        *(uint8_t *)&g_1499aac88 = 1;
        if (v14 == 0) {
            sub_145de6480();
        }
        *(uint32_u *)&g_1499aa9fc = 0xb8db172f;
    }
    if (*(uint8_t *)&g_1499aac8c == 0) {
        v15 = *(uint64_u *)&g_1499aaa78;
        *(uint8_t *)&g_1499aac8c = 1;
        if (v15 == 0) {
            sub_145de6500();
        }
        *(uint32_u *)&g_1499aaa00 = 0x79714074;
    }
    if (*(uint8_t *)&g_1499aac90 == 0) {
        v16 = *(uint64_u *)&g_1499aaaa8;
        *(uint8_t *)&g_1499aac90 = 1;
        if (v16 == 0) {
            sub_145de6580();
        }
        *(uint32_u *)&g_1499aaa04 = 0x8f506d23;
    }
    return;
}
