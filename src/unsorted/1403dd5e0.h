#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403dd5e0_32 s_1400016d0_33
#define s_1403dd700_0 s_1400016d0_33
#define s_1403dd790_0 s_1400016d0_33
#define s_1403dda10_0 s_1400016d0_33
#define s_1403ddab0_0 s_1400016d0_33
#define s_1403dd990_32 s_140013e80_0
#define s_1403dd6f0_0 s_1402895d0_0
#define s_1403dd790_32 s_14025f410_34
#define s_1403dd790_33 s_1400704c0_33
#define s_1403ddab0_35 s_140031d50_32
#define s_1403ddb10_32 s_14006ba10_33
#define s_144faf080_0 s_1400016d0_33
#define s_1450495c0_0 s_1400016d0_33

struct s_1403dd990_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dd990_0) == 49, "");
struct s_1403ddab0_33 {
    uint8_t _pad_0x0[896];
    uint16_t f0x380_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ddab0_33) == 898, "");
struct s_1403ddab0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ddab0_34) == 32, "");
#define s_1403ddab0_32 class_1463e5de0
#define s_1403dd960_0 class_14650fd50

struct class_1466aadb0;
struct s_1402895d0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_1403dd960_0 class_14650fd50
struct class_14650fd50;
struct s_1403dd990_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint64_t g_149feff30;
extern uint64_t g_149feff38;
extern uint64_t g_149feff40;

void sub_1403dd6f0(struct s_1403dd6f0_0 *a1);
int32_t sub_1403dd700(struct s_1403dd700_0 *a1, void *a2, uint64_t a3);
void sub_1403dd790(struct s_1403dd790_0 *a1);
int32_t sub_1403dd960(struct s_1403dd960_0 *a1, uint32_t a2, uint8_t a3);
uint64_t sub_1403dd990(struct s_1403dd990_0 *a1, void *a2, struct s_1450495c0_0 *a3, uint32_t a4);
int32_t sub_1403dda10(struct s_1403dda10_0 *a1);
int32_t sub_1403dda50(uint32_t a1);
int32_t sub_1403dda80(uint32_t a1);
int32_t sub_1403ddab0(struct s_1403ddab0_0 *a1);
int32_t sub_1403ddb10(int16_t a1, uint32_t a2);
void *sub_1403ddb40(uint32_t a1);
int8_t sub_1403ddbb0(struct s_144faf080_0 *a1, void *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
