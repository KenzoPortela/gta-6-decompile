#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fe5c30_1 s_1401906a0_34
#define s_140fe5c30_32 s_1400019e0_34

struct s_140fe5c30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint16_t f0x20_16;
            uint8_t f0x22_8;
            uint8_t _pad_0x23[1];
            uint8_t f0x24_8;
            uint8_t _pad_0x25[7];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[4];
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe5c30_0) == 56, "");

struct s_140fe5c30_0;
struct s_1401906a0_34;

void sub_140fe5c30(struct s_140fe5c30_0 *a1, struct s_140fe5c30_1 *a2);

#ifdef __cplusplus
}
#endif
