#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408dbc70_0 s_1400016d0_33
#define s_1408dc170_0 s_1400016d0_33
#define s_1408dbc70_32 s_140003340_34
#define s_1408dbc70_33 s_1400bf940_16
#define s_1408dbc70_34 s_14002dec0_2
#define s_1408dbc70_36 s_14004a9e0_33
#define s_1408dbc70_38 s_140002320_36
#define s_1408dbc70_39 s_1407d4710_34
#define s_1408dc0b0_32 s_140001550_32
#define s_1408dc0b0_33 s_140003a10_33
#define s_1408dc0b0_34 s_14000bb80_33
#define s_1408dc0b0_35 s_140014c20_0
#define s_1408dc170_32 s_140013a90_34
#define s_1408dc170_35 s_140014c20_0
#define s_1408dc170_36 s_140014c20_0
#define s_1408dc170_38 s_1403e1500_32

struct s_1408dbc70_35 {
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[6];
    uint8_t f0x3c2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dbc70_35) == 963, "");
struct s_1408dbc70_37 {
    uint8_t _pad_0x0[1008];
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dbc70_37) == 1016, "");
struct s_1408dc170_33 {
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dc170_33) == 904, "");
struct s_1408dc170_34 {
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[656];
    uint32_t f0x360_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dc170_34) == 868, "");
struct s_1408dc170_37 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dc170_37) == 144, "");
struct s_1408dc2d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dc2d0_32) == 18, "");

struct s_14004dc20_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint64_t g_14ab77190;

int32_t class_146355000__vf4(uint64_t a1, struct s_14004dc20_0 *a2);
int32_t sub_1408dbc40(struct s_1408dbc70_0 *a1);
int32_t sub_1408dbc70(struct s_1408dbc70_0 *a1, void *a2);
int8_t sub_1408dc050(uint32_t a1);
int8_t sub_1408dc080(uint32_t a1);
int8_t sub_1408dc0b0(void *a1, void *a2);
int32_t sub_1408dc170(struct s_1408dc170_0 *a1, uint8_t a2);
int32_t sub_1408dc2d0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
