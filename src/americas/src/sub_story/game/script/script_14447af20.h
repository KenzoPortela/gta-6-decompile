#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14447af20_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[3120];
            uint8_t f0xc30_8;
            uint8_t _pad_0xc31[1];
            uint8_t f0xc32_8;
            uint8_t _pad_0xc33[1];
            uint16_t f0xc34_16;
            uint8_t _pad_0xc36[2];
            uint32_t f0xc38_32;
            uint32_t f0xc3c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3120];
            uint32_t f0xc30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447af20_32) == 3136, "");

int8_t sub_14447af20(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
