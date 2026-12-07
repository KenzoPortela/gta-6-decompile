#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a1a8a0_33 s_14001b020_1
#define s_140a1aa10_0 s_14004cb50_0
#define s_140a1aa70_33 s_14004cba0_33
#define s_140a1aa70_34 s_14001b020_1

struct s_140a1aa70_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1aa70_0) == 16, "");
struct s_140a1aa70_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1aa70_32) == 16, "");
#define s_140a1aa10_2 class_1465a7060
#define s_140a1a8a0_32 class_146628a10

struct class_1465a7060;
struct s_14004cb50_0;
#define s_140a1aa10_2 class_1465a7060
struct class_1465a7060;
struct s_140a1aa70_0;

extern const uint8_t g_1465a7060[];

uint64_t sub_140a1a8a0(void *a1, uint64_t a2, uint32_t a3, struct class_1465a7060 *a4);
uint64_t sub_140a1aa10(struct s_140a1aa10_0 *a1, uint64_t a2, struct s_140a1aa10_2 *a3);
void sub_140a1aa70(struct s_140a1aa70_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
