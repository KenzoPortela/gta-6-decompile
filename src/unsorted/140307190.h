#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140307320_32 s_14010bb10_0
#define s_140307190_32 s_140077fc0_33
#define s_1403071f0_32 s_140006c10_32
#define s_1403071f0_33 s_14000bb80_33
#define s_1403071f0_34 s_1400705e0_33
#define s_1403071f0_36 s_14003d350_38
#define s_1403071f0_37 s_1400f9670_36
#define s_1403071f0_38 s_14001a900_33
#define s_1403071f0_39 s_1400f9670_36
#define s_140307320_33 s_140001440_34
#define s_140307bd0_32 s_140001440_34
#define s_140307d50_0 s_140003fc0_0
#define s_140307d50_1 s_1400155c0_1
#define s_140308240_0 s_140057970_32
#define s_140308240_32 s_140014250_35
#define s_140308240_34 s_1400548c0_2

struct s_1403071f0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2760];
            uint16_t f0xac8_16;
            uint8_t _pad_0xaca[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2760];
            uint32_t f0xac8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403071f0_35) == 2764, "");
struct s_140307320_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[1284];
    uint32_t f0x564_32;
    uint32_t f0x568_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140307320_0) == 1388, "");
struct s_140307320_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140307320_34) == 16, "");
struct s_140307bd0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[644];
            uint32_t f0x284_32;
            uint8_t _pad_0x288[8];
            uint32_t f0x290_32;
            uint32_t f0x294_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[656];
            uint64_t f0x290_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140307bd0_0) == 664, "");
struct s_140308240_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140308240_33) == 58, "");

struct s_140307320_0;
struct s_140307bd0_0;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_140057970_32;

extern uint8_t g_147666988[];
extern uint32_t g_147666990;
extern uint32_t g_147666994;
extern uint8_t g_147666a28[];
extern uint32_t g_147666a2c;
extern uint64_t g_147666a30;
extern v128_t g_147666b40;
extern uint32_t g_147667184;
extern uint8_t g_147667190[];
extern uint64_t g_147669018;
extern uint16_t g_148406478;
extern uint16_t g_14840647c;
extern uint16_t g_14840647e;
extern uint8_t g_1487bab68[];
extern uint8_t g_14908f0c0[];
extern uint8_t g_14908f0d0[];
extern uint8_t g_14908f0dc[];
extern uint8_t g_14908f108[];
extern uint64_t g_14908f118;
extern uint32_t g_14908f124;
extern uint8_t g_14908f150[];
extern uint64_t g_14908f160;
extern uint32_t g_14908f16c;
extern uint8_t g_14908f198[];
extern uint64_t g_14908f1a8;
extern uint32_t g_14908f1b4;
extern uint8_t g_14908f1e0[];
extern uint64_t g_14908f1f0;
extern uint32_t g_14908f1fc;
extern uint8_t g_14908f228[];
extern uint64_t g_14908f238;
extern uint32_t g_14908f244;
extern uint8_t g_14908f270[];
extern uint64_t g_14908f280;
extern uint32_t g_14908f28c;
extern uint8_t g_14908f2b8[];
extern uint64_t g_14908f2c8;
extern uint32_t g_14908f2d4;
extern uint8_t g_14908f300[];
extern uint64_t g_14908f310;
extern uint32_t g_14908f31c;
extern uint8_t g_14908f348[];
extern uint64_t g_14908f358;
extern uint32_t g_14908f364;
extern uint8_t g_14908f390[];
extern uint64_t g_14908f3a0;
extern uint32_t g_14908f3ac;
extern uint8_t g_14908f3d8[];
extern uint64_t g_14908f3e8;
extern uint32_t g_14908f3f4;
extern uint8_t g_14908f420[];
extern uint64_t g_14908f430;
extern uint32_t g_14908f43c;
extern uint8_t g_14908f468[];
extern uint64_t g_14908f478;
extern uint32_t g_14908f484;
extern uint8_t g_14908f4b0[];
extern uint64_t g_14908f4c0;
extern uint32_t g_14908f4cc;
extern uint8_t g_14908f4f8[];
extern uint64_t g_14908f508;
extern uint32_t g_14908f514;
extern uint8_t g_14908f540[];
extern uint64_t g_14908f550;
extern uint32_t g_14908f55c;
extern uint8_t g_14908f588[];
extern uint64_t g_14908f598;
extern uint32_t g_14908f5a4;
extern uint8_t g_14908f5d0[];
extern uint64_t g_14908f5e0;
extern uint32_t g_14908f5ec;
extern uint8_t g_14908f618[];
extern uint64_t g_14908f628;
extern uint32_t g_14908f634;

void sub_140307190(void);
int32_t sub_1403071d0(void);
uint64_t sub_1403071f0(uint8_t a1);
void sub_140307320(struct s_140307320_0 *a1);
void sub_140307760(void);
uint64_t sub_140307bd0(struct s_140307bd0_0 *a1);
void sub_140307d40(void);
void sub_140307d50(struct s_140307d50_0 *a1, struct s_140307d50_1 *a2, void *a3);
void sub_140307f60(uint32_t a1);
int32_t sub_140308120(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_1403081b0(uint32_t a1, void *a2, uint32_t a3);
void sub_140308240(struct s_140308240_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
