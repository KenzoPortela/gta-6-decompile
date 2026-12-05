#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140634180_32 s_140050480_35
#define s_140634180_33 s_1401906a0_34
#define s_140634180_35 s_1400065c0_32
#define s_140634180_36 s_140040120_33
#define s_140634180_38 s_14006bd80_33
#define s_140634180_39 s_140040120_33
#define s_140634180_40 s_140634180_37
#define s_140634180_41 s_14006bd80_33
#define s_140634180_42 s_140040120_33
#define s_140634180_43 s_140634180_37
#define s_140634180_44 s_14006bd80_33
#define s_140634180_45 s_140040120_33
#define s_140634180_46 s_140634180_37
#define s_140634180_47 s_14006bd80_33

struct s_140634180_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140634180_34) == 112, "");
struct s_140634180_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[1];
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140634180_37) == 56, "");

extern uint32_t g_147b9a854;
extern uint8_t g_147b9a8c0[];
extern uint32_t g_147bb4860;
extern uint64_t g_147bb4868;

int32_t sub_140634180(void *a1);

#ifdef __cplusplus
}
#endif
