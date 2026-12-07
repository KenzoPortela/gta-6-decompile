#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436c3200_32 s_1400016d0_33
#define s_1436c3ad0_1 s_1400016d0_33
#define s_1436c3540_1 s_1401af510_1
#define s_1436c3200_33 s_1402cd640_33
#define s_1436c3200_34 s_140001bf0_32
#define s_1436c3200_35 s_14038fb80_32
#define s_1436c3200_36 s_140807830_32
#define s_1436c34a0_32 s_140f03720_32
#define s_1436c34c0_32 s_140001440_32
#define s_1436c34c0_33 s_140082570_33
#define s_1436c34c0_34 s_140323760_32
#define s_1436c3590_32 s_140001440_32
#define s_1436c3700_32 s_140450750_33
#define s_1436c3700_33 s_140001440_32

struct s_1436c3200_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c3200_1) == 64, "");
struct s_1436c3700_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c3700_1) == 64, "");

struct class_14649dee0;
struct class_1464ebaa8;
struct s_1436c3200_1;
struct s_1401af510_1;
struct s_1436c3700_1;
struct s_1400016d0_33;

extern uint32_t g_1492deb60;
extern uint32_t g_1492deb64;
extern uint32_t g_1492deb78;

int32_t sub_1436c34a0(void);
int32_t sub_1436c37c0(int32_t a1);
int8_t sub_1436c39d0(uint32_t a1);
void sub_1436c39f0(uint32_t a1, void *a2);
void sub_1436c3a60(uint32_t a1, void *a2);
void sub_1436c3ad0(struct class_1464ebaa8 *a1, struct s_1436c3ad0_1 *a2, struct s_1436c3ad0_1 *a3);

#ifdef __cplusplus
}
#endif
