#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406e0950_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[384];
            uint64_t f0x190_64;
            uint8_t _pad_0x198[756];
            uint32_t f0x48c_32;
            uint64_t f0x490_64;
            uint8_t f0x498_8;
            uint8_t _pad_0x499[63];
            uint32_t f0x4d8_32;
            uint8_t f0x4dc_8;
            uint16_t f0x4dd_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1244];
            uint16_t f0x4dc_16;
            uint8_t f0x4de_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e0950_0) == 1247, "");

struct s_1406e0950_0;

void sub_1406e0950(struct s_1406e0950_0 *a1);

#ifdef __cplusplus
}
#endif
