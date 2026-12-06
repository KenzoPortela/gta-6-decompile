#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f26870_0 s_1400016d0_33
#define s_140f268c0_0 s_1400016d0_33
#define s_140f26870_32 s_140003340_34
#define s_140f268c0_32 s_1401416f0_33
#define s_140f268c0_33 s_140a6dda0_32
#define s_140f26930_33 s_14001b020_1
#define s_140f26930_34 s_14034c3e0_32
#define s_140f26a60_0 s_14004cb50_0
#define s_140f26ab0_33 s_14004cba0_33
#define s_140f26ab0_34 s_14001b020_1
#define s_140f26c90_32 s_140001550_32
#define s_140f26c90_33 s_140003a10_33
#define s_140f26c90_34 s_140003fc0_33

struct s_140f26ab0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26ab0_0) == 16, "");
struct s_140f26ab0_32 {
    uint8_t _pad_0x0[1704];
    uint64_t f0x6a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26ab0_32) == 1712, "");
struct s_140f26b00_32 {
    uint8_t _pad_0x0[1472];
    uint32_t f0x5c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26b00_32) == 1476, "");
struct s_140f26ba0_0 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[11];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26ba0_0) == 140, "");
struct s_140f26ba0_1 {
    uint8_t _pad_0x0[7];
    uint8_t f0x7_8;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26ba0_1) == 16, "");
struct s_140f26ff0_1 {
    uint8_t _pad_0x0[125];
    uint8_t f0x7d_8;
    uint8_t _pad_0x7e[98];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26ff0_1) == 232, "");
#define s_140f26a60_2 class_1465457d0
#define s_140f26bf0_0 class_1465457d0
#define s_140f26ff0_0 class_1465457d0
#define s_140f26930_32 class_146628a10

struct class_1465457d0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14004cb50_0;
#define s_140f26a60_2 class_1465457d0
struct class_1465457d0;
struct s_140f26ab0_0;
struct s_140f26ba0_0;
struct s_140f26ba0_1;
#define s_140f26bf0_0 class_1465457d0
struct class_1465457d0;
#define s_140f26ff0_0 class_1465457d0
struct class_1465457d0;
struct s_140f26ff0_1;

extern const uint8_t g_1465457d0[];

int8_t sub_140f26870(struct s_140f26870_0 *a1, struct s_140f26ff0_1 *a2);
void *sub_140f268c0(struct s_140f268c0_0 *a1);
uint64_t sub_140f26930(void *a1, uint64_t a2, uint32_t a3, struct class_1465457d0 *a4);
uint64_t sub_140f26a60(struct s_140f26a60_0 *a1, uint64_t a2, struct s_140f26a60_2 *a3);
void sub_140f26ab0(struct s_140f26ab0_0 *a1, uint64_t a2);
void sub_140f26ba0(struct s_140f26ba0_0 *a1, struct s_140f26ba0_1 *a2);
int32_t sub_140f26bf0(struct s_140f26bf0_0 *a1);
int8_t sub_140f26c50(uint64_t a1);
int8_t sub_140f26c60(uint64_t a1, uint64_t a2);
void sub_140f26ff0(struct s_140f26ff0_0 *a1, struct s_140f26ff0_1 *a2);

#ifdef __cplusplus
}
#endif
