#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403d8d90_0 s_140392f90_0
#define s_1403d90c0_0 s_1403d8d90_1
#define s_1403d9070_0 s_14007c4d0_32
#define s_1403d9070_1 s_14007c4d0_32

struct s_1403d8d90_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[92];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[92];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[12];
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[288];
            uint64_t f0x120_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d8d90_1) == 300, "");

struct s_140392f90_0;
struct s_1403d8d90_1;
struct s_14007c4d0_32;
struct s_14007c4d0_32;
struct s_1403d8d90_1;

uint128_t sub_1403d8d90(struct s_1403d8d90_0 *a1, struct s_1403d8d90_1 *a2);
float sub_1403d9070(struct s_1403d9070_0 *a1, struct s_1403d9070_1 *a2);
double sub_1403d90c0(struct s_1403d90c0_0 *a1);
uint128_t sub_1403d9110(void *a1, void *a2);
uint128_t sub_1403d91a0(void *a1, void *a2);
uint128_t sub_1403d91b0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
