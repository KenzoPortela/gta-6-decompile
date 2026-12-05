#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14044f900_32 s_1400095a0_32
#define s_14044f900_34 s_140003ab0_36

struct s_14044f900_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[18];
            uint8_t f0x1a_8;
            uint8_t _pad_0x1b[13];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044f900_0) == 96, "");
struct s_14044f900_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044f900_33) == 80, "");

struct s_14044f900_0;

void *sub_14044f900(struct s_14044f900_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
