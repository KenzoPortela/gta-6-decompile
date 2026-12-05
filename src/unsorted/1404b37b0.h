#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404b3880_32 s_1400016d0_33
#define s_1404b3940_1 s_1400854e0_32
#define s_1404b3880_1 s_1404b37b0_1
#define s_1404b37b0_32 s_140233cc0_33
#define s_1404b37b0_34 s_1400c87d0_33
#define s_1404b37b0_35 s_140001550_33
#define s_1404b3860_0 s_1403c72a0_45
#define s_1404b3880_33 s_1400019e0_34
#define s_1404b3880_34 s_1400019e0_34

struct s_1404b37b0_0 {
    uint8_t _pad_0x0[43288];
    uint64_t f0xa918_64;
    uint64_t f0xa920_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b37b0_0) == 43304, "");
struct s_1404b37b0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[2];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b37b0_1) == 40, "");
struct s_1404b37b0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b37b0_33) == 16, "");
struct s_1404b3800_0 {
    uint8_t _pad_0x0[43276];
    uint32_t f0xa90c_32;
    uint64_t f0xa910_64;
    uint8_t _pad_0xa918[16];
    uint32_t f0xa928_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3800_0) == 43308, "");
struct s_1404b3880_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t f0x30_8;
            uint8_t f0x31_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3880_0) == 50, "");
struct s_1404b3940_0 {
    uint8_t _pad_0x0[43312];
    uint32_t f0xa930_32;
    uint32_t f0xa934_32;
    uint64_t f0xa938_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3940_0) == 43328, "");

struct s_1404b37b0_0;
struct s_1404b37b0_1;
struct s_1404b3800_0;
struct s_1403c72a0_45;
struct s_1404b3880_0;
struct s_1404b37b0_1;
struct s_1404b3940_0;
struct s_1400854e0_32;

extern uint64_t g_1499ab2b0;

uint64_t sub_1404b37b0(struct s_1404b37b0_0 *a1, struct s_1404b37b0_1 *a2);
void *sub_1404b3800(struct s_1404b3800_0 *a1, struct s_1404b3880_1 *a2);
struct s_1404b3860_0 *sub_1404b3860(struct s_1404b3860_0 *a1, void *a2, uint8_t a3, uint32_t a4);
struct s_1404b3880_0 *sub_1404b3880(struct s_1404b3880_0 *a1, struct s_1404b3880_1 *a2);
void sub_1404b3940(struct s_1404b3940_0 *a1, struct s_1404b3940_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
