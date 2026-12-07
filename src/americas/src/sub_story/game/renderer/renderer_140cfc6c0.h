#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cfc850_0 s_140058f30_0

struct s_140cfc720_0 {
    uint8_t _pad_0x0[292];
    uint32_t f0x124_32;
    uint8_t _pad_0x128[104];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[4];
    uint32_t f0x198_32;
    uint16_t f0x19c_16;
    uint8_t f0x19e_8;
    uint8_t _pad_0x19f[85];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[104];
    uint32_t f0x260_32;
    uint8_t _pad_0x264[4];
    uint32_t f0x268_32;
    uint16_t f0x26c_16;
    uint8_t f0x26e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfc720_0) == 623, "");

struct s_140cfc720_0;
struct s_140058f30_0;

int8_t sub_140cfc6c0(void);
void sub_140cfc6d0(void);
void sub_140cfc720(struct s_140cfc720_0 *a1);
void sub_140cfc850(struct s_140cfc850_0 *a1, struct s_140cfc850_0 *a2);

#ifdef __cplusplus
}
#endif
