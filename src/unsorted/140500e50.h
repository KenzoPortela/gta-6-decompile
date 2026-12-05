#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140500e50_35 s_140004430_0
#define s_140501e30_33 s_140004430_0
#define s_140501340_0 s_14000a040_0
#define s_140501640_0 s_14000a040_0
#define s_140500e50_38 s_140032520_39
#define s_140501e30_32 s_140032520_39
#define s_140500e50_32 s_140001550_32
#define s_140500e50_33 s_140003a10_33
#define s_140500e50_34 s_1400313f0_36
#define s_140500e50_36 s_14005a760_32
#define s_140500e50_37 s_140118cb0_43
#define s_140500e50_39 s_140003a10_33
#define s_140500e50_40 s_140003a10_33
#define s_140500e50_41 s_140003a10_33
#define s_140500e50_42 s_140003a10_33
#define s_140500e50_43 s_140003a10_33
#define s_140501360_0 s_140096250_33
#define s_140501360_1 s_14006bd80_33
#define s_1405013e0_32 s_140001550_32
#define s_1405013e0_33 s_140003a10_33
#define s_1405013e0_34 s_1400313f0_36
#define s_140501640_32 s_14002eb40_36
#define s_140501640_33 s_14002eb40_36
#define s_140501640_34 s_14002eb40_36
#define s_140501640_35 s_14002eb40_36
#define s_140501640_36 s_14002eb40_36
#define s_140501640_37 s_14002eb40_36
#define s_140501640_38 s_14002eb40_36
#define s_140501640_39 s_14002eb40_36
#define s_140501640_40 s_14002eb40_36
#define s_140501640_41 s_14002eb40_36
#define s_140501640_42 s_14002eb40_36
#define s_140501640_43 s_14002eb40_36
#define s_140501640_45 s_14002eb40_36
#define s_140501640_47 s_14002eb40_36
#define s_140501640_48 s_14005a760_32
#define s_140501e30_0 s_140051e80_0
#define s_140501e30_1 s_14005a470_37
#define s_1452e0230_0 s_140040120_33

struct s_1405013e0_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[28];
    uint32_t f0x4c_32;
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[28];
    uint32_t f0x70_32;
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405013e0_35) == 120, "");
struct s_140501640_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140501640_2) == 48, "");
struct s_140501640_3 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140501640_3) == 176, "");
struct s_140501640_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140501640_44) == 16, "");
struct s_140501640_46 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140501640_46) == 16, "");

struct s_14000a040_0;
struct s_140096250_33;
struct s_14006bd80_33;
struct s_14000a040_0;
struct s_140501640_2;
struct s_140501640_3;
struct s_140051e80_0;
struct s_14005a470_37;
struct s_140040120_33;

extern uint32_t g_146a46030;
extern uint8_t g_1476b3f80[];
extern uint8_t g_1476b41e4[];
extern uint32_t g_1476b41e8;
extern uint8_t g_1476b4250[];
extern uint8_t g_1476b4258[];
extern uint8_t g_1476b42f0[];
extern uint8_t g_1476b42f8[];
extern uint32_t g_147c84508;
extern uint16_t g_147c84646;
extern uint16_t g_147c84648;
extern uint8_t g_147ec87e8[];
extern uint16_t g_147ec87ea;
extern uint16_t g_147ec87ec;
extern uint16_t g_147ec87fc;
extern uint16_t g_147ec87fe;
extern uint16_t g_147ec8800;
extern uint16_t g_147ec8802;
extern uint16_t g_147ec8804;
extern uint16_t g_147ec8806;
extern uint16_t g_147ec8808;
extern uint16_t g_147ec880a;
extern uint16_t g_147ec880c;
extern uint16_t g_147ec880e;
extern uint16_t g_147ec8810;
extern uint16_t g_147ec8812;
extern uint16_t g_147ec8814;
extern uint16_t g_147ec8816;
extern uint16_t g_147ec882c;
extern uint16_t g_147ec8830;
extern uint16_t g_147ec8832;
extern uint8_t g_14a4dc080[];
extern uint64_t g_14a6fc7e0;
extern uint32_t g_14a91d3ac;
extern uint8_t g_14a91d418[];
extern uint32_t g_14a91d728;
extern uint8_t g_14a91d72c[];
extern uint8_t g_14a922960[];
extern uint8_t g_14a9229c5;
extern uint64_t g_14a922a20;
extern uint8_t g_14a922a28[];

uint64_t sub_140500e50(uint8_t a1);
void sub_140501340(struct s_140501340_0 *a1);
int32_t sub_140501360(struct s_140501360_0 *a1, struct s_140501360_1 *a2);
void sub_1405013e0(void);
void sub_140501640(struct s_140501640_0 *a1, void *a2, struct s_140501640_2 *a3, struct s_140501640_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7);
void sub_140501e30(struct s_140501e30_0 *a1, struct s_140501e30_1 *a2, uint64_t a3);
void sub_140501ea0(void *a1, uint32_t a2, uint32_t a3, struct s_1452e0230_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
