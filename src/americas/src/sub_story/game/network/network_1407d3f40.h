#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407d3fc0_33 s_1400016d0_33
#define s_1407d4230_33 s_1400016d0_33
#define s_1407d43a0_0 s_1400016d0_33
#define s_1407d4480_34 s_1400016d0_33
#define s_1407d45b0_34 s_1400016d0_33
#define s_1407d4650_32 s_1400016d0_33
#define s_1407d4710_32 s_1400016d0_33
#define s_1407d4870_32 s_1400016d0_33
#define s_1407d4870_33 s_1400016d0_33
#define s_1407d4a90_32 s_1400016d0_33
#define s_1407d4a90_38 s_1400016d0_33
#define s_1407d4a90_40 s_1402b7250_1
#define s_1407d3f70_0 s_140439100_0
#define s_1407d3fc0_0 s_140439100_0
#define s_1407d4340_0 s_140439100_0
#define s_1407d4480_0 s_140439100_0
#define s_1407d45b0_0 s_140439100_0
#define s_1407d4650_0 s_140439100_0
#define s_1407d4710_0 s_140439100_0
#define s_1407d4870_0 s_140439100_0
#define s_1407d4a90_0 s_140439100_0
#define s_1407d3fc0_32 s_14001cf20_0
#define s_1407d41f0_32 s_1405ea910_33
#define s_1407d4230_32 s_14001cf20_0
#define s_1407d4230_34 s_14000e2a0_37
#define s_1407d42d0_32 s_14003d350_38
#define s_1407d4340_32 s_140001440_32
#define s_1407d4410_32 s_140001440_32
#define s_1407d4480_32 s_14001cf20_0
#define s_1407d4480_33 s_140001440_32
#define s_1407d4560_33 s_1400ca9a0_35
#define s_1407d45b0_32 s_14001cf20_0
#define s_1407d45b0_33 s_140001440_32
#define s_1407d45b0_36 s_1405bccf0_39
#define s_1407d45b0_37 s_1405c9a70_45
#define s_1407d4710_35 s_14001cf20_0
#define s_1407d4710_37 s_1404224a0_33
#define s_1407d4870_34 s_1403d1c40_34
#define s_1407d4870_35 s_140080650_33
#define s_1407d4870_36 s_140001440_34
#define s_1407d4870_37 s_1403d1c40_34
#define s_1407d4870_38 s_1403e9870_33
#define s_1407d4a90_35 s_140001440_32
#define s_1407d4a90_36 s_140082570_33
#define s_1407d4a90_37 s_1403497a0_51
#define s_1407d4a90_39 s_1402b5ea0_32
#define s_1407d4a90_41 s_140082570_33
#define s_1400825f0_0 s_1400016d0_33

struct s_1407d4340_33 {
    uint8_t _pad_0x0[1416];
    uint64_t f0x588_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4340_33) == 1424, "");
struct s_1407d4480_35 {
    uint8_t _pad_0x0[5577];
    uint8_t f0x15c9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4480_35) == 5578, "");
struct s_1407d4540_32 {
    uint8_t _pad_0x0[52376];
    uint64_t f0xcc98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4540_32) == 52384, "");
struct s_1407d4560_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4560_32) == 144, "");
struct s_1407d45b0_35 {
    uint8_t _pad_0x0[5620];
    uint32_t f0x15f4_32;
    uint8_t _pad_0x15f8[284];
    union { uint32_t f0x1714_32; float f0x1714_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d45b0_35) == 5912, "");
struct s_1407d4710_33 {
    uint8_t _pad_0x0[5577];
    uint8_t f0x15c9_8;
    uint8_t _pad_0x15ca[702];
    uint64_t f0x1888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4710_33) == 6288, "");
struct s_1407d4710_34 {
    uint8_t _pad_0x0[59];
    uint8_t f0x3b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4710_34) == 60, "");
struct s_1407d4710_36 {
    uint8_t _pad_0x0[10976];
    uint32_t f0x2ae0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4710_36) == 10980, "");
struct s_1407d4a90_33 {
    uint8_t _pad_0x0[5589];
    uint8_t f0x15d5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4a90_33) == 5590, "");
struct s_1407d4a90_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[3712];
            uint32_t f0xe80_32;
            uint8_t _pad_0xe84[992];
            uint32_t f0x1264_32;
            uint32_t f0x1268_32;
            uint32_t f0x126c_32;
            uint8_t _pad_0x1270[4];
            uint32_t f0x1274_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4708];
            uint64_t f0x1264_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4a90_34) == 4728, "");
struct s_1407d4a90_42 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[2336];
    uint8_t f0x9f4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4a90_42) == 2549, "");
#define s_1407d4280_0 class_14665a4f0

struct class_14665a4f0;
struct s_1400016d0_33;
struct s_140439100_0;
struct s_1400016d0_33;

extern uint32_t g_14a950834;
extern uint32_t g_14a950864;
extern uint32_t g_14a950964;

void sub_1407d3f40(struct class_14665a4f0 *a1);
void sub_1407d3f70(struct s_1407d3f70_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_1407d3fc0(struct class_14665a4f0 *a1, void *a2);
void sub_1407d4190(struct s_1400825f0_0 *a1);
uint64_t sub_1407d41a0(uint32_t a1, uint32_t a2);
int32_t sub_1407d41c0(uint32_t a1, uint32_t a2);
int32_t sub_1407d41f0(uint32_t a1);
int8_t sub_1407d4230(struct class_14665a4f0 *a1);
int32_t sub_1407d4280(struct class_14665a4f0 *a1);
int8_t sub_1407d42d0(uint64_t a1);
int8_t sub_1407d4320(uint8_t a1);
int8_t sub_1407d4330(uint8_t a1);
int32_t sub_1407d4340(struct class_14665a4f0 *a1);
int32_t sub_1407d43a0(struct s_1407d43a0_0 *a1, float a2);
int8_t sub_1407d4410(struct class_14665a4f0 *a1);
int32_t sub_1407d4480(struct class_14665a4f0 *a1);
int8_t sub_1407d4520(uint32_t a1);
void *sub_1407d4540(uint32_t a1);
int8_t sub_1407d4560(uint32_t a1);
int8_t sub_1407d45a0(uint32_t a1);
int32_t sub_1407d45b0(struct class_14665a4f0 *a1);
int8_t sub_1407d4650(struct class_14665a4f0 *a1);
uint64_t sub_1407d4710(struct class_14665a4f0 *a1);
int32_t sub_1407d4870(struct class_14665a4f0 *a1);
int32_t sub_1407d4a90(struct class_14665a4f0 *a1);

#ifdef __cplusplus
}
#endif
