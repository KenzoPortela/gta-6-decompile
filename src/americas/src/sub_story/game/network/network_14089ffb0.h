#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1408a0000_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t _pad_0x26[114];
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[3031];
            uint32_t f0xc80_32;
            uint32_t f0xc84_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint16_t f0x24_16;
            uint8_t _pad1_0x26[3162];
            uint64_t f0xc80_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a0000_0) == 3208, "");

struct s_1408a0000_0;

void sub_14089ffb0(struct s_1408a0000_0 *a1, void *a2);
void sub_14089fff0(struct s_1408a0000_0 *a1, void *a2, uint32_t a3);
int32_t sub_1408a0000(struct s_1408a0000_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
