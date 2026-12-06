#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406b8420_0 s_1406b78b0_0
#define s_1406b8420_34 s_14044d9e0_33
#define s_1406b8420_36 s_1400095a0_32
#define s_1406b8420_37 s_1400019e0_34
#define s_1406b8420_38 s_140001440_34

struct s_1406b8420_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b8420_32) == 48, "");
struct s_1406b8420_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b8420_33) == 341, "");
struct s_1406b8420_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[40];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b8420_35) == 52, "");

struct s_1406b78b0_0;

void *sub_1406b8420(struct s_1406b8420_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint8_t a12);

#ifdef __cplusplus
}
#endif
