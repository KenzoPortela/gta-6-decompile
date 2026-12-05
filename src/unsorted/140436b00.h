#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140436d70_32 s_1403693c0_0
#define s_140436d70_1 s_140436b00_1
#define s_140436b00_32 s_14003bf10_33
#define s_140436b00_33 s_14003bf10_33
#define s_140436ba0_1 s_14012fcd0_2
#define s_140436cf0_1 s_140436ba0_1
#define s_140436bf0_0 s_14012fcd0_2
#define s_140436bf0_32 s_140001550_32
#define s_140436bf0_33 s_140003a10_33
#define s_140436bf0_34 s_140003fc0_33
#define s_140436cf0_0 s_14001b020_1
#define s_140436cf0_32 s_140001550_32
#define s_140436cf0_33 s_140003a10_33
#define s_140436cf0_34 s_140003fc0_33
#define s_140436d70_33 s_14000b5b0_33
#define s_140436e10_32 s_14000b5b0_33
#define s_1450caf90_0 s_1400016d0_33

struct s_140436b00_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140436b00_1) == 64, "");
#define s_140436ba0_0 class_146400770
#define s_140436d70_0 class_146400770
#define s_140436e10_0 class_146400770
#define s_140436c50_32 class_146628a10
#define s_140436e10_33 class_146628a10

struct s_140436b00_1;
#define s_140436ba0_0 class_146400770
struct class_146400770;
struct s_14012fcd0_2;
struct s_14012fcd0_2;
struct s_14001b020_1;
struct s_14012fcd0_2;
#define s_140436d70_0 class_146400770
struct class_146400770;
struct s_140436b00_1;
#define s_140436e10_0 class_146400770
struct class_146400770;
struct s_1400016d0_33;

extern uint64_t g_14875e720;
extern uint64_t g_14875e728;

int8_t sub_140436b00(struct s_140436ba0_0 *a1, struct s_140436b00_1 *a2);
int8_t sub_140436b90(struct s_140436ba0_0 *a1, struct s_140436ba0_1 *a2);
int8_t sub_140436ba0(struct s_140436ba0_0 *a1, struct s_140436ba0_1 *a2);
struct s_140436bf0_0 *sub_140436bf0(struct s_140436bf0_0 *a1, struct s_1450caf90_0 *a2);
void *sub_140436c50(struct s_140436cf0_1 *a1);
struct s_140436cf0_0 *sub_140436cf0(struct s_140436cf0_0 *a1, struct s_140436cf0_1 *a2);
int32_t sub_140436d70(struct s_140436d70_0 *a1, struct s_140436d70_1 *a2);
void sub_140436e10(struct s_140436e10_0 *a1);

#ifdef __cplusplus
}
#endif
