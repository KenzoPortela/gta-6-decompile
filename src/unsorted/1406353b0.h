#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140637390_0 s_1400016d0_33
#define s_140637430_0 s_1400016d0_33
#define s_140637900_0 s_1400016d0_33
#define s_140635860_0 s_14018e5b0_0
#define s_140635a30_0 s_14018e5b0_0
#define s_140635e90_0 s_14018e5b0_0
#define s_140636be0_0 s_14018e5b0_0
#define s_1406363a0_37 s_1404f4ef0_43
#define s_1406353b0_33 s_140001440_32
#define s_1406353b0_34 s_140001440_32
#define s_1406353b0_35 s_140001440_33
#define s_1406353b0_36 s_140001440_32
#define s_1406353b0_37 s_140001440_32
#define s_1406353b0_38 s_140001440_32
#define s_1406353b0_39 s_140001440_32
#define s_1406353b0_40 s_1401f7500_130
#define s_1406353b0_41 s_140001440_32
#define s_140635820_32 s_14003eee0_32
#define s_140635860_32 s_140001440_32
#define s_140635860_33 s_140001440_32
#define s_1406358e0_32 s_14004ad60_36
#define s_140635950_33 s_140001440_32
#define s_140635950_34 s_140001440_32
#define s_140635a30_32 s_140001440_32
#define s_140635a30_34 s_140365640_2
#define s_140635e90_32 s_140001440_32
#define s_140635e90_34 s_140001440_32
#define s_140635e90_36 s_140001440_32
#define s_140635e90_37 s_140082520_32
#define s_1406362f0_0 s_140636100_0
#define s_140636100_1 s_140467af0_32
#define s_1406362f0_2 s_1402e0870_1
#define s_1406363a0_33 s_1401906a0_34
#define s_1406363a0_34 s_140001440_32
#define s_1406363a0_35 s_1401148f0_33
#define s_1406363a0_36 s_14004a9e0_33
#define s_1406363a0_38 s_140001440_32
#define s_140636650_32 s_1402621f0_32
#define s_1406366c0_35 s_1406366c0_34
#define s_1406366c0_36 s_1406366c0_34
#define s_1406366c0_37 s_1406366c0_34
#define s_1406366c0_38 s_14000bb80_34
#define s_140636be0_33 s_140001440_32
#define s_140636be0_34 s_140365640_2
#define s_140636be0_35 s_140365640_2
#define s_140636be0_36 s_140001440_32
#define s_140636be0_37 s_1401279b0_32
#define s_140636be0_38 s_1401279b0_32
#define s_140636be0_39 s_1401279b0_32
#define s_140636be0_40 s_1401279b0_32
#define s_140636be0_41 s_1401279b0_32
#define s_140636be0_42 s_1401279b0_32
#define s_140636be0_43 s_1401279b0_32
#define s_140637350_32 s_140001440_32
#define s_140637430_32 s_1400019e0_34
#define s_140637510_0 s_1400aee10_36
#define s_140637720_32 s_140001550_32
#define s_140637720_33 s_140003a10_33
#define s_140637720_34 s_140046740_34
#define s_140637720_35 s_140003ab0_36
#define s_140637900_32 s_1400019e0_34
#define s_140637900_33 s_1400019e0_34

struct s_1406353b0_42 {
    uint8_t _pad_0x0[1724];
    uint32_t f0x6bc_32;
    uint8_t _pad_0x6c0[12];
    uint32_t f0x6cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406353b0_42) == 1744, "");
struct s_140635a30_33 {
    uint8_t _pad_0x0[1740];
    union { uint32_t f0x6cc_32; float f0x6cc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140635a30_33) == 1744, "");
struct s_140635e90_33 {
    uint8_t _pad_0x0[1724];
    uint32_t f0x6bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140635e90_33) == 1728, "");
struct s_140635e90_35 {
    uint8_t _pad_0x0[1552];
    union { uint32_t f0x610_32; float f0x610_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140635e90_35) == 1556, "");
struct s_140636100_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint16_t f0x11_16;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140636100_0) == 20, "");
struct s_1406362f0_32 {
    uint8_t _pad_0x0[232];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint64_t f0xec_64;
    uint32_t f0xf4_32;
    uint8_t f0xf8_8;
    uint16_t f0xf9_16;
    uint8_t f0xfb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406362f0_32) == 252, "");
struct s_1406366c0_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406366c0_33) == 80, "");
struct s_1406366c0_34 {
    uint8_t _pad_0x0[424];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406366c0_34) == 425, "");
struct s_140637350_33 {
    uint8_t _pad_0x0[1568];
    union { uint32_t f0x620_32; float f0x620_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140637350_33) == 1572, "");
#define s_1406357e0_0 class_1465a9c60
#define s_1406358d0_0 class_1465a9c60
#define s_1406358e0_0 class_1465a9c60
#define s_140635950_0 class_1465a9c60
#define s_140635c50_0 class_1465a9c60
#define s_1406363a0_0 class_1465a9c60
#define s_140636650_0 class_1465a9c60
#define s_1406366c0_0 class_1465a9c60
#define s_1406353b0_32 class_1465fb480
#define s_140635950_32 class_1465fb480
#define s_1406363a0_32 class_1465fb480
#define s_1406366c0_32 class_1465fb480
#define s_140636be0_32 class_1465fb480

struct class_1465a9c60;
struct s_140636100_0;
struct s_140467af0_32;
struct s_140636100_0;
struct s_1402e0870_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400aee10_36;
struct s_1400016d0_33;
#define s_144da3250_0 class_1465fb480
struct class_1465fb480;
#define s_1452a8df0_0 class_1465fb480
struct class_1465fb480;

extern const uint8_t g_1465ab520[];
extern const uint8_t g_1465abcec[];
extern const uint8_t g_1465abd94[];
extern uint32_t g_14758fa74;
extern uint64_t g_14758fa78;
extern uint64_t g_1499faa50;
extern uint8_t g_1499faa68[];
extern uint8_t g_1499faa74;
extern uint8_t g_1499faa78[];
extern uint8_t g_1499faa84;
extern uint8_t g_1499fab38[];
extern uint8_t g_1499fab44;
extern uint8_t g_1499fab48[];
extern uint8_t g_1499fab54;
extern uint8_t g_1499fabe0[];
extern uint8_t g_1499fac18[];
extern uint8_t g_1499fac50[];
extern uint8_t g_1499fae78[];
extern uint8_t g_1499fae80[];
extern uint8_t g_1499fae84[];
extern uint8_t g_1499fae85;
extern uint8_t g_1499fc730;
extern uint64_t g_1499fc888;
extern uint8_t g_149e2fe74[];
extern uint8_t g_149e2fe80;
extern uint32_t g_14aa48900;

int8_t sub_1406357e0(struct class_1465a9c60 *a1);
int8_t sub_140635820(uint64_t a1, uint64_t a2);
uint64_t sub_140635860(struct class_1465a9c60 *a1);
void sub_1406358d0(struct class_1465a9c60 *a1);
void sub_1406358e0(struct class_1465a9c60 *a1, int32_t a2);
void sub_140635950(struct class_1465a9c60 *a1);
void sub_140635a30(struct class_1465a9c60 *a1);
float sub_140635c50(struct class_1465a9c60 *a1);
void sub_140635e90(struct class_1465a9c60 *a1);
void sub_140636100(struct s_140636100_0 *a1, struct s_140636100_1 *a2, uint32_t a3);
void sub_1406362f0(struct s_1406362f0_0 *a1, void *a2, struct s_1406362f0_2 *a3);
void sub_1406363a0(struct class_1465a9c60 *a1);
int32_t sub_140636650(struct class_1465a9c60 *a1, uint32_t a2);
void *sub_1406366b0(void *a1, uint8_t a2);
uint64_t sub_1406366c0(struct class_1465a9c60 *a1);
float sub_140636ba0(void);
int32_t sub_140636bb0(uint8_t a1);
int8_t sub_140636bc0(uint32_t a1);
void sub_140636be0(struct class_1465a9c60 *a1);
int8_t sub_140637350(struct s_144da3250_0 *a1, uint32_t a2);
void sub_140637390(struct s_140637390_0 *a1);
void sub_140637430(struct s_140637430_0 *a1, uint128_t a2);
void sub_140637510(struct s_140637510_0 *a1, uint8_t a2);
void sub_140637630(void *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
void sub_140637640(void *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9);
void sub_1406376b0(void *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9);
void sub_140637720(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10);
int32_t sub_1406378e0(uint8_t a1);
void sub_140637900(struct s_140637900_0 *a1, float a2);
void sub_140637a50(struct s_1452a8df0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
