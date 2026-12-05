#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a0f600_32 s_1400b6b50_32

struct s_140a0f600_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[136];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint64_t f0xb0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0f600_0) == 184, "");

struct s_140a0f600_0;

void sub_140a0f600(struct s_140a0f600_0 *a1);

#ifdef __cplusplus
}
#endif
