#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d82da0_33 s_142097960_32

struct s_143d82da0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1712];
            uint64_t f0x6b0_64;
            uint16_t f0x6b8_16;
            uint8_t _pad_0x6ba[2];
            uint16_t f0x6bc_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1720];
            uint32_t f0x6b8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d82da0_32) == 1726, "");

int8_t sub_143d82da0(void);

#ifdef __cplusplus
}
#endif
