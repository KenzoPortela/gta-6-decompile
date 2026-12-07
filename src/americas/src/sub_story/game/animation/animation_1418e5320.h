#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418e53e0_0 s_1400016d0_33
#define s_1418e53e0_33 s_1400016d0_33
#define s_1418e53e0_32 s_140001550_32
#define s_1418e53e0_35 s_1400b3550_56
#define s_1418e53e0_36 s_140051d40_34
#define s_1418e53e0_38 s_1402c8430_33
#define s_1418e53e0_39 s_140001550_33
#define s_1418e53e0_40 s_140001830_35
#define s_1418e53e0_41 s_140001830_35
#define s_1418e53e0_42 s_140f770d0_45
#define s_1418e53e0_43 s_140095710_34
#define s_1418e53e0_44 s_140001830_35
#define s_1418e53e0_45 s_140095710_34
#define s_1418e53e0_46 s_1400dd220_37
#define s_1418e53e0_47 s_1400dd220_37
#define s_1418e53e0_49 s_140018380_32
#define s_1418e53e0_51 s_140018380_32
#define s_1418e53e0_52 s_1400dd220_37
#define s_1408b8bd0_0 s_1400016d0_33

struct s_1418e53e0_34 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[28];
    uint8_t f0x10c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e53e0_34) == 269, "");
struct s_1418e53e0_37 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[36];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e53e0_37) == 140, "");
struct s_1418e53e0_48 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[2];
    uint16_t f0xb6_16;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e53e0_48) == 188, "");
struct s_1418e53e0_50 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[20];
    uint16_t f0xb4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e53e0_50) == 182, "");
struct s_1418e53e0_53 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[28];
    uint8_t f0xbc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e53e0_53) == 189, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint64_t g_1476128b0;
extern uint32_t g_1476128b8;
extern uint32_t g_1476128bc;
extern uint64_t g_1476128c0;
extern uint64_t g_1476128d0;
extern uint64_t g_1476128d8;
extern uint8_t g_1476128e0[];
extern uint32_t g_1476128e8;

int32_t sub_1418e5320(struct s_1408b8bd0_0 *a1, void *a2, uint64_t a3, void *a4, uint16_t a5);
int32_t sub_1418e53e0(struct s_1418e53e0_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
