#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e64e60_1 s_1400016d0_33
#define s_140e66250_38 s_1400016d0_33
#define s_140e64e60_42 s_14002ca80_1
#define s_140e64e60_35 s_14002cd70_0
#define s_140e66250_35 s_14002cd70_0
#define s_140e64e60_39 s_14002eb40_35
#define s_140e64e60_38 s_140038650_32
#define s_140e64e60_0 s_140a28b50_0
#define s_140e64d40_0 s_140007210_32
#define s_140e64d40_32 s_140003c30_33
#define s_140e64e60_32 s_140049ac0_32
#define s_140e64e60_33 s_14004a9e0_33
#define s_140e64e60_34 s_140086070_32
#define s_140e64e60_36 s_140007210_32
#define s_140e64e60_37 s_1402fe490_32
#define s_140e64e60_41 s_14006eb50_1
#define s_140e64e60_44 s_1400763f0_34
#define s_140e64e60_45 s_140150f90_33
#define s_140e64e60_46 s_1400095a0_32
#define s_140e64e60_49 s_140039400_35
#define s_140e64e60_50 s_1400095a0_32
#define s_140e64e60_51 s_140049ac0_32
#define s_140e64e60_52 s_14004a9e0_33
#define s_140e64e60_54 s_1401614a0_32
#define s_140e65c20_32 s_140007210_32
#define s_140e65c20_33 s_140007210_32
#define s_140e65e00_32 s_14018f980_34
#define s_140e66250_32 s_140001550_32
#define s_140e66250_33 s_14005c700_43
#define s_140e66250_34 s_1401e2bc0_32
#define s_140e66250_36 s_1400e7bc0_33
#define s_140e66250_39 s_1400095a0_32
#define s_140e66250_42 s_140039400_35
#define s_140e66250_43 s_140001550_33
#define s_140e66250_44 s_140049ac0_43
#define s_140e66250_45 s_140001550_33
#define s_140e66250_46 s_140001550_33
#define s_14396d770_0 s_140a28b50_0

struct s_140e64e60_43 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e64e60_43) == 20, "");
struct s_140e64e60_47 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e64e60_47) == 16, "");
struct s_140e64e60_48 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e64e60_48) == 40, "");
struct s_140e64e60_53 {
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    union { uint32_t f0x110_32; float f0x110_f32; };
    uint32_t f0x114_32;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e64e60_53) == 288, "");
struct s_140e66250_37 {
    uint8_t _pad_0x0[4448];
    uint64_t f0x1160_64;
    uint8_t _pad_0x1168[32];
    uint64_t f0x1188_64;
    uint8_t _pad_0x1190[8];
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
_Static_assert(sizeof(struct s_140e66250_37) == 4764, "");
struct s_140e66250_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e66250_40) == 16, "");
struct s_140e66250_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e66250_41) == 40, "");
#define s_140e65c20_1 class_1462e6510
#define s_140e65e00_0 class_1462e6510
#define s_140e66250_0 class_1462e6510
#define s_140e64e60_40 class_1463e5de0

struct class_1462e6510;
struct s_140007210_32;
struct s_140a28b50_0;
struct s_1400016d0_33;
#define s_140e65c20_1 class_1462e6510
struct class_1462e6510;
#define s_140e65e00_0 class_1462e6510
struct class_1462e6510;
#define s_140e66250_0 class_1462e6510
struct class_1462e6510;
struct s_140a28b50_0;

extern const uint8_t g_14651cb50[];
extern uint32_t g_147c82288;
extern uint32_t g_147c8228c;
extern uint32_t g_147c82290;
extern uint32_t g_147c82294;

void sub_140e64d40(struct s_140e64d40_0 *a1);
int8_t sub_140e64da0(struct class_1462e6510 *a1);
void sub_140e64e60(struct s_140e64e60_0 *a1, struct s_140e64e60_1 *a2);
void sub_140e65c20(struct s_14396d770_0 *a1, struct s_140e65c20_1 *a2);
uint64_t sub_140e65e00(struct s_140e65e00_0 *a1);
void sub_140e66250(struct s_140e66250_0 *a1);

#ifdef __cplusplus
}
#endif
