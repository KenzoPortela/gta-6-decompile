#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ddd350_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[16];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[16];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[16];
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint16_t f0x70_16;
            uint8_t _pad_0x72[4];
            uint16_t f0x76_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[110];
            uint8_t f0x6e_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ddd350_0) == 120, "");

struct s_141ddd350_0;

void sub_141ddd350(struct s_141ddd350_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
