#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140323f60_1 s_1400016d0_33

struct s_140323f60_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[1];
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[2];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[36];
            uint32_t f0x44_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323f60_2) == 72, "");

struct s_1400016d0_33;
struct s_140323f60_2;

void sub_140323f60(void *a1, struct s_140323f60_1 *a2, struct s_140323f60_2 *a3);

#ifdef __cplusplus
}
#endif
