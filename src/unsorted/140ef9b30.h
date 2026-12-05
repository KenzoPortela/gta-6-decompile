#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ef9b30_0 s_1400f3720_47
#define s_140ef9b30_32 s_14004a9e0_33

struct s_140ef9b30_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[100];
            uint64_t f0x64_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef9b30_33) == 108, "");

struct s_1400f3720_47;

int32_t sub_140ef9b30(struct s_140ef9b30_0 *a1);

#ifdef __cplusplus
}
#endif
