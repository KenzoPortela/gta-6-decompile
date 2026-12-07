#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412266c0_0 s_141226600_0
#define s_1412266c0_32 s_140001440_32
#define s_1412266c0_33 s_140001440_32
#define s_1412266c0_34 s_140c16380_38
#define s_1412266c0_35 s_140c16380_38

struct s_141226570_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[101];
    uint8_t f0xd9_8;
    uint8_t f0xda_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226570_0) == 219, "");
struct s_141226600_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226600_0) == 52, "");
struct s_141226660_32 {
    uint8_t _pad_0x0[36];
    uint16_t f0x24_16;
    uint8_t _pad_0x26[2];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226660_32) == 44, "");

struct s_141226570_0;
struct s_141226600_0;
struct s_141226600_0;

int32_t sub_141226570(struct s_141226570_0 *a1);
int8_t sub_141226600(struct s_141226600_0 *a1, uint32_t a2, uint8_t a3);
int8_t sub_141226650(uint8_t a1, uint8_t a2);
int32_t sub_141226660(void *a1, uint32_t a2, uint32_t a3, uint8_t a4);
int32_t sub_1412266c0(struct s_1412266c0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
