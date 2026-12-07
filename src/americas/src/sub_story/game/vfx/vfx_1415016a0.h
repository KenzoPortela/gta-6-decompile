#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415016a0_33 s_140014c60_34
#define s_141501760_33 s_140001440_32
#define s_141501930_34 s_14000b830_32
#define s_141501930_35 s_14000b830_32
#define s_14511d400_0 s_140014c20_0

struct s_141501930_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501930_0) == 40, "");
struct s_141501930_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[154];
    uint16_t f0xc2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501930_2) == 196, "");
#define s_1415016a0_32 class_146303640
#define s_141501760_32 class_146303640
#define s_141501930_32 class_146303640
#define s_141501930_33 class_146303640
#define s_1415016a0_0 class_146528800
#define s_141501760_0 class_146528800
#define s_141501760_34 class_146528800
#define s_141501930_1 class_146528800
#define s_141501930_3 class_146528800

#define s_1415016a0_0 class_146528800
struct class_146528800;
#define s_141501760_0 class_146528800
struct class_146528800;
struct s_141501930_0;
#define s_141501930_1 class_146528800
struct class_146528800;
struct s_141501930_2;
#define s_141501930_3 class_146528800
struct class_146528800;
struct s_140014c20_0;

void sub_1415016a0(struct s_1415016a0_0 *a1);
void *sub_141501760(struct s_141501760_0 *a1);
int32_t sub_141501820(uint64_t a1, struct s_14511d400_0 *a2);
int32_t sub_141501930(struct s_141501930_0 *a1, struct s_141501930_1 *a2, struct s_141501930_2 *a3, struct s_141501930_3 *a4);

#ifdef __cplusplus
}
#endif
