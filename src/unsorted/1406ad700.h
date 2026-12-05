#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406ad700_39 s_1400016d0_33
#define s_1406ad700_40 s_140007c20_0
#define s_1406ad700_41 s_14002ca80_1
#define s_1406ad700_0 s_14002cd70_0
#define s_1406ad700_42 s_14002eb40_47
#define s_1406ad700_50 s_140105560_48
#define s_1406ad700_52 s_140399380_35
#define s_1406ad700_32 s_140001550_32
#define s_1406ad700_34 s_14006ba10_33
#define s_1406ad700_36 s_1401184e0_32
#define s_1406ad700_37 s_14069b400_1
#define s_1406ad700_38 s_1400095a0_32
#define s_1406ad700_44 s_1401184e0_32
#define s_1406ad700_45 s_14026bae0_32
#define s_1406ad700_46 s_1400095a0_32
#define s_1406ad700_49 s_140066dc0_40
#define s_1406ad700_51 s_140001550_33
#define s_1406ad700_53 s_140001550_33

struct s_1406ad700_43 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ad700_43) == 136, "");
struct s_1406ad700_47 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ad700_47) == 16, "");
struct s_1406ad700_48 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ad700_48) == 40, "");
#define s_1406ad700_35 class_146208640
#define s_1406ad700_33 class_1462e6510

struct s_14002cd70_0;

void sub_1406ad700(struct s_1406ad700_0 *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
