#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c4b900_16 s_1408239a0_0
#define s_140c4b900_32 s_140001550_32
#define s_140c4b900_33 s_140003a10_33
#define s_140c4b900_34 s_14001a000_35
#define s_140c4b900_35 s_140003a10_33
#define s_140c4b900_36 s_140003a10_33
#define s_140c4b900_37 s_140003a10_33
#define s_140c4b900_38 s_140003a10_33
#define s_140c4b900_39 s_140003a10_33
#define s_140c4b900_41 s_140014c60_34
#define s_140c4b900_42 s_140003a10_33
#define s_140c4b900_43 s_140003a10_33
#define s_140c4b900_45 s_140014c60_34
#define s_140c4b900_46 s_140014c60_34

struct s_140c4b8d0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[152];
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint16_t f0xc0_16;
            uint8_t _pad_0xc2[1];
            uint8_t f0xc3_8;
            uint16_t f0xc4_16;
            uint8_t _pad_0xc6[18];
            uint64_t f0xd8_64;
            uint8_t _pad_0xe0[104];
            uint64_t f0x148_64;
            uint64_t f0x150_64;
            uint64_t f0x158_64;
            uint64_t f0x160_64;
            uint8_t _pad_0x168[24];
            uint32_t f0x180_32;
            uint32_t f0x184_32;
            uint8_t _pad_0x188[4];
            uint16_t f0x18c_16;
            uint16_t f0x18e_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[192];
            uint32_t f0xc0_32;
            uint8_t _pad1_0xc4[200];
            uint32_t f0x18c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4b8d0_0) == 400, "");
struct s_140c4b900_40 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4b900_40) == 48, "");
struct s_140c4b900_44 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4b900_44) == 48, "");

struct s_140c4b8d0_0;
struct s_1408239a0_0;

extern uint32_t g_14690b010;
extern v128_t g_1477d8d30;

void sub_140c4b8d0(struct s_140c4b8d0_0 *a1);
struct s_140c4b900_16 *sub_140c4b900(void *a1, uint64_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
