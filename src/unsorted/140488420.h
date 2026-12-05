#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404884d0_32 s_140487f80_33
#define s_1404884d0_34 s_140487f80_34
#define s_1404884d0_35 s_140487f80_35
#define s_1404884d0_33 s_14001b020_1

struct s_1404884d0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[44];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[8];
            uint64_t f0x58_64;
            uint8_t f0x60_8;
            uint8_t f0x61_8;
            uint8_t f0x62_8;
            uint8_t _pad_0x63[1];
            uint32_t f0x64_32;
            uint8_t _pad_0x68[8];
            uint64_t f0x70_64;
            uint32_t f0x78_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint16_t f0x60_16;
            uint8_t _pad1_0x62[2];
            uint64_t f0x64_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404884d0_0) == 124, "");
struct s_1404884d0_36 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[1];
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404884d0_36) == 98, "");
#define s_1404884d0_1 class_14652bd10
#define s_140488420_32 class_146628a10

struct s_1404884d0_0;
#define s_1404884d0_1 class_14652bd10
struct class_14652bd10;

void *sub_140488420(struct s_1404884d0_1 *a1, void *a2);
struct s_1404884d0_0 *sub_1404884d0(struct s_1404884d0_0 *a1, struct s_1404884d0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
