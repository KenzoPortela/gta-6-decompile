#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fa45b0_32 s_140049890_33
#define s_140fa45b0_35 s_14002e3c0_35
#define s_140fa47c0_33 s_1401506a0_32
#define s_140fa4800_1 s_14004cb50_0
#define s_140fa4800_33 s_1400525e0_33
#define s_140fa49f0_32 s_140001550_33
#define s_140fa4b30_1 s_14004cb50_0
#define s_140fa4b30_34 s_140f88430_36
#define s_140fa4b30_35 s_140f88430_37
#define s_140fa4b30_36 s_14006dfe0_1
#define s_140fa4b30_37 s_14006dfe0_1
#define s_140fa4b30_38 s_14006dfe0_1
#define s_140fa4b30_40 s_140f88430_41
#define s_140fa4b30_41 s_140f88430_42
#define s_140fa5050_32 s_140049890_33
#define s_140fa5190_32 s_140001550_33
#define s_140fa51f0_32 s_140001550_33

struct s_140fa45b0_2 {
    uint8_t _pad_0x0[2120];
    uint64_t f0x848_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa45b0_2) == 2128, "");
struct s_140fa45b0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa45b0_34) == 160, "");
struct s_140fa47c0_1 {
    uint8_t _pad_0x0[2120];
    uint64_t f0x848_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa47c0_1) == 2128, "");
struct s_140fa47c0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa47c0_32) == 40, "");
struct s_140fa4800_32 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[2];
    uint8_t f0x96_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4800_32) == 151, "");
struct s_140fa4b30_32 {
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t _pad_0x2f[29];
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t f0x4e_8;
    uint8_t _pad_0x4f[29];
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
    uint8_t f0x6e_8;
    uint8_t _pad_0x6f[17];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4b30_32) == 136, "");
struct s_140fa4b30_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[142];
    uint8_t f0x96_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4b30_33) == 151, "");
struct s_140fa4b30_39 {
    uint8_t _pad_0x0[148];
    uint16_t f0x94_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4b30_39) == 150, "");
struct s_140fa5050_1 {
    uint8_t _pad_0x0[2120];
    uint64_t f0x848_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5050_1) == 2128, "");
struct s_140fa5050_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5050_33) == 36, "");
struct s_140fa5050_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5050_34) == 28, "");
#define s_140fa45b0_33 class_1463e2310
#define s_140fa4800_0 class_146514960

struct class_1463e2020;
struct class_146514850;
struct class_146514a70;
struct class_146514c20;
struct class_146514d80;
struct class_146515190;
struct s_140fa45b0_2;
struct s_140fa47c0_1;
struct s_14004cb50_0;
struct s_14004cb50_0;
struct s_140fa5050_1;

extern uint64_t g_14908f858;

int32_t class_146514a70__vf1(struct class_146514a70 *self, struct s_140fa4800_1 *a2);
void sub_140fa51f0(struct class_1463e2020 *a1, void *a2);

#ifdef __cplusplus
}
#endif
