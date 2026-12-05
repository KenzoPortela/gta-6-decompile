#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cd9740_1 s_1400016d0_33
#define s_140cd9740_2 s_1400016d0_33
#define s_140cd9890_1 s_1400016d0_33
#define s_140cd9890_2 s_1400016d0_33
#define s_140cd9990_1 s_1400016d0_33
#define s_140cd9990_2 s_1400016d0_33
#define s_140cd9a80_1 s_1400016d0_33
#define s_140cd9e50_0 s_1400016d0_33
#define s_140cd9e50_1 s_1400016d0_33
#define s_140cd9890_32 s_1401b13b0_0
#define s_140cd9990_34 s_1401b13b0_0
#define s_140cd9740_0 s_1406692d0_0
#define s_140cd9990_0 s_1406692d0_0
#define s_140cd9740_34 s_140b2ce50_32
#define s_140cd9740_32 s_140080650_33
#define s_140cd9740_33 s_140001440_34
#define s_140cd9740_35 s_140b2ce50_33
#define s_140cd9960_32 s_140050480_35
#define s_140cd9990_32 s_14005c700_42
#define s_140cd9a80_32 s_1400ce820_33
#define s_140cd9b90_32 s_1400019e0_34
#define s_140cd9e50_32 s_140080b90_33
#define s_140cd9e50_34 s_140014c20_0
#define s_140cd9e50_36 s_14014ede0_38
#define s_140cd9e50_37 s_14005c700_42
#define s_140cd9e50_38 s_1400019e0_34
#define s_140cd9e50_39 s_1400019e0_34

struct s_140cd9be0_32 {
    uint8_t _pad_0x0[3904];
    uint32_t f0xf40_32;
    uint8_t _pad_0xf44[4];
    uint64_t f0xf48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9be0_32) == 3920, "");
struct s_140cd9e50_33 {
    uint8_t _pad_0x0[104888];
    uint8_t f0x199b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9e50_33) == 104889, "");
#define s_140cd9990_33 class_1463035f0
#define s_140cd9e50_35 class_146628a10

struct class_14665f830;
struct class_146673230;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_1466746f0[];
extern const uint8_t g_146674770[];
extern uint32_t g_149e40494;
extern uint64_t g_14abcdd18;

int8_t sub_140cd9740(struct class_14665f830 *a1, struct s_140cd9740_1 *a2, struct s_140cd9740_2 *a3);
int32_t sub_140cd9890(uint32_t a1, struct s_140cd9890_1 *a2, struct s_140cd9890_2 *a3);
uint64_t sub_140cd9960(void *a1, uint32_t a2);
int32_t sub_140cd9990(struct class_14665f830 *a1, struct s_140cd9990_1 *a2, struct s_140cd9990_2 *a3);
int32_t sub_140cd9a80(uint32_t a1, struct s_140cd9a80_1 *a2);
int32_t sub_140cd9b60(uint32_t a1);
int32_t sub_140cd9b90(uint64_t a1, void *a2);
int32_t sub_140cd9bd0(uint64_t a1, uint32_t a2);
int32_t sub_140cd9be0(uint64_t a1, uint32_t a2);
struct class_146673230 *sub_140cd9e50(struct s_140cd9e50_0 *a1, struct s_140cd9e50_1 *a2);

#ifdef __cplusplus
}
#endif
