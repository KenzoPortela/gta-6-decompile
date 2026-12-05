#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c578c0_32 s_1400016d0_33
#define s_140c58130_33 s_1400016d0_33
#define s_140c579f0_33 s_1402b5ac0_0
#define s_140c58100_0 s_1402b5ac0_0
#define s_140c579a0_0 s_140aa1750_0
#define s_140c579f0_0 s_140aa1750_0
#define s_140c57b90_0 s_140aa1750_0
#define s_140c57e10_0 s_140aa1750_0
#define s_140c578c0_33 s_1400c87d0_33
#define s_140c579a0_33 s_140003340_34
#define s_140c57e10_34 s_14006e3c0_1
#define s_140c58130_32 s_14029c7e0_0
#define s_1452c44c0_0 s_1400016d0_33

struct s_140c57e10_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4364];
    union { uint32_t f0x1120_32; float f0x1120_f32; };
    union { uint32_t f0x1124_32; float f0x1124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c57e10_33) == 4392, "");
#define s_140c579a0_32 class_1462e6510
#define s_140c579f0_32 class_1462e6510
#define s_140c57e10_32 class_1462e6510
#define s_140c58130_0 class_14640f810

struct class_14640f810;
struct s_1402b5ac0_0;
struct s_1400016d0_33;

extern const uint8_t g_1461711b8[];
extern const uint8_t g_1464188c4[];
extern uint32_t g_1487651e4;

int32_t sub_140c57940(uint32_t a1);
void sub_140c57960(struct s_1452c44c0_0 *a1, uint64_t a2);
void sub_140c579a0(struct class_14640f810 *a1);
void sub_140c579f0(struct class_14640f810 *a1);
int32_t sub_140c57b90(struct class_14640f810 *a1);
int32_t sub_140c57e10(struct class_14640f810 *a1);
uint128_t sub_140c58100(struct s_140c58100_0 *a1, void *a2, void *a3, float a4);
void sub_140c58130(struct class_14640f810 *a1);
int32_t sub_140c58460(struct s_1452c44c0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
