#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140047dc0_0 s_14002cb00_35

struct s_140047dc0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[12];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[28];
            uint16_t f0x48_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[29];
            uint8_t f0x1d_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140047dc0_32) == 74, "");

struct s_14002cb00_35;

int8_t sub_140047dc0(struct s_140047dc0_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
