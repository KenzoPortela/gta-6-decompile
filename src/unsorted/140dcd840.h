#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140dcd860_0 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[36];
    uint32_t f0xa4_32;
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcd860_0) == 169, "");
struct s_140dcd860_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[2924];
            uint8_t f0xb70_8;
            uint8_t _pad_0xb71[1];
            uint8_t f0xb72_8;
            uint8_t _pad_0xb73[1];
            uint32_t f0xb74_32;
            uint8_t _pad_0xb78[16];
            uint16_t f0xb88_16;
            uint8_t _pad_0xb8a[6];
            uint64_t f0xb90_64;
            uint64_t f0xb98_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2930];
            uint16_t f0xb72_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcd860_32) == 2976, "");

struct s_140dcd860_0;

int8_t sub_140dcd840(void);
void sub_140dcd850(void);
void sub_140dcd860(struct s_140dcd860_0 *a1);

#ifdef __cplusplus
}
#endif
