#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a51470_32 s_1400016d0_33
#define s_144a51ef0_32 s_1400016d0_33
#define s_144a51470_33 s_1409073a0_32
#define s_144a51470_34 s_1402772f0_35
#define s_144a51ef0_34 s_14213f5d0_34
#define s_144a51ef0_35 s_140007210_32
#define s_144a51ef0_36 s_1402772f0_35
#define s_144a51ef0_37 s_1402772f0_35
#define s_144a51ef0_38 s_1402772f0_35
#define s_144a51ef0_39 s_1402772f0_35
#define s_144a51ef0_40 s_1402772f0_35
#define s_144a51ef0_41 s_1402772f0_35
#define s_144a51ef0_42 s_1404e1ec0_0
#define s_144a51ef0_43 s_140014250_35
#define s_144a51ef0_44 s_1402772f0_35
#define s_144a51ef0_45 s_1402772f0_35
#define s_1418dd9f0_1 s_140463520_32
#define s_1430d5d40_0 s_141b1fc00_35

struct s_144a51470_35 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a51470_35) == 4592, "");
struct s_144a51470_36 {
    uint8_t _pad_0x0[9968];
    uint32_t f0x26f0_32;
    uint8_t _pad_0x26f4[108];
    uint8_t f0x2760_8;
    uint8_t f0x2761_8;
    uint8_t _pad_0x2762[702];
    uint32_t f0x2a20_32;
    uint8_t _pad_0x2a24[4];
    uint8_t f0x2a28_8;
    uint8_t _pad_0x2a29[27];
    uint32_t f0x2a44_32;
    uint8_t _pad_0x2a48[4];
    uint32_t f0x2a4c_32;
    uint8_t f0x2a50_8;
    uint8_t _pad_0x2a51[31];
    uint8_t f0x2a70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a51470_36) == 10865, "");
struct s_144a51ef0_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a51ef0_33) == 4592, "");
#define s_144a52b00_32 class_146628a10
#define s_144a50ec0_0 class_1466cbc60
#define s_144a50f60_0 class_1466cbc60
#define s_144a51470_0 class_1466cbc60
#define s_144a51700_0 class_1466cbc60
#define s_144a51ef0_0 class_1466cbc60
#define s_144a52b00_0 class_1466cbc60
#define s_144a52bb0_0 class_1466cbc60

struct class_1466cbc60;
struct s_140463520_32;
struct s_141b1fc00_35;

void sub_144a50ec0(struct class_1466cbc60 *a1);
int32_t sub_144a50f60(struct class_1466cbc60 *a1);
void sub_144a51460(struct s_1430d5d40_0 *a1);
int32_t sub_144a51470(struct class_1466cbc60 *a1);
int8_t sub_144a51700(struct class_1466cbc60 *a1);
int8_t sub_144a51850(void *a1, void *a2);
int8_t sub_144a51ef0(struct class_1466cbc60 *a1, uint8_t a2, uint8_t a3, uint32_t a4);
int8_t sub_144a52860(uint32_t a1, uint128_t a2, uint128_t a3);
void *sub_144a52b00(struct class_1466cbc60 *a1);
void sub_144a52bb0(struct class_1466cbc60 *a1, struct s_1418dd9f0_1 *a2);

#ifdef __cplusplus
}
#endif
