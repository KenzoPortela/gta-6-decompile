#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450e13c0_0 s_1403504e0_0
#define s_1450e1440_0 s_1408f7fa0_0
#define s_1450e0d10_33 s_140067750_0
#define s_1450e0d10_34 s_140051d40_34
#define s_1450e0d10_35 s_140001440_32
#define s_1450e0d10_37 s_1405e8300_33
#define s_1450e0d10_38 s_140001440_34
#define s_1450e0d10_39 s_1405e8300_33
#define s_1450e0d10_40 s_140001440_34
#define s_1450e0d10_41 s_140001440_34
#define s_1450e0d10_42 s_140001440_32
#define s_1450e0d10_43 s_1401d85a0_37
#define s_1450e0d10_44 s_140001440_34
#define s_1450e0d10_45 s_140001550_33
#define s_1450e0d10_46 s_141511340_32
#define s_1450e1350_32 s_14003aff0_32
#define s_1450e1350_33 s_14003aff0_32
#define s_1450e13a0_32 s_14002eb40_36
#define s_1450e13c0_32 s_1400095a0_32

struct s_1450e0d10_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[72];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e0d10_1) == 168, "");
struct s_1450e0d10_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e0d10_32) == 32, "");
struct s_1450e0d10_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e0d10_36) == 36, "");
struct s_1450e13f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[424];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e13f0_0) == 452, "");
#define s_1450e13c0_33 class_146396a60
#define s_1450e1490_0 class_14661fc90

struct class_14661fc90;
struct s_1450e0d10_1;
struct s_1403504e0_0;
struct s_1450e13f0_0;
struct s_1408f7fa0_0;

int32_t sub_1450e0d10(struct class_14661fc90 *a1, struct s_1450e0d10_1 *a2);
int8_t sub_1450e1330(void *a1, uint32_t a2);
void *sub_1450e1340(void *a1);
int8_t class_14661fc90__vf11(struct class_14661fc90 *self, struct s_1450e13c0_0 *a2);
void *sub_1450e13a0(struct s_1450e13c0_0 *a1);
void *sub_1450e13c0(struct s_1450e13c0_0 *a1);
struct s_1450e13f0_0 *sub_1450e13f0(struct s_1450e13f0_0 *a1, void *a2, void *a3);
struct s_1450e1440_0 *sub_1450e1440(struct s_1450e1440_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
