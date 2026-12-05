#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401c2cd0_32 s_140001550_32
#define s_1401c2cd0_34 s_140001830_35
#define s_1401c2cd0_36 s_140003340_34

struct s_1401c2cd0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c2cd0_0) == 24, "");
struct s_1401c2cd0_33 {
    uint8_t _pad_0x0[4084];
    uint32_t f0xff4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c2cd0_33) == 4088, "");
struct s_1401c2cd0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c2cd0_35) == 48, "");
struct s_1401c2cd0_37 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c2cd0_37) == 24, "");
struct s_1401c2cd0_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c2cd0_38) == 16, "");
struct s_1401c2cd0_39 {
    uint8_t _pad_0x0[14880];
    uint64_t f0x3a20_64;
    uint8_t _pad_0x3a28[24];
    uint64_t f0x3a40_64;
    uint64_t f0x3a48_64;
    uint64_t f0x3a50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c2cd0_39) == 14936, "");

struct s_1401c2cd0_0;

void sub_1401c2cd0(struct s_1401c2cd0_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
