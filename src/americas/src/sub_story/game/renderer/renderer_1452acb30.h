#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452acb40_32 s_140104bc0_38
#define s_1452acb40_0 s_1401ee7c0_32
#define s_1452acb40_1 s_140050480_35
#define s_1452acb40_33 s_140005030_32
#define s_1452acb40_34 s_140395ba0_33
#define s_1452acb40_35 s_1400778c0_32
#define s_1452acb40_36 s_14007f130_32
#define s_1452acb40_38 s_140079d80_33
#define s_1452acb40_40 s_1400df830_33
#define s_1452acb40_42 s_1401bd830_32
#define s_1452acb40_43 s_140135120_38
#define s_1452acb40_44 s_1400019e0_34
#define s_1452acb40_45 s_140001550_33

struct s_1452acb40_37 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[240];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[108];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[3832];
    uint64_t f0x1190_64;
    uint8_t _pad_0x1198[524];
    uint16_t f0x13a4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452acb40_37) == 5030, "");
struct s_1452acb40_39 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452acb40_39) == 40, "");
struct s_1452acb40_41 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    union { uint32_t f0x68_32; float f0x68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452acb40_41) == 108, "");

struct s_1401ee7c0_32;
struct s_140050480_35;

extern uint8_t g_149e494b8[];

void sub_1452acb30(struct s_1452acb40_0 *a1, struct s_1452acb40_1 *a2);
void sub_1452acb40(struct s_1452acb40_0 *a1, struct s_1452acb40_1 *a2);

#ifdef __cplusplus
}
#endif
