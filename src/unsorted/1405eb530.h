#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405eb530_32 s_14000b5b0_33
#define s_1405eb530_33 s_140001440_34

struct s_1405eb530_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[40];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint8_t f0x3c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405eb530_0) == 61, "");

struct s_1405eb530_0;

int32_t sub_1405eb530(struct s_1405eb530_0 *a1);

#ifdef __cplusplus
}
#endif
