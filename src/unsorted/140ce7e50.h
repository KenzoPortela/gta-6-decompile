#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ce7e50_0 s_1400016d0_33
#define s_140ce8000_0 s_1400016d0_33
#define s_140ce80d0_0 s_1400016d0_33
#define s_140ce7e50_1 s_14006bd80_33
#define s_140ce7f20_1 s_14001cf20_0
#define s_140ce8000_1 s_14001cf20_0
#define s_140ce8000_32 s_140ca7e80_32
#define s_140ce82a0_0 s_1400016d0_33

struct s_140ce7fb0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
            uint8_t _pad1_0x14[14];
            uint16_t f0x22_16;
            uint8_t _pad1_0x24[14];
            uint16_t f0x32_16;
            uint8_t _pad1_0x34[14];
            uint16_t f0x42_16;
            uint8_t _pad1_0x44[14];
            uint16_t f0x52_16;
            uint8_t _pad1_0x54[14];
            uint16_t f0x62_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce7fb0_0) == 120, "");

struct s_1400016d0_33;
struct s_14006bd80_33;
struct s_14001cf20_0;
struct s_140ce7fb0_0;
struct s_1400016d0_33;
struct s_14001cf20_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_140ce7e50(struct s_140ce7e50_0 *a1, struct s_140ce7e50_1 *a2, void *a3, void *a4, uint64_t a5);
int32_t sub_140ce7f20(struct s_140ce82a0_0 *a1, struct s_140ce7f20_1 *a2, void *a3, void *a4, uint64_t a5);
struct s_140ce7fb0_0 *sub_140ce7fb0(struct s_140ce7fb0_0 *a1);
int32_t sub_140ce8000(struct s_140ce8000_0 *a1, struct s_140ce8000_1 *a2, void *a3, void *a4);
int32_t sub_140ce80d0(struct s_140ce80d0_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
