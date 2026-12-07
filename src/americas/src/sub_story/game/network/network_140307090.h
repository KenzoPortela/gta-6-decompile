#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140307110_0 s_140003c30_33

struct s_140307090_0 {
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[1];
    uint8_t f0x13_8;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140307090_0) == 24, "");
struct s_140307090_1 {
    uint8_t _pad_0x0[1152];
    uint8_t f0x480_8;
    uint8_t _pad_0x481[3];
    uint32_t f0x484_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140307090_1) == 1160, "");

struct s_140307090_0;
struct s_140307090_1;
struct s_140003c30_33;

uint64_t sub_140307090(struct s_140307090_0 *a1, struct s_140307090_1 *a2);
int8_t sub_1403070e0(uint8_t a1);
int8_t sub_1403070f0(uint8_t a1);
void sub_140307100(void *a1);
void sub_140307110(struct s_140307110_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
