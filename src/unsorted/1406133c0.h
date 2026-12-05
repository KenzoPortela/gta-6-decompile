#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140613490_0 s_1406133c0_0
#define s_140613440_32 s_140001440_32

struct s_1406133c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[88];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406133c0_0) == 137, "");
struct s_1406133c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[256];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406133c0_32) == 272, "");
struct s_140613440_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140613440_0) == 88, "");
struct s_140613490_32 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140613490_32) == 272, "");

struct s_1406133c0_0;
struct s_140613440_0;
struct s_1406133c0_0;

extern const uint8_t g_14647b438[];

int8_t sub_1406133c0(struct s_1406133c0_0 *a1);
int8_t sub_140613430(struct s_140613440_0 *a1);
int8_t sub_140613440(struct s_140613440_0 *a1);
void sub_140613490(struct s_140613490_0 *a1);
int32_t sub_1406134f0(uint32_t a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
