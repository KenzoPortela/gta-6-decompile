#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406252c0_1 s_1400016d0_33
#define s_1406253c0_0 s_1400016d0_33
#define s_140625430_1 s_1400016d0_33
#define s_140625430_32 s_1400016d0_33
#define s_140625430_0 s_1403497a0_43
#define s_1406251e0_32 s_140001140_32
#define s_1406251e0_33 s_140613120_0
#define s_140625240_32 s_140001140_32
#define s_140625240_33 s_140613120_0
#define s_1406252c0_32 s_140051d40_34
#define s_1406252c0_33 s_140001440_34
#define s_1406253e0_0 s_140225460_33
#define s_1406253e0_32 s_140001440_34
#define s_140625430_35 s_140080cb0_32
#define s_140625430_36 s_14014da20_64
#define s_140625430_37 s_140001440_34
#define s_140625430_38 s_140082520_32
#define s_140625430_39 s_140001440_34
#define s_140625830_32 s_14003aff0_32
#define s_1406258a0_32 s_140003340_34
#define s_1453f7240_0 s_140ea4b40_0
#define s_140ea4b40_0 s_140613120_0

struct s_140625430_33 {
    uint8_t _pad_0x0[22];
    uint8_t f0x16_8;
    uint8_t _pad_0x17[41];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[94];
    uint8_t f0xa2_8;
    uint8_t _pad_0xa3[41];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140625430_33) == 208, "");
struct s_140625430_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140625430_34) == 2208, "");

struct class_146218940;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140225460_33;
struct s_1403497a0_43;
struct s_1400016d0_33;
struct s_140613120_0;

extern uint32_t g_149e44cb0;

int32_t sub_1406251a0(uint32_t a1, uint32_t a2);
int32_t sub_1406251d0(uint32_t a1);
int32_t sub_1406251e0(struct s_1453f7240_0 *a1, void *a2);
int32_t sub_140625240(struct s_1453f7240_0 *a1, void *a2, void *a3);
int32_t sub_1406253c0(struct s_1406253c0_0 *a1);
void *sub_1406253e0(struct s_1406253e0_0 *a1);
int32_t sub_140625430(struct s_140625430_0 *a1, struct s_140625430_1 *a2);
int8_t sub_140625800(uint32_t a1);
int32_t sub_140625830(uint32_t a1);
int8_t sub_140625880(void *a1, uint16_t a2, uint64_t a3);
int8_t sub_1406258a0(void *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
