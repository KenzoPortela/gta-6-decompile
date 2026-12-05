#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407a9660_0 s_1400016d0_33
#define s_1407a98c0_1 s_1400016d0_33
#define s_1407a9960_1 s_1400016d0_33
#define s_1407a9960_34 s_1400016d0_33
#define s_1407a9770_0 s_1400f70b0_0
#define s_1407a9660_34 s_1401a7a70_0
#define s_1407a9960_0 s_1401a7a70_0
#define s_1407a9660_32 s_140001440_32
#define s_1407a9710_0 s_1400c69e0_33
#define s_1407a9930_32 s_1400f62e0_34
#define s_1407a9960_32 s_140001550_32
#define s_1407a9960_33 s_140118cb0_49
#define s_1407a9960_35 s_1401af780_32
#define s_1407a9960_37 s_140102500_35
#define s_1407a9960_38 s_1405e4a60_38
#define s_1407a9960_39 s_14039dc10_71
#define s_1407a9960_40 s_140686490_0
#define s_1407a9960_41 s_140003c30_33
#define s_1407a9960_42 s_140003c30_33
#define s_1407a9960_43 s_140003a10_33

struct s_1407a9660_33 {
    uint8_t _pad_0x0[4320];
    uint64_t f0x10e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a9660_33) == 4328, "");
#define s_1407a9960_36 class_1463035f0

struct s_1400016d0_33;
struct s_1400c69e0_33;
struct s_1400f70b0_0;
struct s_1400016d0_33;
struct s_1401a7a70_0;
struct s_1400016d0_33;

void sub_1407a9650(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4);
void sub_1407a9660(struct s_1407a9660_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4);
void sub_1407a96e0(uint32_t a1, uint8_t a2);
void sub_1407a9710(struct s_1407a9710_0 *a1, uint32_t a2, uint8_t a3);
void sub_1407a9740(uint32_t a1, uint8_t a2);
void sub_1407a9770(struct s_1407a9770_0 *a1, void *a2, uint64_t a3, uint64_t a4);
int8_t sub_1407a98c0(uint128_t a1, struct s_1407a98c0_1 *a2);
int8_t sub_1407a9930(uint32_t a1);
int32_t sub_1407a9960(struct s_1407a9960_0 *a1, struct s_1407a9960_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
