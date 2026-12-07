#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14176a630_33 s_1400016d0_33
#define s_14176a910_1 s_1400016d0_33
#define s_14176ab90_1 s_1400016d0_33
#define s_14176af50_1 s_1400016d0_33
#define s_14176ac80_0 s_1401f16c0_32
#define s_14176a630_32 s_1403693c0_0
#define s_14176a630_36 s_140369600_34
#define s_14176ab90_33 s_140551590_0
#define s_14176a630_34 s_140664f40_34
#define s_14176a630_35 s_1400019e0_34
#define s_14176a7e0_2 s_1401aded0_32
#define s_14176a7e0_32 s_140001440_34
#define s_14176a7e0_33 s_140001440_34
#define s_14176a7e0_34 s_1400535c0_34
#define s_14176a9f0_32 s_140082570_33
#define s_14176ab90_32 s_14038fb80_32
#define s_14176ab90_34 s_140002320_36
#define s_14176ac90_32 s_140001440_34
#define s_14176ac90_33 s_140309840_32
#define s_14176ac90_34 s_140309840_32
#define s_1414dd630_1 s_140090fb0_0

struct s_14176aa50_0 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176aa50_0) == 144, "");
#define s_14176a630_0 class_146400770
#define s_14176a910_0 class_146400770
#define s_14176af50_0 class_146400770

struct s_140090fb0_0;
#define s_14176a630_0 class_146400770
struct class_146400770;
struct s_1401aded0_32;
#define s_14176a910_0 class_146400770
struct class_146400770;
struct s_1400016d0_33;
struct s_14176aa50_0;
struct s_1400016d0_33;
struct s_1401f16c0_32;
#define s_14176af50_0 class_146400770
struct class_146400770;
struct s_1400016d0_33;

int32_t sub_14176a630(struct s_14176a630_0 *a1);
int32_t sub_14176a7e0(uint32_t a1, uint32_t a2, struct s_14176a7e0_2 *a3, void *a4);
int32_t sub_14176a910(struct s_14176a910_0 *a1, struct s_14176a910_1 *a2, uint64_t a3, uint64_t a4);
uint64_t sub_14176a9f0(uint32_t a1);
int32_t sub_14176aa50(struct s_14176aa50_0 *a1, struct s_1414dd630_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
int32_t sub_14176ab90(void *a1, struct s_14176ab90_1 *a2, void *a3);
void sub_14176ac80(struct s_14176ac80_0 *a1);
void *sub_14176ac90(void *a1, uint16_t a2, uint32_t a3, uint64_t a4, uint8_t a5);
int32_t sub_14176af50(struct s_14176af50_0 *a1, struct s_14176af50_1 *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
