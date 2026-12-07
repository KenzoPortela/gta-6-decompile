#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e25ee0_2 s_14007c4d0_32
#define s_141e25fc0_0 s_140003fc0_0

struct s_141e25c50_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[312];
    uint32_t f0x140_32;
    union { uint32_t f0x144_32; float f0x144_f32; };
    uint32_t f0x148_32;
    uint8_t f0x14c_8;
    uint8_t _pad_0x14d[11];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e25c50_0) == 360, "");
struct s_141e25c50_32 {
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[4];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e25c50_32) == 360, "");

struct s_141e25c50_0;
struct s_14007c4d0_32;
struct s_140003fc0_0;

void sub_141e25c50(struct s_141e25c50_0 *a1);
int32_t sub_141e25ee0(uint32_t a1, void *a2, struct s_141e25ee0_2 *a3);
void sub_141e25fc0(struct s_141e25fc0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
