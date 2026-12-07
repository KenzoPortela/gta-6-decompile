#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141650370_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[164];
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[6];
            uint8_t f0xce_8;
            uint8_t _pad_0xcf[16385];
            uint32_t f0x40d0_32;
            uint8_t _pad_0x40d4[12300];
            uint32_t f0x70e0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[197];
            uint64_t f0xc5_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650370_0) == 28900, "");

struct s_141650370_0;

int32_t sub_141650370(struct s_141650370_0 *a1);

#ifdef __cplusplus
}
#endif
