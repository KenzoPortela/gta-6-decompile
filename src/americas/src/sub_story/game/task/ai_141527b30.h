#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141527b30_34 s_140004430_0
#define s_141527b30_35 s_140004430_0
#define s_141527b30_36 s_140004430_0
#define s_141527b30_37 s_140004430_0
#define s_141527b30_16 s_1409d3540_16
#define s_141527b30_32 s_140001550_32
#define s_141527b30_33 s_140003a10_33
#define s_141527b30_38 s_140003a10_33
#define s_141527b30_39 s_140003a10_33
#define s_144da8830_0 s_140006660_0

struct s_141527b30_1 {
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
    uint8_t _pad_0x16[31];
    uint8_t f0x35_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141527b30_1) == 54, "");
struct s_141527e30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[33];
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141527e30_0) == 50, "");

struct s_141527b30_1;
struct s_141527e30_0;
struct s_140006660_0;

extern uint64_t g_149c4c1d0;

void sub_141527b30(struct s_144da8830_0 *a1, struct s_141527b30_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5);
void sub_141527e30(struct s_141527e30_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
