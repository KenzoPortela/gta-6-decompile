#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141163170_32 s_1400016d0_33
#define s_141163680_32 s_140090fb0_0
#define s_141163580_0 s_140369480_0
#define s_141163850_0 s_140369480_0
#define s_141163170_34 s_140521f40_32
#define s_141163170_35 s_14062f890_33
#define s_141163380_2 s_140b9e800_0
#define s_141163380_0 s_1400682f0_33
#define s_141163480_1 s_140001440_32
#define s_141163680_3 s_141163480_1
#define s_141163480_32 s_140384c90_32
#define s_141163480_33 s_1400ff240_0
#define s_141163480_34 s_14000b5b0_33
#define s_141163680_33 s_14038fb80_32
#define s_141163680_34 s_1402a8140_32
#define s_141163680_35 s_14000b5b0_33
#define s_140e40070_0 s_140e3f740_33

struct s_141163380_32 {
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[11];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141163380_32) == 128, "");
struct s_141163380_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64;
    uint16_t f0xc8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141163380_33) == 202, "");
struct s_141163480_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141163480_0) == 36, "");
#define s_141163170_0 class_1463fc300
#define s_141163580_32 class_146400770
#define s_141163850_32 class_146400770
#define s_141163170_33 class_1465b2740

struct class_1463fc300;
struct s_140e3f740_33;
struct s_1400682f0_33;
struct s_140b9e800_0;
struct s_141163480_0;
struct s_140001440_32;
struct s_140369480_0;
struct s_140001440_32;
struct s_140369480_0;

extern const uint8_t g_146757810[];

int32_t sub_141163170(struct class_1463fc300 *a1);
int8_t sub_141163370(void *a1, void *a2, struct s_141163380_2 *a3);
int8_t sub_141163380(struct s_141163380_0 *a1, uint64_t a2, struct s_141163380_2 *a3);
int8_t sub_141163480(struct s_141163480_0 *a1, struct s_141163480_1 *a2, uint64_t a3, uint8_t a4);
void sub_141163580(struct s_141163580_0 *a1);
int32_t sub_141163680(uint32_t a1, uint32_t a2, uint32_t a3, struct s_141163680_3 *a4, uint64_t a5);
void sub_141163850(struct s_141163850_0 *a1, struct s_140e40070_0 *a2);

#ifdef __cplusplus
}
#endif
