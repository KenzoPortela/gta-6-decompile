#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141202920_33 s_14001b020_1
#define s_141202920_34 s_1411897c0_36
#define s_141202a50_0 s_14004cb50_0
#define s_141202aa0_33 s_14004cba0_33
#define s_141202aa0_34 s_14001b020_1
#define s_141202dc0_32 s_140003340_34
#define s_141202dc0_33 s_140003340_34
#define s_141202e80_32 s_1403b5020_32
#define s_141202ed0_32 s_1403b5020_32

struct s_141202aa0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141202aa0_0) == 16, "");
struct s_141202aa0_32 {
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141202aa0_32) == 1224, "");
#define s_141202a50_2 class_14653f390
#define s_141202c60_0 class_14653f390
#define s_141202dc0_0 class_14653f390
#define s_141202f20_0 class_14653f390
#define s_141202920_32 class_146628a10
#define s_141202c60_32 class_14667eb80
#define s_141202c60_33 class_14667eb80

struct class_14653f390;
struct s_14004cb50_0;
#define s_141202a50_2 class_14653f390
struct class_14653f390;
struct s_141202aa0_0;

extern const uint8_t g_14653f390[];
extern uint32_t g_1492dd7c8;

uint64_t sub_141202920(void *a1, uint64_t a2, uint32_t a3, struct class_14653f390 *a4);
uint64_t sub_141202a50(struct s_141202a50_0 *a1, uint64_t a2, struct s_141202a50_2 *a3);
void sub_141202aa0(struct s_141202aa0_0 *a1, uint64_t a2);
void *sub_141202e80(uint64_t a1);
void *sub_141202ed0(uint64_t a1);

#ifdef __cplusplus
}
#endif
