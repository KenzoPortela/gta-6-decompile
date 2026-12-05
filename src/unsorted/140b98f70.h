#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b99000_0 s_140b98f70_0

struct s_140b98f70_0 {
    uint8_t _pad_0x0[108];
    uint64_t f0x6c_64;
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[8];
    uint64_t f0xa4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b98f70_0) == 172, "");

struct s_140b98f70_0;
struct s_140b98f70_0;

int32_t sub_140b98f70(struct s_140b98f70_0 *a1, uint32_t a2);
void sub_140b99000(struct s_140b99000_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
