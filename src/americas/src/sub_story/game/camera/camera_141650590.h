#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141650590_1 s_140088f00_0
#define s_141650590_32 s_140051d40_34
#define s_141650590_33 s_14074f5e0_0
#define s_1416505e0_34 s_140158c60_2

struct s_1416505e0_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[288];
    uint16_t f0x148_16;
    uint8_t _pad_0x14a[2];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416505e0_35) == 333, "");
#define s_1416505e0_32 class_1462e6510
#define s_1416505e0_0 class_146330fe0
#define s_1416505e0_33 class_146330fe0

struct class_146330fe0;
struct s_140088f00_0;

int32_t sub_1416505e0(struct class_146330fe0 *a1);

#ifdef __cplusplus
}
#endif
