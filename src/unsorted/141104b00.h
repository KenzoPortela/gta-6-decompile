#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141104b00_1 s_140305b30_32
#define s_141104ba0_1 s_1404b91d0_1
#define s_141104ba0_2 s_1400535c0_34
#define s_140305b30_32 s_140001440_32

struct s_141104b00_2 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141104b00_2) == 120, "");
struct s_141104ba0_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141104ba0_32) == 40, "");
struct s_141104ba0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141104ba0_33) == 24, "");

struct s_140001440_32;
struct s_141104b00_2;
struct s_1404b91d0_1;
struct s_1400535c0_34;

extern uint32_t g_146ab0194;

void sub_141104b00(void *a1, struct s_141104b00_1 *a2, struct s_141104b00_2 *a3);
uint64_t sub_141104ba0(void *a1, struct s_141104ba0_1 *a2, struct s_141104ba0_2 *a3);

#ifdef __cplusplus
}
#endif
