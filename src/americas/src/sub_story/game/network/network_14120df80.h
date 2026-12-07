#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14120df80_1 s_140216c50_0

struct s_14120df80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[324];
            uint32_t f0x17c_32;
            uint64_t f0x180_64;
            uint64_t f0x188_64;
            uint16_t f0x190_16;
            uint8_t _pad_0x192[2];
            uint32_t f0x194_32;
            uint32_t f0x198_32;
            uint32_t f0x19c_32;
            uint64_t f0x1a0_64;
            uint32_t f0x1a8_32;
            uint8_t _pad_0x1ac[20];
            uint32_t f0x1c0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120df80_0) == 452, "");

struct s_14120df80_0;
struct s_140216c50_0;

struct s_14120df80_0 *sub_14120df80(struct s_14120df80_0 *a1, struct s_14120df80_1 *a2);

#ifdef __cplusplus
}
#endif
