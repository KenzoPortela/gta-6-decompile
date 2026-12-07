#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d8f610_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2112];
            uint32_t f0x840_32;
            uint8_t _pad_0x844[276];
            uint64_t f0x958_64;
            uint32_t f0x960_32;
            uint8_t _pad_0x964[4];
            uint64_t f0x968_64;
            uint8_t _pad_0x970[7];
            uint8_t f0x977_8;
            uint8_t _pad_0x978[3];
            uint8_t f0x97b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2413];
            uint64_t f0x96d_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8f610_0) == 2428, "");

struct s_141d8f610_0;

int32_t sub_141d8f610(struct s_141d8f610_0 *a1);

#ifdef __cplusplus
}
#endif
