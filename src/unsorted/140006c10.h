#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140006d10_3 s_140006c10_2
#define s_140006c10_33 s_140006c10_32
#define s_140006d10_33 s_140005a50_0
#define s_140006d10_34 s_140001550_33
#define s_140006d10_35 s_140001830_35
#define s_140006d10_36 s_140001550_33

struct s_140006c10_0 {
    uint8_t _pad_0x0[1760];
    uint64_t f0x6e0_64;
    uint8_t _pad_0x6e8[12];
    uint32_t f0x6f4_32;
    uint64_t f0x6f8_64;
    uint8_t _pad_0x700[12];
    uint32_t f0x70c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006c10_0) == 1808, "");
struct s_140006c10_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006c10_2) == 53, "");
struct s_140006c10_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006c10_32) == 16, "");
struct s_140006d10_0 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[1896];
    uint8_t f0x840_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006d10_0) == 2113, "");
struct s_140006d10_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4];
            uint64_t f0xc_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006d10_1) == 20, "");
struct s_140006d10_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[144];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006d10_32) == 168, "");
struct s_140006d10_37 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006d10_37) == 24, "");

struct s_140006c10_0;
struct s_140006c10_2;
struct s_140006d10_0;
struct s_140006d10_1;
struct s_140006c10_2;

int8_t sub_140006c10(struct s_140006c10_0 *a1, int32_t a2, struct s_140006c10_2 *a3, uint64_t a4);
int32_t sub_140006d10(struct s_140006d10_0 *a1, struct s_140006d10_1 *a2, uint32_t a3, struct s_140006d10_3 *a4, uint32_t a5);
void *sub_140006ee0(void *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
