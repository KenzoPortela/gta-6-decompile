#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a60570_0 s_1400016d0_33
#define s_140a60570_1 s_1400016d0_33
#define s_140a60570_42 s_1400016d0_33
#define s_140a60be0_0 s_1400016d0_33
#define s_140a60cd0_0 s_1400016d0_33
#define s_140a60570_32 s_140001440_33
#define s_140a60570_33 s_14003d350_38
#define s_140a60570_34 s_1400019e0_34
#define s_140a60570_35 s_1401b0df0_42
#define s_140a60570_36 s_140050480_35
#define s_140a60570_37 s_140069d60_32
#define s_140a60570_39 s_140001440_34
#define s_140a60570_40 s_1400019e0_34
#define s_140a60570_41 s_14003eee0_32
#define s_140a60cd0_33 s_1400580f0_0
#define s_140a60cd0_34 s_1400019e0_34
#define s_140a60cd0_35 s_1400019e0_34
#define s_140a60e80_0 s_1400535c0_34
#define s_140a60f00_32 s_140001440_32
#define s_140a60f00_34 s_140321e40_37
#define s_140a60f00_35 s_140051d40_34
#define s_140a60f00_36 s_14003d350_38
#define s_140a60f00_37 s_1400019e0_34
#define s_140a611b0_32 s_140001440_32
#define s_144ef6160_0 s_1400016d0_33
#define s_144fe0120_0 s_1400016d0_33

struct s_140a60570_38 {
    uint8_t _pad_0x0[10872];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[220];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[34324];
    uint32_t f0xb170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a60570_38) == 45428, "");
struct s_140a60cd0_1 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[2];
    uint8_t f0x23_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a60cd0_1) == 36, "");
struct s_140a60f00_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a60f00_1) == 49, "");
struct s_140a60f00_2 {
    uint8_t _pad_0x0[26];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[29];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[88];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[8];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[76];
    uint8_t f0x104_8;
    uint8_t _pad_0x105[43];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[44];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[54];
    uint8_t f0x19a_8;
    uint8_t f0x19b_8;
    uint8_t _pad_0x19c[5];
    uint8_t f0x1a1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a60f00_2) == 418, "");
struct s_140a60f00_33 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a60f00_33) == 4304, "");
struct s_140a611b0_33 {
    uint8_t _pad_0x0[24280];
    uint8_t f0x5ed8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a611b0_33) == 24281, "");
#define s_140a60cd0_32 class_1463e5de0

struct class_14631d910;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140a60cd0_1;
struct s_1400535c0_34;
struct s_140a60f00_1;
struct s_140a60f00_2;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint8_t g_147bc84e0[];
extern uint8_t g_147bc84ec;
extern uint32_t g_14a94b59c;

int32_t sub_140a60570(struct s_140a60570_0 *a1, struct s_140a60570_1 *a2, struct s_140a60cd0_1 *a3);
void *sub_140a60af0(struct s_140a60be0_0 *a1, uint8_t a2);
void *sub_140a60b10(struct s_144fe0120_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4);
uint64_t sub_140a60be0(struct s_140a60be0_0 *a1, uint8_t a2);
void sub_140a60cd0(struct s_140a60cd0_0 *a1, struct s_140a60cd0_1 *a2);
int32_t sub_140a60e80(struct s_140a60e80_0 *a1, void *a2);
int8_t sub_140a611b0(uint32_t a1, uint32_t a2, struct s_144ef6160_0 *a3, uint32_t a4);
int8_t sub_140a61210(uint32_t a1);

#ifdef __cplusplus
}
#endif
