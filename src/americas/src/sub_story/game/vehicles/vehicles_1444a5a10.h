#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444a5e20_0 s_141d00bc0_3
#define s_1444a6290_32 s_14448fdc0_32
#define s_1444a63b0_0 s_14448fdc0_32
#define s_1444a65f0_0 s_14448fdc0_32
#define s_1444a6620_0 s_14448fdc0_32
#define s_1444a6980_32 s_14448fdc0_32
#define s_1444a6a60_0 s_14448fdc0_32
#define s_1444a63b0_32 s_14448ff00_1
#define s_1444a6620_33 s_14448ff00_1
#define s_1444a6820_1 s_14448ff00_1
#define s_1444a6a60_32 s_14448ff00_1
#define s_1444a6620_1 s_144490b40_1
#define s_1444a6740_1 s_144490b40_1
#define s_1444a6620_32 s_144490b40_32
#define s_1444a6740_0 s_144490b40_32
#define s_1444a6820_3 s_144490b40_32
#define s_1444a6a60_33 s_144490b40_32
#define s_1444a6a60_37 s_1444914c0_37
#define s_1444a6a60_38 s_1444914c0_38
#define s_1444a5ab0_3 s_140003fc0_0
#define s_1444a5ab0_32 s_140143bb0_42
#define s_1444a5e20_33 s_1444a5e20_32
#define s_1444a5f40_1 s_140143bb0_42
#define s_1444a5f40_32 s_14001a900_38
#define s_1444a5fa0_3 s_140003fc0_0
#define s_1444a6110_32 s_14448faa0_32
#define s_1444a6290_0 s_14448fdc0_0
#define s_1444a6980_0 s_1444a6290_0
#define s_1444a63b0_33 s_144490040_33
#define s_1444a63b0_34 s_144490040_33
#define s_1444a6740_32 s_14006eb50_1
#define s_1444a6a60_35 s_1400065c0_32
#define s_1444a6a60_36 s_140001140_32
#define s_1444a6a60_39 s_1444914c0_39
#define s_1444a6e30_1 s_1400065c0_32
#define s_1444a6e30_3 s_140001140_32
#define s_144490b40_32 s_140001140_32

struct s_1444a5ab0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444a5ab0_0) == 56, "");
struct s_1444a5ab0_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444a5ab0_33) == 24, "");
struct s_1444a5bf0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444a5bf0_32) == 24, "");
struct s_1444a5c80_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444a5c80_32) == 24, "");
struct s_1444a5d20_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444a5d20_32) == 24, "");
struct s_1444a5d20_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444a5d20_33) == 24, "");
struct s_1444a5e20_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444a5e20_32) == 24, "");
struct s_1444a5f40_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444a5f40_33) == 24, "");
struct s_1444a5fa0_32 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[22];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444a5fa0_32) == 32, "");
struct s_1444a6a60_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444a6a60_34) == 32, "");

struct class_146623370;
struct class_1466233a0;
struct s_1444a5ab0_0;
struct s_140003fc0_0;
struct s_140143bb0_42;
struct s_140003fc0_0;
struct s_14448fdc0_0;
struct s_14448fdc0_32;
struct s_14448fdc0_32;
struct s_14448fdc0_32;
struct s_144490b40_1;
struct s_140001140_32;
struct s_144490b40_1;
struct s_14448ff00_1;
struct s_140001140_32;
struct s_14448fdc0_0;
struct s_14448fdc0_32;
struct s_1400065c0_32;
struct s_140001140_32;

extern const uint8_t g_146623370[];

int32_t sub_1444a5ab0(struct s_1444a5ab0_0 *a1, void *a2, uint64_t a3, struct s_1444a5ab0_3 *a4, uint64_t a5);
void *sub_1444a5f40(void *a1, struct s_1444a5f40_1 *a2);
int32_t sub_1444a6290(struct s_1444a6290_0 *a1, uint64_t a2, void *a3);
int8_t sub_1444a63b0(struct s_1444a63b0_0 *a1, uint16_t a2);
int8_t sub_1444a65f0(struct s_1444a65f0_0 *a1, uint16_t a2);
int32_t sub_1444a6620(struct s_1444a6620_0 *a1, struct s_1444a6620_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5);
int8_t sub_1444a6740(struct s_1444a6740_0 *a1, struct s_1444a6740_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5);
int8_t sub_1444a6820(uint64_t a1, struct s_1444a6820_1 *a2, uint16_t a3, struct s_1444a6820_3 *a4, uint64_t a5);
int32_t sub_1444a6980(struct s_1444a6980_0 *a1, uint64_t a2);
void sub_1444a6a60(struct s_1444a6a60_0 *a1, uint16_t a2);
int8_t sub_1444a6df0(void *a1, void *a2, uint16_t a3, void *a4);
int8_t sub_1444a6e30(uint64_t a1, struct s_1444a6e30_1 *a2, uint32_t a3, struct s_1444a6e30_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
