#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b99df0_0 s_140001440_32
#define s_140b99eb0_0 s_140456e90_0

struct s_140b99e20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99e20_0) == 84, "");
struct s_140b99e20_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99e20_32) == 72, "");

struct s_140001440_32;
struct s_140b99e20_0;
struct s_140456e90_0;

int32_t sub_140b99df0(struct s_140b99df0_0 *a1);
int8_t sub_140b99e20(struct s_140b99e20_0 *a1);
int8_t sub_140b99e80(struct s_140b99eb0_0 *a1, uint16_t a2);
int8_t sub_140b99e90(struct s_140b99eb0_0 *a1, uint16_t a2);
int8_t sub_140b99eb0(struct s_140b99eb0_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
