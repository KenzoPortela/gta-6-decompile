#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451da160_32 s_140001550_32
#define s_1451da160_33 s_140003a10_33
#define s_1451da160_34 s_140046740_34
#define s_1451da550_0 s_143bec150_0
#define s_1451da550_32 s_1400e7bc0_33
#define s_1451da650_1 s_140005a50_0
#define s_1451da650_33 s_140014c60_34
#define s_1451da650_35 s_140014c60_34
#define s_1451da650_37 s_140014c60_34

struct s_1451da160_1 {
    uint8_t _pad_0x0[2064];
    union { uint32_t f0x810_32; float f0x810_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451da160_1) == 2068, "");
struct s_1451da160_35 {
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451da160_35) == 88, "");
struct s_1451da160_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[12];
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[14];
            uint16_t f0xe_16;
            uint8_t _pad1_0x10[14];
            uint16_t f0x1e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451da160_36) == 32, "");
struct s_1451da550_33 {
    uint8_t _pad_0x0[4480];
    uint64_t f0x1180_64;
    uint8_t _pad_0x1188[8];
    uint64_t f0x1190_64;
    uint8_t _pad_0x1198[312];
    union { uint32_t f0x12d0_32; float f0x12d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451da550_33) == 4820, "");
struct s_1451da550_34 {
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[32];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451da550_34) == 100, "");
struct s_1451da650_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451da650_0) == 32, "");
struct s_1451da650_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451da650_32) == 48, "");
struct s_1451da650_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451da650_34) == 48, "");
struct s_1451da650_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451da650_36) == 48, "");
struct s_1451da710_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[62];
    uint16_t f0x8e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451da710_0) == 144, "");
#define s_1451da160_2 class_1462e6510
#define s_1451da510_0 class_146514d80

struct class_146514d80;
struct s_1451da160_1;
#define s_1451da160_2 class_1462e6510
struct class_1462e6510;
struct s_143bec150_0;
struct s_1451da650_0;
struct s_140005a50_0;
struct s_1451da710_0;

extern uint32_t g_14908f71c;

void sub_1451da550(struct s_1451da550_0 *a1, uint32_t a2);
void sub_1451da650(struct s_1451da650_0 *a1, struct s_1451da650_1 *a2);
int8_t sub_1451da6f0(void *a1);
void sub_1451da710(struct s_1451da710_0 *a1, int32_t a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
