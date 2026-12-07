#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14175baa0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[24];
            union { uint32_t f0x30_32; float f0x30_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[22];
            uint64_t f0x16_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175baa0_0) == 52, "");
struct s_14175bae0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t f0xe_8;
            uint8_t f0xf_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175bae0_1) == 16, "");

struct s_14175baa0_0;
struct s_14175bae0_1;

void sub_14175ba70(void *a1);
struct s_14175baa0_0 *sub_14175baa0(struct s_14175baa0_0 *a1);
void sub_14175bae0(void *a1, struct s_14175bae0_1 *a2);

#ifdef __cplusplus
}
#endif
