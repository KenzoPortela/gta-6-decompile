#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416bd190_1 s_1416bd150_1
#define s_1416bd1d0_32 s_14003aff0_32
#define s_1416bd1d0_33 s_14003aff0_32
#define s_1416bd430_0 s_14134f990_0
#define s_1416bd430_32 s_14002eb40_36

struct s_1416bd150_1 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[136];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bd150_1) == 324, "");
struct s_1416bd1d0_1 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[136];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[5];
    uint8_t f0x149_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bd1d0_1) == 330, "");
struct s_1416bd320_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[29];
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t _pad_0x2f[1];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[29];
    uint8_t f0x5d_8;
    uint8_t f0x5e_8;
    uint8_t _pad_0x5f[1];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[29];
    uint8_t f0x8d_8;
    uint8_t f0x8e_8;
    uint8_t _pad_0x8f[1];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bd320_0) == 148, "");

struct s_1416bd150_1;
struct s_1416bd150_1;
struct s_1416bd1d0_1;
struct s_1416bd320_0;
struct s_14134f990_0;

extern uint64_t g_147bc7e70;

void sub_1416bd150(struct s_1416bd430_0 *a1, struct s_1416bd150_1 *a2);
void sub_1416bd180(struct s_1416bd430_0 *a1, void *a2, uint64_t a3);
void sub_1416bd190(void *a1, struct s_1416bd190_1 *a2);
uint64_t sub_1416bd1d0(uint64_t a1, struct s_1416bd1d0_1 *a2);
void *sub_1416bd280(void *a1);
void sub_1416bd2c0(void *a1);
void *sub_1416bd2d0(void *a1);
void sub_1416bd310(void *a1);
void sub_1416bd320(struct s_1416bd320_0 *a1, uint64_t a2);
void sub_1416bd430(struct s_1416bd430_0 *a1, void *a2, uint32_t a3);
int32_t sub_1416bd550(uint32_t a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
