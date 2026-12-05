#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14123b6e0_16 s_14047c8a0_0
#define s_14123b6e0_32 s_14047c8a0_0
#define s_14123b7a0_1 s_14123b2d0_0
#define s_14123b2d0_32 s_14001b020_1
#define s_14123b2d0_33 s_14001b020_1
#define s_14123b7a0_32 s_14001b020_1
#define s_14034beb0_1 s_140164db0_1

struct s_14123afd0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123afd0_0) == 44, "");
struct s_14123afd0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123afd0_32) == 32, "");
struct s_14123b2d0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123b2d0_0) == 20, "");
struct s_14123b7a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123b7a0_0) == 16, "");

struct class_1461e0498;
struct s_140164db0_1;
struct s_14123afd0_0;
struct s_14123b2d0_0;
struct s_14047c8a0_0;
struct s_14123b7a0_0;
struct s_14123b2d0_0;

uint64_t sub_14123afd0(struct s_14123afd0_0 *a1);
void sub_14123b2d0(struct s_14123b2d0_0 *a1, void *a2, uint64_t a3);
struct s_14123b6e0_16 *sub_14123b6e0(struct class_1461e0498 *a1, struct s_14034beb0_1 *a2, void *a3);
struct s_14123b7a0_1 *sub_14123b7a0(struct s_14123b7a0_0 *a1, struct s_14123b7a0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
