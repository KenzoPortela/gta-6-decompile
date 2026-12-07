#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14181cc30_32 s_1400016d0_33
#define s_14181ce00_0 s_1400016d0_33
#define s_14181d070_32 s_1400016d0_33
#define s_14181d100_32 s_1400016d0_33
#define s_14181cc30_33 s_140876f40_0
#define s_14181cc30_34 s_1407e0c00_0
#define s_14181cdc0_32 s_140050480_35
#define s_14181cdc0_33 s_140069d60_32
#define s_14181cdc0_34 s_14067bf30_34
#define s_14181ce00_32 s_140050480_35
#define s_14181ce00_33 s_140069d60_32
#define s_14181ce00_34 s_140f4a270_32
#define s_14181ce00_35 s_140007210_32
#define s_14181d070_34 s_140293fa0_33
#define s_14181d070_35 s_140080b90_33
#define s_14181d070_36 s_140cd9e50_33
#define s_14181d100_33 s_140080b90_33

struct s_14181d070_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181d070_33) == 24, "");
struct s_14181d100_34 {
    uint8_t _pad_0x0[24912];
    uint32_t f0x6150_32;
    uint8_t _pad_0x6154[20];
    uint8_t f0x6168_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181d100_34) == 24937, "");
#define s_14181cc30_0 class_14652e0f0
#define s_14181d070_0 class_14652e0f0
#define s_14181d100_0 class_14652e0f0

struct class_14652e0f0;
struct s_1400016d0_33;

extern uint32_t g_149e442c4;
extern uint32_t g_149e442c8;
extern uint32_t g_149e442cc;

void sub_14181cc30(struct class_14652e0f0 *a1);
int8_t sub_14181cdc0(uint32_t a1);
void sub_14181ce00(struct s_14181ce00_0 *a1, void *a2);
int8_t sub_14181cf70(uint32_t a1);
int8_t sub_14181cfb0(uint32_t a1);
void sub_14181cff0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4);
int32_t sub_14181d070(struct class_14652e0f0 *a1);
void sub_14181d100(struct class_14652e0f0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
