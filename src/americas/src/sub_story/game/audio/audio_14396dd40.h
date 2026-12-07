#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14396dd40_37 s_1400016d0_33
#define s_14396dd40_42 s_14002cd70_0
#define s_14396dd40_32 s_140001550_32
#define s_14396dd40_33 s_14005c700_43
#define s_14396dd40_34 s_140014c60_34
#define s_14396dd40_35 s_1400e7bc0_33
#define s_14396dd40_38 s_1400095a0_32
#define s_14396dd40_41 s_140039400_35
#define s_14396dd40_43 s_140001550_33
#define s_14396dd40_44 s_140049ac0_43
#define s_14396dd40_45 s_140001550_33
#define s_14396dd40_46 s_140001550_33

struct s_14396dd40_36 {
    uint8_t _pad_0x0[4448];
    uint64_t f0x1160_64;
    uint8_t _pad_0x1168[32];
    uint64_t f0x1188_64;
    uint8_t f0x1190_8;
    uint8_t _pad_0x1191[7];
    uint8_t f0x1198_8;
    uint8_t _pad_0x1199[7];
    uint32_t f0x11a0_32;
    uint8_t _pad_0x11a4[10];
    uint16_t f0x11ae_16;
    uint8_t _pad_0x11b0[224];
    union { uint32_t f0x1290_32; float f0x1290_f32; };
    uint8_t _pad_0x1294[4];
    uint32_t f0x1298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396dd40_36) == 4764, "");
struct s_14396dd40_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396dd40_39) == 16, "");
struct s_14396dd40_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396dd40_40) == 40, "");
#define s_14396dd40_0 class_1462e6510

#define s_14396dd40_0 class_1462e6510
struct class_1462e6510;

extern const uint8_t g_146174e18[];

void sub_14396dd40(struct s_14396dd40_0 *a1);

#ifdef __cplusplus
}
#endif
