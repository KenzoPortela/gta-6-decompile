#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140784690_0 s_1400016d0_33
#define s_140784690_33 s_1403b5880_0
#define s_140784690_34 s_140001440_32
#define s_140784690_35 s_140082570_33
#define s_140784690_36 s_140001440_32
#define s_140784690_37 s_140082570_33
#define s_140784690_38 s_1404f8660_32

struct s_140784690_32 {
    uint8_t _pad_0x0[3712];
    uint32_t f0xe80_32;
    uint8_t _pad_0xe84[972];
    uint64_t f0x1250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784690_32) == 4696, "");
struct s_140784690_39 {
    uint8_t _pad_0x0[4688];
    uint64_t f0x1250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784690_39) == 4696, "");

struct s_1400016d0_33;

uint64_t sub_140784690(struct s_140784690_0 *a1);

#ifdef __cplusplus
}
#endif
