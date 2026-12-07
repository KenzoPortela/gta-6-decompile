#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_1414455f0_33 s_1400016d0_33
#define s_1414458a0_1 s_1400016d0_33
#define s_141445920_0 s_1400016d0_33
#define s_141445ab0_1 s_1400016d0_33
#define s_141445f30_32 s_1400016d0_33
#define s_141446070_1 s_1400016d0_33
#define s_141446260_33 s_1400016d0_33
#define s_141446a40_1 s_1400016d0_33
#define s_141446fd0_1 s_1400016d0_33
#define s_141447420_1 s_1400016d0_33
#define s_141447580_1 s_1400016d0_33
#define s_141447d80_1 s_1400016d0_33
#define s_1414483b0_0 s_1400016d0_33
#define s_141448680_0 s_1400016d0_33
#define s_141448aa0_1 s_1400016d0_33
#define s_141445f30_0 s_140030170_0
#define s_141445f30_37 s_14026bba0_0
#define s_1414455f0_34 s_14139f0c0_33
#define s_1414458a0_0 s_14139f0c0_33
#define s_141446260_34 s_14139f0c0_33
#define s_1414455f0_32 s_140001550_32
#define s_1414455f0_35 s_140003c30_33
#define s_1414455f0_36 s_140003a10_33
#define s_141445920_32 s_1414455c0_32
#define s_141445920_33 s_140082570_33
#define s_141445920_35 s_1403497a0_52
#define s_141445ab0_32 s_140004330_32
#define s_141445ab0_33 s_14091a020_33
#define s_141445b80_33 s_140052c00_37
#define s_141445cd0_32 s_141224a30_33
#define s_141446070_32 s_141445db0_32
#define s_141446590_32 s_141445db0_32
#define s_141447420_32 s_141445db0_32
#define s_141447d80_32 s_141445db0_32
#define s_141448aa0_32 s_141445db0_32
#define s_141445f30_36 s_14006a130_0
#define s_141446260_32 s_140002320_36
#define s_141446260_35 s_14004a9e0_33
#define s_141446260_36 s_140002320_36
#define s_141446b30_32 s_140001440_34
#define s_141446b30_34 s_1400027a0_34
#define s_141446b30_35 s_1405286b0_34
#define s_141446b30_36 s_140002320_36
#define s_141446b30_37 s_140001440_34
#define s_141446fd0_32 s_140001550_32
#define s_1414473a0_2 s_141446fd0_33
#define s_141447420_2 s_141446fd0_33
#define s_141446fd0_34 s_140003a10_33
#define s_141447360_32 s_14125c910_33
#define s_141447580_3 s_140303700_1
#define s_141447580_32 s_140003340_34
#define s_141447f20_1 s_141447580_32
#define s_141447c00_0 s_1400f12f0_0
#define s_1414483b0_32 s_140082570_33
#define s_1414483b0_34 s_140c0a9f0_40
#define s_141448680_32 s_140082570_33
#define s_141448aa0_2 s_140005a50_0
#define s_141448aa0_3 s_140003340_34
#define s_140140130_0 s_14004d4a0_0
#define s_1402191e0_0 s_14004d4a0_0
#define s_1436177b0_0 s_1400016d0_33

#define FD_SLOTS_class_1466d7400 FD_SLOTS_class_1463fa7c0
struct class_1466d7400_vtbl { FD_SLOTS_class_1466d7400 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d7400_vtbl) == 1056, "");
#define FD_FIELDS_class_1466d7400 FD_FIELDS_class_1463fa7c0
struct class_1466d7400 { union { struct class_1466d7400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d7400 
#ifdef __cplusplus
int32_t vf20(uint128_t a2); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); int32_t vf35(); int8_t vf7(); struct class_1466d7400 * ctor(void *a2, uint64_t a3, float a4); struct class_1466d7400 * deleting_dtor(uint32_t a2); struct class_1466d7400 * vf4(); uint64_t vf31(); void vf126(); void vf33(uint64_t a2, struct s_140003340_34 *a3); void vf59(uint64_t a2, struct s_142c39990_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d7400) == 2936, "");
struct s_1414457b0_0 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[4];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414457b0_0) == 208, "");
struct s_141445920_34 {
    uint8_t _pad_0x0[2148];
    uint8_t f0x864_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141445920_34) == 2149, "");
struct s_141445b80_32 {
    uint8_t _pad_0x0[9848];
    uint64_t f0x2678_64;
    uint64_t f0x2680_64;
    uint64_t f0x2688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141445b80_32) == 9872, "");
struct s_141445db0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[7];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[28];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[15];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141445db0_32) == 108, "");
struct s_141445f30_33 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141445f30_33) == 1648, "");
struct s_141445f30_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141445f30_34) == 40, "");
struct s_141445f30_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141445f30_35) == 108, "");
struct s_1414463a0_0 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[19];
    uint8_t f0x2d_8;
    uint8_t _pad_0x2e[2];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414463a0_0) == 56, "");
struct s_141446b30_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141446b30_33) == 160, "");
struct s_141446fd0_33 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141446fd0_33) == 40, "");
#define s_1414455f0_0 class_1464770c0
#define s_141445880_0 class_1464770c0
#define s_141445a40_0 class_1464770c0
#define s_141445ab0_0 class_1464770c0
#define s_141445cd0_0 class_1464770c0
#define s_141445db0_0 class_1464770c0
#define s_141446070_0 class_1464770c0
#define s_141446260_0 class_1464770c0
#define s_141446530_0 class_1464770c0
#define s_141446590_0 class_1464770c0
#define s_141446a40_0 class_1464770c0
#define s_141446fd0_0 class_1464770c0
#define s_141447420_0 class_1464770c0
#define s_141447580_0 class_1464770c0
#define s_141447ac0_0 class_1464770c0
#define s_141447d80_0 class_1464770c0
#define s_141447e50_0 class_1464770c0
#define s_141447f20_0 class_1464770c0
#define s_141448aa0_0 class_1464770c0
#define s_1414483b0_33 class_1466d7400

struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_14004d4a0_0;
#define s_1414455f0_0 class_1464770c0
struct class_1464770c0;
struct s_1414457b0_0;
#define s_141445880_0 class_1464770c0
struct class_1464770c0;
struct s_14139f0c0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_141445a40_0 class_1464770c0
struct class_1464770c0;
#define s_141445ab0_0 class_1464770c0
struct class_1464770c0;
struct s_1400016d0_33;
#define s_141445cd0_0 class_1464770c0
struct class_1464770c0;
#define s_141445db0_0 class_1464770c0
struct class_1464770c0;
struct s_140030170_0;
#define s_141446070_0 class_1464770c0
struct class_1464770c0;
struct s_1400016d0_33;
#define s_141446260_0 class_1464770c0
struct class_1464770c0;
struct s_1414463a0_0;
#define s_141446530_0 class_1464770c0
struct class_1464770c0;
#define s_141446590_0 class_1464770c0
struct class_1464770c0;
#define s_141446a40_0 class_1464770c0
struct class_1464770c0;
struct s_1400016d0_33;
#define s_141446fd0_0 class_1464770c0
struct class_1464770c0;
struct s_1400016d0_33;
struct s_141446fd0_33;
#define s_141447420_0 class_1464770c0
struct class_1464770c0;
struct s_1400016d0_33;
struct s_141446fd0_33;
#define s_141447580_0 class_1464770c0
struct class_1464770c0;
struct s_1400016d0_33;
struct s_140303700_1;
#define s_141447ac0_0 class_1464770c0
struct class_1464770c0;
struct s_1400f12f0_0;
#define s_141447d80_0 class_1464770c0
struct class_1464770c0;
struct s_1400016d0_33;
#define s_141447e50_0 class_1464770c0
struct class_1464770c0;
#define s_141447f20_0 class_1464770c0
struct class_1464770c0;
struct s_140003340_34;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_141448aa0_0 class_1464770c0
struct class_1464770c0;
struct s_1400016d0_33;
struct s_140005a50_0;
struct s_140003340_34;
struct s_1400016d0_33;

extern const uint8_t g_14647a728[];
extern uint8_t g_148ef88f0[];
extern uint64_t g_148ef88f8;
extern uint32_t g_148ef8910;
extern uint32_t g_148ef8914;
extern uint64_t g_148ef8918;

void sub_1414455f0(struct s_1414455f0_0 *a1);
int32_t sub_141445790(uint32_t a1, uint32_t a2);
void sub_1414457b0(struct s_1414457b0_0 *a1);
void *sub_141445800(struct s_141445920_0 *a1);
int32_t sub_141445880(struct s_141445880_0 *a1);
int32_t sub_1414458a0(struct s_1414458a0_0 *a1, struct s_1414458a0_1 *a2);
int8_t sub_1414458f0(struct s_14004d4a0_0 *a1);
void *sub_141445920(struct s_141445920_0 *a1, uint32_t a2);
int32_t sub_141445a40(struct s_141445a40_0 *a1, uint8_t a2);
int8_t sub_141445a90(uint32_t a1, uint32_t a2);
int32_t sub_141445ab0(struct s_141445ab0_0 *a1, struct s_141445ab0_1 *a2, struct s_14004d4a0_0 *a3);
int32_t sub_141445b80(uint32_t a1);
void *sub_141445be0(struct s_141446590_0 *a1);
void sub_141445cd0(struct s_141445cd0_0 *a1, uint32_t a2, struct s_14004d4a0_0 *a3);
void sub_141445db0(struct s_141445db0_0 *a1, void *a2, struct s_1402191e0_0 *a3);
int8_t sub_141445f10(uint32_t a1);
int32_t sub_141445f30(struct s_141445f30_0 *a1);
void sub_141446070(struct s_141446070_0 *a1, struct s_141446070_1 *a2, uint32_t a3);
void *sub_141446260(struct s_141446260_0 *a1);
int8_t sub_1414463a0(struct s_1414463a0_0 *a1, void *a2, void *a3, float a4, uint32_t a5, uint64_t a6);
int32_t sub_141446490(void *a1, uint32_t a2, void *a3);
uint64_t sub_1414464e0(struct s_1436177b0_0 *a1, void *a2, uint32_t a3);
int8_t sub_141446530(struct s_141446530_0 *a1, struct s_140140130_0 *a2);
int8_t sub_141446550(uint32_t a1, uint32_t a2, uint32_t a3, struct s_140140130_0 *a4);
void sub_141446590(struct s_141446590_0 *a1, void *a2);
int32_t sub_1414469f0(uint32_t a1, struct s_140140130_0 *a2);
float sub_141446a40(struct s_141446a40_0 *a1, struct s_141446a40_1 *a2);
void sub_141446af0(uint32_t a1, void *a2, void *a3);
int32_t sub_141446b30(void *a1, uint32_t a2, void *a3, void *a4);
uint64_t sub_141446f30(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7);
int32_t sub_141446fd0(struct s_141446fd0_0 *a1, struct s_141446fd0_1 *a2, struct s_140140130_0 *a3);
void sub_141447330(struct s_141448aa0_0 *a1, struct s_141448aa0_1 *a2, struct s_141448aa0_2 *a3, void *a4);
int8_t sub_141447360(uint32_t a1, uint32_t a2);
int8_t sub_1414473a0(void *a1, uint32_t a2, struct s_1414473a0_2 *a3, struct s_140140130_0 *a4);
void *sub_141447420(struct s_141447420_0 *a1, struct s_141447420_1 *a2, struct s_141447420_2 *a3, void *a4);
int32_t sub_141447580(struct s_141447580_0 *a1, struct s_141447580_1 *a2, struct s_140140130_0 *a3, struct s_141447580_3 *a4, uint64_t a5);
int32_t sub_141447ac0(struct s_141447ac0_0 *a1, uint32_t a2, struct s_140140130_0 *a3);
int8_t sub_141447b50(uint32_t a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5, uint64_t a6);
float sub_141447c00(struct s_141447c00_0 *a1, float a2, float a3);
int8_t sub_141447d80(struct s_141447d80_0 *a1, struct s_141447d80_1 *a2, void *a3);
uint128_t sub_141447e50(struct s_141447e50_0 *a1, void *a2, float a3, uint128_t a4, uint32_t a5);
uint64_t sub_141447f20(struct s_141447f20_0 *a1, struct s_141447f20_1 *a2, uint128_t a3);
int32_t sub_1414483b0(struct s_1414483b0_0 *a1, void *a2, float a3, void *a4, uint64_t a5);
int32_t sub_141448680(struct s_141448680_0 *a1, void *a2, uint128_t a3, void *a4);
uint64_t sub_1414489a0(uint32_t a1);
uint64_t sub_1414489b0(void *a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_141448aa0(struct s_141448aa0_0 *a1, struct s_141448aa0_1 *a2, struct s_141448aa0_2 *a3, struct s_141448aa0_3 *a4, uint64_t a5);
void *sub_141448e00(struct s_1436177b0_0 *a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
