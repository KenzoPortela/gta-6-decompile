#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141038460_32 s_1400016d0_33
#define s_1410384c0_36 s_1405be620_42
#define s_1410382a0_32 s_140001440_32
#define s_1410382a0_33 s_14000e2a0_37
#define s_1410384c0_33 s_140bb08f0_32
#define s_1410384c0_34 s_1400705e0_33
#define s_1410384c0_37 s_1405a4b30_33

struct s_1410382a0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[984];
            uint32_t f0x3d8_32;
            uint8_t _pad_0x3dc[156];
            uint32_t f0x478_32;
            uint32_t f0x47c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[985];
            uint8_t f0x3d9_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410382a0_34) == 1152, "");
struct s_1410384c0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[96];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[15];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410384c0_35) == 212, "");
#define s_1410384c0_32 class_1462e6510
#define s_141038460_0 class_146413570

struct class_146415300;
struct class_146415e10;
struct class_1465f5630;

void *sub_141038460(struct class_1465f5630 *a1);

#ifdef __cplusplus
}
#endif
