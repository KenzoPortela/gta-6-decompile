#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145cd3c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1411348f0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"

int32_t sub_145cd3c20(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t rbx;
    void *v1;
    uint32_t v2;
    uint64_t local_220;
    uint8_t local_218[512];

    sub_1411348f0(local_218, a2);
    v1 = (void *)CreateFileW(local_218, 0xc0000000, 3, 0, 3, 128, 0);
    if ((uint64_t)v1 == 0xffffffffffffffff) {
        if ((uint8_t)sub_142214c10(0) == 0) {
            return 0;
        }
        sub_142215fd0();
        v1 = (void *)CreateFileW(local_218, 0xc0000000, 3, 0, 3, 128, 0);
        if ((uint64_t)v1 == 0xffffffffffffffff) {
            sub_142214c10(1);
            return 0;
        }
        rbx = 0;
    }
    local_220 = a3;
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)SetFileTime(v1, 0, 0, &local_220) != 0);
    CloseHandle(v1);
    return v2;
}
