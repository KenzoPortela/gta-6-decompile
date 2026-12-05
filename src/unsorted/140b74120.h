#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b74120_1 s_1400016d0_33
#define s_140b74770_0 s_1400016d0_33
#define s_140b748e0_0 s_1400016d0_33
#define s_140b74590_2 s_14002fc40_0
#define s_140b74860_1 s_14002fc40_0
#define s_140b748e0_1 s_14002fc40_0
#define s_140b748e0_32 s_140929090_35
#define s_140b748e0_33 s_140929090_36
#define s_140b74120_34 s_1404343a0_33
#define s_140b74770_32 s_14005c700_43
#define s_1431e86b0_1 s_1400016d0_33

struct s_140b748e0_35 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b748e0_35) == 88, "");
#define s_140b74120_33 class_1463e5de0
#define s_140b748e0_34 class_1463e5de0
#define s_140b74120_32 class_146699e40

struct s_1400016d0_33;
struct s_14002fc40_0;
struct s_1400016d0_33;
struct s_14002fc40_0;
struct s_1400016d0_33;
struct s_14002fc40_0;
struct s_1400016d0_33;

void sub_140b74120(void *a1, struct s_140b74120_1 *a2, struct s_140b74590_2 *a3);
void sub_140b74590(void *a1, struct s_1431e86b0_1 *a2, struct s_140b74590_2 *a3);
int8_t sub_140b74610(void *a1, uint16_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6);
int8_t sub_140b74700(uint32_t a1);
int32_t sub_140b74770(struct s_140b74770_0 *a1, void *a2, uint8_t a3, uint64_t a4, uint64_t a5);
void sub_140b74860(struct s_140b748e0_0 *a1, struct s_140b74860_1 *a2);
float sub_140b748e0(struct s_140b748e0_0 *a1, struct s_140b748e0_1 *a2);

#ifdef __cplusplus
}
#endif
