#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14076ad70_0 s_140001550_33

struct s_14076ad70_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[56];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[6];
            uint16_t f0x56_16;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[32];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[8];
            uint64_t f0x94_64;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[2];
            uint32_t f0xb6_32;
            uint16_t f0xba_16;
            uint32_t f0xbc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint64_t f0x4c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076ad70_1) == 192, "");
struct s_14076ad70_32 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[6];
    uint16_t f0x56_16;
    uint8_t _pad_0x58[48];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076ad70_32) == 140, "");

struct s_140001550_33;
struct s_14076ad70_1;

void *sub_14076ad40(void *a1, struct s_14076ad70_1 *a2);
int32_t sub_14076ad70(struct s_14076ad70_0 *a1, struct s_14076ad70_1 *a2);

#ifdef __cplusplus
}
#endif
