#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a2c0d0_33 s_1400016d0_33
#define s_140a2c0d0_34 s_14034a970_35
#define s_140a2bba0_0 s_140081150_36
#define s_140a2c090_0 s_140a2bba0_2
#define s_140a2c0d0_0 s_140a2bba0_2
#define s_140a2c2b0_0 s_140a2bba0_2
#define s_14037cfd0_1 s_1400016d0_33

struct s_140a2bba0_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[48];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[20];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[12];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[16];
            uint8_t f0x88_8;
            uint8_t f0x89_8;
            uint8_t f0x8a_8;
            uint8_t f0x8b_8;
            uint8_t _pad_0x8c[4];
            uint64_t f0x90_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[113];
            uint8_t f0x71_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2bba0_2) == 152, "");
struct s_140a2c0d0_32 {
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[4];
    uint8_t f0x104_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2c0d0_32) == 261, "");

struct s_1400016d0_33;
struct s_140081150_36;
struct s_140a2bba0_2;
struct s_140a2bba0_2;
struct s_140a2bba0_2;
struct s_140a2bba0_2;

int32_t sub_140a2bba0(struct s_140a2bba0_0 *a1, struct s_14037cfd0_1 *a2, struct s_140a2bba0_2 *a3, void *a4, uint32_t a5, uint8_t a6);
float sub_140a2c090(struct s_140a2c090_0 *a1);
int8_t sub_140a2c0d0(struct s_140a2c0d0_0 *a1, struct s_14037cfd0_1 *a2);
float sub_140a2c2b0(struct s_140a2c2b0_0 *a1);

#ifdef __cplusplus
}
#endif
