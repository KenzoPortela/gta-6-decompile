#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ac7d50_32 s_1400016d0_33
#define s_140ac7e00_0 s_1400016d0_33
#define s_140ac7eb0_1 s_1400016d0_33
#define s_140ac8170_0 s_1400016d0_33
#define s_140ac7d50_0 s_140ac7c50_0
#define s_140ac7c50_32 s_140013a90_34
#define s_140ac7e30_32 s_1401aded0_32
#define s_140ac7eb0_0 s_1402a8140_32
#define s_140ac7eb0_32 s_14000a6e0_32
#define s_140ac7eb0_34 s_14005b270_35
#define s_140ac7eb0_35 s_1402fe490_32
#define s_140ac8170_33 s_14048b060_32
#define s_140ac82e0_32 s_140003c30_33

struct s_140ac7c50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[308];
    union { uint32_t f0x144_32; float f0x144_f32; };
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7c50_0) == 332, "");
struct s_140ac7eb0_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[3824];
    uint32_t f0xf08_32;
    uint8_t _pad_0xf0c[1832];
    uint32_t f0x1634_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7eb0_33) == 5688, "");
struct s_140ac8170_32 {
    uint8_t _pad_0x0[944];
    uint64_t f0x3b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8170_32) == 952, "");
struct s_140ac8170_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[359];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8170_34) == 372, "");

struct s_140ac7c50_0;
struct s_140ac7c50_0;
struct s_1400016d0_33;
struct s_1402a8140_32;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_1492a7f90;
extern uint64_t g_1492a7f98;
extern uint32_t g_1492a7fa0;
extern uint32_t g_1492a7fa8;
extern uint64_t g_1492a7fb0;
extern uint32_t g_1492a7fc8;
extern uint32_t g_1492a7fcc;
extern uint32_t g_1492a7fe4;

float sub_140ac7c50(struct s_140ac7c50_0 *a1, uint128_t a2);
uint128_t sub_140ac7d50(struct s_140ac7d50_0 *a1);
int8_t sub_140ac7e00(struct s_140ac7e00_0 *a1);
int8_t sub_140ac7e30(void *a1, uint32_t a2);
uint64_t sub_140ac7e80(void *a1);
void sub_140ac7eb0(struct s_140ac7eb0_0 *a1, struct s_140ac7eb0_1 *a2);
int8_t sub_140ac8050(int8_t a1, float a2);
float sub_140ac8080(struct s_140ac8170_0 *a1, uint8_t a2, uint8_t a3);
float sub_140ac8170(struct s_140ac8170_0 *a1, float a2, uint128_t a3);
float sub_140ac8290(uint128_t a1, uint128_t a2, uint32_t a3, uint32_t a4);
float sub_140ac82e0(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
