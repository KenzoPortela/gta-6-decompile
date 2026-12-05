#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140308b60_0 s_1401f7500_146
#define s_140308c10_32 s_14017f470_34
#define s_140308c10_35 s_140308c10_34
#define s_140308c10_36 s_140308c10_34
#define s_140308c10_37 s_140308c10_34
#define s_140308c10_38 s_140308c10_34
#define s_140308c10_39 s_140006c10_32
#define s_140308e20_0 s_140095400_0
#define s_140308e70_1 s_14017f470_34
#define s_140308e70_32 s_140308c10_34

struct s_140308b60_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140308b60_1) == 76, "");
struct s_140308b60_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140308b60_32) == 25, "");
struct s_140308c10_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[432];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140308c10_0) == 520, "");
struct s_140308c10_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140308c10_33) == 40, "");
struct s_140308c10_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140308c10_34) == 44, "");
struct s_140308d10_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140308d10_0) == 96, "");
struct s_140308d50_0 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
    uint16_t f0x190_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140308d50_0) == 402, "");
struct s_140308e40_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140308e40_0) == 84, "");
struct s_140308e40_1 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140308e40_1) == 48, "");
struct s_140308e70_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[640];
    uint64_t f0x2c8_64;
    uint16_t f0x2d0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140308e70_0) == 722, "");

struct s_1401f7500_146;
struct s_140308b60_1;
struct s_140308c10_0;
struct s_140308d10_0;
struct s_140308d50_0;
struct s_140095400_0;
struct s_140308e40_0;
struct s_140308e40_1;
struct s_140308e70_0;
struct s_14017f470_34;

extern uint64_t g_146dce290;
extern uint64_t g_146dcf250;
extern uint64_t g_146dd0020;
extern uint8_t g_14a942d20[];
extern uint64_t g_14a942d30;

void sub_140308b50(struct s_140308b60_0 *a1, struct s_140308b60_1 *a2, uint8_t a3);
void sub_140308b60(struct s_140308b60_0 *a1, struct s_140308b60_1 *a2, uint8_t a3);
void sub_140308bf0(void *a1, void *a2, void *a3);
void sub_140308c10(struct s_140308c10_0 *a1);
void sub_140308d10(struct s_140308d10_0 *a1);
void sub_140308d50(struct s_140308d50_0 *a1, uint64_t a2);
void sub_140308da0(void *a1, uint64_t a2);
uint64_t class_1466d1df0__vf4(void);
uint64_t class_1466d2390__vf4(void);
uint64_t class_1466d1ac0__vf4(void);
int8_t sub_140308e20(struct s_140308e20_0 *a1, struct s_140308e40_1 *a2);
void sub_140308e40(struct s_140308e40_0 *a1, struct s_140308e40_1 *a2);
void sub_140308e70(struct s_140308e70_0 *a1, struct s_140308e70_1 *a2);

#ifdef __cplusplus
}
#endif
