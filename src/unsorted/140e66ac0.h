#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e66ac0_0 s_1400016d0_33
#define s_140e66de0_0 s_1400016d0_33
#define s_140e66de0_32 s_140090fb0_0
#define s_140e66ac0_1 s_1404f8150_0
#define s_140e66de0_2 s_1404f8150_0
#define s_140e66ac0_32 s_1401004e0_35
#define s_140e66ac0_33 s_14005b270_35
#define s_140e66c10_1 s_140adda80_33
#define s_140e66c10_32 s_1400019e0_34
#define s_140e66c10_33 s_1400019e0_34
#define s_140e66c10_34 s_14000b5b0_33
#define s_140e66d60_32 s_140001440_34
#define s_140e66d60_33 s_1402e5180_33
#define s_140e66de0_33 s_140494140_0
#define s_140e66de0_36 s_140aa81a0_35

struct s_140e66de0_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e66de0_35) == 72, "");
#define s_140e66de0_34 class_1463fc300

struct s_1400016d0_33;
struct s_1404f8150_0;
struct s_140adda80_33;
struct s_1400016d0_33;
struct s_1404f8150_0;

extern uint32_t g_14928dc30;
extern uint32_t g_149df7818;

uint64_t sub_140e66ac0(struct s_140e66ac0_0 *a1, struct s_140e66ac0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5);
uint64_t sub_140e66c10(void *a1, struct s_140e66c10_1 *a2);
int8_t sub_140e66d60(void *a1);
int32_t sub_140e66de0(struct s_140e66de0_0 *a1, uint32_t a2, struct s_140e66de0_2 *a3, void *a4);
void sub_140e67040(void);

#ifdef __cplusplus
}
#endif
