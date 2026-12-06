#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14039ac50_32 s_14016e910_34
#define s_14039ad70_32 s_14016e910_34
#define s_14039a590_1 s_140008c80_1
#define s_14039a840_1 s_140007b80_0
#define s_14039a9f0_0 s_1400535c0_34
#define s_14039aaa0_0 s_14039aa10_0
#define s_14039ab30_0 s_14039aa10_0
#define s_14039abc0_0 s_14039aa10_0
#define s_14039b9d0_0 s_14039aa10_0
#define s_14039ad70_1 s_14039ac50_2
#define s_14039b100_0 s_140088f00_0
#define s_1440ab850_0 s_1400525e0_35
#define s_144d9e2f0_0 s_1400525e0_35
#define s_144da64b0_0 s_1400525e0_35

struct s_14039aa10_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039aa10_0) == 104, "");
struct s_14039ac50_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039ac50_2) == 20, "");
struct s_14039ba60_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039ba60_2) == 104, "");
#define s_14039ba60_3 class_1465e85b0

struct class_1465e85b0;
struct s_140008c80_1;
struct s_140007b80_0;
struct s_1400535c0_34;
struct s_14039aa10_0;
struct s_14039aa10_0;
struct s_14039aa10_0;
struct s_14039aa10_0;
struct s_14039ac50_2;
struct s_14039ac50_2;
struct s_140088f00_0;
struct s_14039aa10_0;
struct s_14039ba60_2;
struct s_1400525e0_35;
struct s_1400525e0_35;
struct s_1400525e0_35;

extern const uint8_t g_1465ec5d0[];
extern const uint8_t g_1465ec6b4[];
extern const uint8_t g_1465ec6e8[];
extern const uint8_t g_1465ec7b8[];
extern const uint8_t g_1465ec7f0[];
extern const uint8_t g_1465ec87c[];
extern const uint8_t g_146766058[];
extern const uint8_t g_14676611c[];

uint64_t sub_14039a2e0(void *a1, struct s_1440ab850_0 *a2, struct class_1465e85b0 *a3);
uint64_t sub_14039a390(void *a1, struct s_1440ab850_0 *a2, struct class_1465e85b0 *a3);
uint64_t sub_14039a430(void *a1, struct s_1440ab850_0 *a2, struct class_1465e85b0 *a3);
uint64_t sub_14039a4e0(void *a1, struct s_144d9e2f0_0 *a2, struct class_1465e85b0 *a3);
uint64_t sub_14039a530(void *a1, struct s_144d9e2f0_0 *a2);
void sub_14039a590(struct s_144d9e2f0_0 *a1, struct s_14039a590_1 *a2);
uint64_t sub_14039a5e0(void *a1, struct s_1440ab850_0 *a2, struct class_1465e85b0 *a3);
int32_t sub_14039a650(void *a1, struct s_144da64b0_0 *a2);
uint64_t sub_14039a710(void *a1, struct s_1440ab850_0 *a2, struct class_1465e85b0 *a3);
int32_t sub_14039a7d0(void *a1, struct s_1440ab850_0 *a2, struct class_1465e85b0 *a3);
uint64_t sub_14039a840(struct s_144da64b0_0 *a1, struct s_14039a840_1 *a2);
uint64_t sub_14039a9c0(struct s_14039aa10_0 *a1, uint64_t a2);
struct s_14039a9f0_0 *sub_14039a9f0(struct s_14039a9f0_0 *a1, void *a2);
void sub_14039aa10(struct s_14039aa10_0 *a1);
void sub_14039aaa0(struct s_14039aaa0_0 *a1);
void sub_14039ab30(struct s_14039ab30_0 *a1);
void sub_14039abc0(struct s_14039abc0_0 *a1);
uint64_t sub_14039ac50(void *a1, struct s_144da64b0_0 *a2, struct s_14039ac50_2 *a3, struct class_1465e85b0 *a4);
void sub_14039ad70(struct s_144da64b0_0 *a1, struct s_14039ad70_1 *a2, struct class_1465e85b0 *a3);
uint64_t sub_14039aec0(void *a1, struct s_1440ab850_0 *a2);
uint64_t sub_14039af80(void *a1, struct s_1440ab850_0 *a2);
void sub_14039afd0(struct s_144da64b0_0 *a1, void *a2);
uint64_t sub_14039afe0(struct s_1440ab850_0 *a1, void *a2);
uint64_t sub_14039b030(struct s_144da64b0_0 *a1, uint32_t a2);
void *sub_14039b040(struct s_1440ab850_0 *a1, uint32_t a2, void *a3);
void sub_14039b060(struct s_144da64b0_0 *a1, void *a2);
int8_t sub_14039b100(struct s_14039b100_0 *a1);
uint64_t sub_14039b130(void *a1, struct s_1440ab850_0 *a2);
void sub_14039b210(struct s_144da64b0_0 *a1, void *a2);
uint64_t sub_14039b250(struct s_1440ab850_0 *a1, void *a2);
uint64_t sub_14039b2a0(void *a1, struct s_1440ab850_0 *a2);
uint64_t sub_14039b360(void *a1, struct s_1440ab850_0 *a2);
void *sub_14039b390(void *a1, struct s_1440ab850_0 *a2);
uint64_t sub_14039b3e0(struct s_1440ab850_0 *a1, void *a2);
void sub_14039b430(struct s_1440ab850_0 *a1, void *a2);
void sub_14039b480(struct s_144da64b0_0 *a1, void *a2);
void sub_14039b510(struct s_144da64b0_0 *a1, void *a2);
void *sub_14039b5a0(void *a1, struct s_1440ab850_0 *a2);
void sub_14039b680(struct s_1440ab850_0 *a1, void *a2);
void sub_14039b6d0(struct s_144da64b0_0 *a1, void *a2);
uint64_t sub_14039b750(void *a1, struct s_1440ab850_0 *a2, struct class_1465e85b0 *a3);
int32_t sub_14039b920(struct s_144da64b0_0 *a1);
void sub_14039b930(struct s_144da64b0_0 *a1, void *a2);
void sub_14039b960(struct s_144da64b0_0 *a1, void *a2);
int32_t sub_14039b970(uint32_t a1);
int32_t sub_14039b990(struct s_144da64b0_0 *a1);
void sub_14039b9d0(struct s_14039b9d0_0 *a1);
uint64_t sub_14039ba60(void *a1, void *a2, struct s_14039ba60_2 *a3, struct class_1465e85b0 *a4);
void sub_14039bd20(uint64_t a1, fn_t a2, uint64_t a3);
uint64_t sub_14039bd30(uint64_t a1, fn_t a2, uint64_t a3);
void sub_14039bd40(void *a1, uint32_t a2);
int32_t sub_14039bd60(struct s_144da64b0_0 *a1, void *a2);
void sub_14039bda0(void *a1, uint32_t a2);
void sub_14039bdc0(struct s_144da64b0_0 *a1, void *a2);
int32_t sub_14039bdf0(int32_t a1);
int32_t sub_14039be30(struct s_144da64b0_0 *a1, void *a2);
void sub_14039be70(void *a1, uint32_t a2);
void sub_14039be90(struct s_144da64b0_0 *a1, void *a2);
int32_t sub_14039bec0(int32_t a1);
int32_t sub_14039bfc0(struct s_144da64b0_0 *a1, void *a2);
void sub_14039c000(struct s_144da64b0_0 *a1, void *a2);
void sub_14039c030(void *a1, uint32_t a2);
void sub_14039c050(struct s_144da64b0_0 *a1, void *a2);
void sub_14039c0b0(struct s_144da64b0_0 *a1, void *a2);
void sub_14039c110(struct s_144da64b0_0 *a1, void *a2);
int32_t sub_14039c170(int32_t a1);
uint64_t sub_14039c230(struct s_1440ab850_0 *a1, uint32_t a2);
void sub_14039c2c0(void *a1, uint32_t a2);
uint64_t sub_14039c2e0(struct s_1440ab850_0 *a1, uint32_t a2);
uint64_t sub_14039c370(struct s_1440ab850_0 *a1, uint32_t a2);
int32_t sub_14039c400(int32_t a1);
uint64_t sub_14039c4f0(void *a1, struct s_1440ab850_0 *a2);
void sub_14039c660(struct s_144da64b0_0 *a1, void *a2);
uint64_t sub_14039c690(struct s_1440ab850_0 *a1, uint32_t a2);
void sub_14039c6c0(void *a1, uint32_t a2);
void sub_14039c6d0(struct s_144da64b0_0 *a1, void *a2);
uint64_t sub_14039c730(struct s_1440ab850_0 *a1, uint32_t a2);
int32_t sub_14039c7a0(int32_t a1);
uint64_t sub_14039c820(void *a1, struct s_1440ab850_0 *a2);
int8_t sub_14039c9f0(void *a1, uint32_t a2);
void sub_14039ca40(struct s_1440ab850_0 *a1);
uint64_t sub_14039cab0(void *a1, struct s_1440ab850_0 *a2, struct class_1465e85b0 *a3);
int32_t sub_14039cb50(void *a1, struct s_144da64b0_0 *a2, struct class_1465e85b0 *a3);
uint64_t sub_14039cbc0(void *a1, struct s_1440ab850_0 *a2);
uint64_t sub_14039cca0(void *a1, struct s_1440ab850_0 *a2);
uint64_t sub_14039cd00(struct s_1440ab850_0 *a1, void *a2);
void sub_14039cd50(struct s_144da64b0_0 *a1, void *a2);
uint64_t sub_14039cdd0(void *a1, struct s_1440ab850_0 *a2);
uint64_t sub_14039ce70(void *a1, struct s_1440ab850_0 *a2);
int8_t sub_14039cf30(struct s_144da64b0_0 *a1, void *a2);
uint64_t sub_14039cfb0(struct s_1440ab850_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
