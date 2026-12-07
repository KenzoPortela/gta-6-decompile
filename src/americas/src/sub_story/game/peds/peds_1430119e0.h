#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430119e0_32 s_1400016d0_33
#define s_1430119e0_36 s_141d1b1c0_0
#define s_1430119e0_38 s_140003c30_33

struct s_1430119e0_33 {
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[128];
    uint8_t f0x1d8_8;
    uint8_t _pad_0x1d9[367];
    uint8_t f0x348_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430119e0_33) == 841, "");
struct s_1430119e0_34 {
    uint8_t _pad_0x0[524];
    uint32_t f0x20c_32;
    uint8_t _pad_0x210[128];
    uint8_t f0x290_8;
    uint8_t _pad_0x291[184];
    uint8_t f0x349_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430119e0_34) == 842, "");
struct s_1430119e0_35 {
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[124];
    uint8_t f0x1d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430119e0_35) == 473, "");
struct s_1430119e0_37 {
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430119e0_37) == 208, "");

void sub_1430119e0(void);

#ifdef __cplusplus
}
#endif
