#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140638570_32 s_140001550_33

struct s_1406385c0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t f0x22_8;
            uint8_t f0x23_8;
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t _pad_0x26[1];
            uint8_t f0x27_8;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[36];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[288];
            uint64_t f0x190_64;
            uint8_t f0x198_8;
            uint8_t _pad_0x199[7];
            uint32_t f0x1a0_32;
            uint32_t f0x1a4_32;
            uint64_t f0x1a8_64;
            uint16_t f0x1b0_16;
            uint16_t f0x1b2_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[8];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[376];
            uint32_t f0x1b0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[35];
            uint16_t f0x23_16;
            uint16_t f0x25_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406385c0_0) == 436, "");

struct s_1406385c0_0;

extern uint64_t g_1478ac9a8;

int32_t sub_140638570(struct s_1406385c0_0 *a1, uint32_t a2);
void *sub_1406385c0(struct s_1406385c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
