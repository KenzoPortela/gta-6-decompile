#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14173bf70_0 s_14173bdc0_32
#define s_14173bf70_32 s_140001830_35

struct s_14173bdc0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173bdc0_0) == 16, "");
struct s_14173bdc0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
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
_Static_assert(sizeof(struct s_14173bdc0_1) == 24, "");
struct s_14173bdc0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173bdc0_32) == 48, "");

struct s_14173bdc0_0;
struct s_14173bdc0_1;
struct s_14173bdc0_32;

void sub_14173bdc0(struct s_14173bdc0_0 *a1, struct s_14173bdc0_1 *a2, uint8_t a3);
void sub_14173bf70(struct s_14173bf70_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
