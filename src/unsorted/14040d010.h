#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14040d010_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[1160];
            uint32_t f0x490_32;
            uint32_t f0x494_32;
            uint8_t _pad_0x498[8];
            uint64_t f0x4a0_64;
            uint8_t _pad_0x4a8[1160];
            uint8_t f0x930_8;
            uint8_t _pad_0x931[3];
            uint32_t f0x934_32;
            uint32_t f0x938_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[1160];
            uint64_t f0x490_64;
            uint8_t _pad1_0x498[1180];
            uint64_t f0x934_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040d010_0) == 2364, "");

struct s_14040d010_0;

void sub_14040d010(struct s_14040d010_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
