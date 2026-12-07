#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a2eec0_1 s_140014c20_0
#define s_140a2f020_32 s_140579c50_47
#define s_140a2f020_33 s_14004cb50_0
#define s_140a2f110_1 s_140118cb0_49
#define s_1424afed0_0 s_1400016d0_33

struct s_140a2ef30_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[8];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[8];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[8];
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[8];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[8];
            uint32_t f0x54_32;
            uint8_t _pad_0x58[8];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[8];
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[8];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[72];
            uint32_t f0xc4_32;
            uint64_t f0xc8_64;
            uint8_t _pad_0xd0[7];
            uint32_t f0xd7_32;
            uint16_t f0xdb_16;
            uint8_t f0xdd_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[207];
            uint64_t f0xcf_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2ef30_0) == 222, "");

struct s_140014c20_0;
struct s_140a2ef30_0;
struct s_140118cb0_49;
struct s_1400016d0_33;

int32_t sub_140a2eec0(struct s_1424afed0_0 *a1, struct s_140a2eec0_1 *a2);
struct s_140a2ef30_0 *sub_140a2ef30(struct s_140a2ef30_0 *a1, void *a2, void *a3);
int32_t sub_140a2f020(uint16_t a1);
int32_t sub_140a2f110(struct s_1424afed0_0 *a1, struct s_140a2f110_1 *a2);

#ifdef __cplusplus
}
#endif
