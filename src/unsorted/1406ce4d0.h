#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406d0010_37 s_14002fc40_0
#define s_1406ceba0_32 s_140117d30_32
#define s_1406ce4d0_0 s_1406ce390_0
#define s_1406ce680_0 s_1406ce390_0
#define s_1406ce8b0_0 s_1406ce390_0
#define s_1406ce920_0 s_1406ce390_0
#define s_1406ce9d0_0 s_1406ce390_0
#define s_1406cea90_0 s_1406ce390_0
#define s_1406ceba0_0 s_1406ce390_0
#define s_1406cec40_0 s_1406ce390_0
#define s_1406cf160_0 s_1406ce390_0
#define s_1406cfc50_0 s_1406ce390_0
#define s_1406ce4d0_32 s_140026270_2
#define s_1406ce830_0 s_1406ce820_0
#define s_1406cea90_32 s_140003c30_33
#define s_1406cec40_32 s_140001440_32
#define s_1406cec40_34 s_1402af490_56
#define s_1406cec40_35 s_140386cc0_33
#define s_1406ceff0_2 s_14001b020_1
#define s_1406cf160_33 s_1406cec40_33
#define s_1406cf160_34 s_1400027a0_34
#define s_1406cf560_32 s_140001440_32
#define s_1406cf560_33 s_140007210_32
#define s_1406cfc50_1 s_1401987c0_32
#define s_1406cfc50_32 s_1400c0460_35
#define s_1406cfc50_33 s_140003340_34
#define s_1406cfc50_34 s_140168500_37
#define s_1406cfc50_35 s_140003c30_33
#define s_1406cfc50_36 s_140003c30_33
#define s_1406cfe40_32 s_140057970_32
#define s_1406cff70_32 s_1402af490_56
#define s_1406d1100_0 s_1406d0010_0
#define s_1406d0010_32 s_140001440_32
#define s_1406d0010_33 s_140096f50_198
#define s_1406d0010_34 s_140001440_32
#define s_1406d0010_35 s_14005b270_35
#define s_1406d0010_36 s_140001440_32
#define s_1406d0010_38 s_140001440_32
#define s_1406d0010_39 s_1400ce820_33
#define s_1406d0010_40 s_140001440_32
#define s_1406d0010_42 s_140001440_32
#define s_1406d0010_43 s_140001440_32
#define s_1406d0010_44 s_140001440_32
#define s_1406d0010_46 s_140001440_32
#define s_1406d0010_47 s_140001440_32
#define s_1406d0010_48 s_140001440_32
#define s_1406d0010_49 s_1400b2cf0_36
#define s_1406d0010_50 s_1405e3870_32
#define s_1406d0010_51 s_140001440_32
#define s_1406d0010_52 s_140001440_32
#define s_1406d0010_53 s_1403da910_40
#define s_1406d0010_54 s_140388c80_32
#define s_1406d0010_55 s_140088aa0_34
#define s_1406d0010_56 s_140001440_32
#define s_1406d0010_57 s_140001440_32
#define s_1406d0010_58 s_140001440_32
#define s_1406d1100_32 s_140001440_32
#define s_1406d1100_33 s_140001440_32
#define s_1406d1100_34 s_140001440_32
#define s_1406d1200_32 s_140001440_32
#define s_1406d1200_33 s_140003c30_33
#define s_1406d1230_32 s_140001440_32
#define s_1406d1230_33 s_140003c30_33

struct s_1406ce820_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ce820_0) == 33, "");
struct s_1406cec40_33 {
    uint8_t _pad_0x0[5280];
    uint32_t f0x14a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406cec40_33) == 5284, "");
struct s_1406cec40_36 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2262];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406cec40_36) == 2288, "");
struct s_1406cf160_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406cf160_32) == 160, "");
struct s_1406cf160_35 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2262];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406cf160_35) == 2288, "");
struct s_1406cff70_33 {
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406cff70_33) == 68, "");
struct s_1406d0010_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[464];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[88];
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[20];
    uint32_t f0x290_32;
    uint8_t _pad_0x294[20];
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[4];
    uint8_t f0x2b0_8;
    uint8_t _pad_0x2b1[3];
    uint8_t f0x2b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d0010_0) == 693, "");
struct s_1406d0010_41 {
    uint8_t _pad_0x0[3648];
    uint64_t f0xe40_64;
    uint8_t _pad_0xe48[16];
    uint8_t f0xe58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d0010_41) == 3673, "");
struct s_1406d0010_45 {
    uint8_t _pad_0x0[1200];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d0010_45) == 1204, "");
#define s_1406cf5d0_32 class_14651e490
#define s_1406cf720_0 class_14651e490
#define s_1406cf950_0 class_14651e490
#define s_1406cfa60_0 class_14651e490
#define s_1406d1260_0 class_1465fb480

struct s_1406ce390_0;
struct s_1406ce390_0;
struct s_1406ce820_0;
struct s_1406ce820_0;
struct s_1406ce390_0;
struct s_1406ce390_0;
struct s_1406ce390_0;
struct s_1406ce390_0;
struct s_1406ce390_0;
struct s_1406ce390_0;
struct s_14001b020_1;
struct s_1406ce390_0;
#define s_1406cf720_0 class_14651e490
struct class_14651e490;
#define s_1406cf950_0 class_14651e490
struct class_14651e490;
#define s_1406cfa60_0 class_14651e490
struct class_14651e490;
struct s_1406ce390_0;
struct s_1401987c0_32;
struct s_1406d0010_0;
struct s_1406d0010_0;
#define s_1406d1260_0 class_1465fb480
struct class_1465fb480;
#define s_144da3250_0 class_1465fb480
struct class_1465fb480;

extern const uint8_t g_1465201b0[];
extern const uint8_t g_1465aa850[];
extern const uint8_t g_146759744[];
extern const uint8_t g_146765014[];
extern uint32_t g_149098490;
extern v128_t g_149098594;
extern uint64_t g_1490985a4;
extern uint32_t g_1490985ac;
extern uint64_t g_1490985b0;
extern uint32_t g_1490985b8;
extern uint64_t g_1490985bc;
extern uint32_t g_1490985c4;
extern uint64_t g_1490985c8;
extern uint32_t g_1490985d0;
extern uint32_t g_1490986c4;
extern v128_t g_1490987c8;
extern uint64_t g_1490987d8;
extern uint32_t g_1490987e0;
extern uint64_t g_1490987e4;
extern uint32_t g_1490987ec;
extern uint64_t g_1490987f0;
extern uint32_t g_1490987f8;
extern uint64_t g_1490987fc;
extern uint32_t g_149098804;
extern uint32_t g_1490988f8;
extern v128_t g_1490989fc;
extern uint64_t g_149098a0c;
extern uint32_t g_149098a14;
extern uint64_t g_149098a18;
extern uint32_t g_149098a20;
extern uint64_t g_149098a24;
extern uint32_t g_149098a2c;
extern uint64_t g_149098a30;
extern uint32_t g_149098a38;
extern uint64_t g_1499fb588;
extern uint16_t g_1499fb590;
extern uint8_t g_1499fb7a8[];
extern uint8_t g_1499fb7b4;
extern uint8_t g_1499fb7b8[];
extern uint8_t g_1499fb7c4;
extern uint8_t g_1499fb7c8[];
extern uint64_t g_1499fb7e8;
extern uint8_t g_1499fb838[];
extern uint8_t g_1499fb844;
extern uint8_t g_1499fb848[];
extern uint8_t g_1499fb854;
extern uint8_t g_1499fb858[];
extern uint8_t g_1499fb864;
extern uint8_t g_1499fb868[];
extern uint8_t g_1499fb874;
extern uint8_t g_1499fb878[];
extern uint8_t g_1499fb884;
extern uint8_t g_1499fb888[];
extern uint64_t g_1499fb8a8;
extern uint8_t g_1499fb8c0[];
extern uint64_t g_1499fb8e0;
extern uint8_t g_1499fb8f8[];
extern uint64_t g_1499fb918;
extern uint8_t g_1499fb930[];
extern uint64_t g_1499fb950;
extern uint8_t g_1499fb968[];
extern uint64_t g_1499fb988;
extern uint8_t g_1499fb9a0[];
extern uint64_t g_1499fb9c0;
extern uint8_t g_1499fb9d8[];
extern uint64_t g_1499fb9f8;
extern uint8_t g_1499fba10[];
extern uint8_t g_1499fba48[];
extern uint8_t g_1499fba80[];
extern uint8_t g_1499fbab8[];
extern uint8_t g_1499fbac4;
extern uint8_t g_1499fbac8[];
extern uint8_t g_1499fbad4;
extern uint8_t g_1499fbad8[];
extern uint8_t g_1499fbae8[];
extern uint8_t g_1499fbaf8[];
extern uint8_t g_1499fbb04;
extern uint8_t g_1499fbbd0[];
extern uint8_t g_1499fbbdc;
extern uint32_t g_14aaf2ff8;

void sub_1406ce4d0(struct s_1406ce4d0_0 *a1, uint128_t a2);
void sub_1406ce680(struct s_1406ce680_0 *a1, uint128_t a2);
void sub_1406ce820(struct s_1406ce820_0 *a1, float a2, float a3);
void sub_1406ce830(struct s_1406ce830_0 *a1, uint128_t a2, float a3);
void sub_1406ce860(struct s_1406ce8b0_0 *a1, uint128_t a2);
uint128_t sub_1406ce8b0(struct s_1406ce8b0_0 *a1, uint128_t a2);
void sub_1406ce920(struct s_1406ce920_0 *a1);
void sub_1406ce9d0(struct s_1406ce9d0_0 *a1);
float sub_1406cea90(struct s_1406cea90_0 *a1, uint128_t a2);
int32_t sub_1406ceb60(uint32_t a1);
int8_t sub_1406ceba0(struct s_1406ceba0_0 *a1, uint128_t a2);
void sub_1406cec40(struct s_1406cec40_0 *a1, float a2);
int32_t sub_1406ceef0(uint64_t a1);
void sub_1406cef20(uint64_t a1);
void sub_1406cef60(uint64_t a1, uint64_t a2);
void sub_1406ceff0(uint64_t a1, uint32_t a2, struct s_1406ceff0_2 *a3);
void sub_1406cf160(struct s_1406cf160_0 *a1, float a2);
void sub_1406cf560(uint64_t a1);
void *sub_1406cf5a0(uint64_t a1);
__regs_t sub_1406cf5d0(uint32_t a1, uint32_t a2, float a3, uint128_t a4, uint32_t a5);
void sub_1406cf720(struct s_1406cf720_0 *a1, uint128_t a2, float a3, float a4, uint32_t a5);
uint128_t sub_1406cf950(struct s_1406cf950_0 *a1, float a2, uint128_t a3);
void sub_1406cfa60(struct s_1406cfa60_0 *a1, float a2);
void sub_1406cfc50(struct s_1406cfc50_0 *a1, struct s_1406cfc50_1 *a2);
uint64_t sub_1406cfe30(uint32_t a1);
uint64_t sub_1406cfe40(uint32_t a1);
void sub_1406cfeb0(uint64_t a1, void *a2);
float sub_1406cff00(uint128_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
float sub_1406cff70(float a1, uint32_t a2);
void sub_1406d0010(struct s_1406d0010_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint8_t a5, uint32_t a6, uint8_t a7);
int32_t sub_1406d1100(struct s_1406d1100_0 *a1);
int8_t sub_1406d1200(struct s_144da3250_0 *a1);
int8_t sub_1406d1230(struct s_144da3250_0 *a1);
int8_t sub_1406d1260(struct s_1406d1260_0 *a1, uint32_t a2);
__regs_t sub_1406d12d0(uint128_t a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
