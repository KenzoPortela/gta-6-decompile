#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f5baf0_0 s_144f1aa50_0
#define s_144f5bf80_2 s_140308c10_34
#define s_144f5c000_1 s_144f5bfc0_1
#define s_144f5c080_1 s_144f5bfc0_1
#define s_144f5c0c0_1 s_140007b80_0
#define s_144f5c150_1 s_144f5bfc0_1

struct s_144f5bfc0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5bfc0_1) == 16, "");
struct s_144f5c000_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5c000_32) == 48, "");
#define s_144f5bfc0_0 class_1465e75f0
#define s_144f5baf0_2 class_1465eab60
#define s_144f5c000_0 class_1465eab60

struct class_1465e7310;
struct class_1465e7510;
struct class_1465ea650;
struct s_144f1aa50_0;
#define s_144f5baf0_2 class_1465eab60
struct class_1465eab60;
struct s_140308c10_34;
#define s_144f5bfc0_0 class_1465e75f0
struct class_1465e75f0;
struct s_144f5bfc0_1;
#define s_144f5c000_0 class_1465eab60
struct class_1465eab60;
struct s_144f5bfc0_1;
struct s_144f5bfc0_1;
struct s_140007b80_0;
struct s_144f5bfc0_1;

uint64_t sub_144f5baf0(struct s_144f5baf0_0 *a1, uint32_t a2, struct s_144f5baf0_2 *a3);
int8_t sub_144f5bf80(void *a1, uint32_t a2, struct s_144f5bf80_2 *a3);
uint64_t sub_144f5bfc0(struct s_144f5bfc0_0 *a1, struct s_144f5bfc0_1 *a2);
uint64_t sub_144f5c000(struct s_144f5c000_0 *a1, struct s_144f5c000_1 *a2);
uint64_t class_1465e7510__vf1(struct class_1465e7510 *self, struct s_144f5c080_1 *a2);
uint64_t class_1465e7310__vf1(struct class_1465e7310 *self, struct s_144f5c0c0_1 *a2);
uint64_t class_1465ea650__vf1(struct class_1465ea650 *self, struct s_144f5c150_1 *a2);

#ifdef __cplusplus
}
#endif
