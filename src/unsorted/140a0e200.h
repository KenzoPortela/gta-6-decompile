#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a0e200_33 s_14001b020_1
#define s_140a0e370_0 s_14004cb50_0
#define s_140a0e3d0_33 s_14004cba0_33
#define s_140a0e3d0_34 s_14001b020_1
#define s_140a0e420_32 s_140001550_32
#define s_140a0e420_33 s_140003a10_33
#define s_140a0e420_34 s_140003fc0_33

struct s_140a0e3d0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0e3d0_0) == 16, "");
struct s_140a0e3d0_32 {
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0e3d0_32) == 480, "");
#define s_140a0e370_2 class_1465a8b50
#define s_140a0e500_0 class_1465a8b50
#define s_140a0e200_32 class_146628a10

struct class_1465a8b50;
struct s_14004cb50_0;
#define s_140a0e370_2 class_1465a8b50
struct class_1465a8b50;
struct s_140a0e3d0_0;

extern const uint8_t g_1465a8b50[];
extern uint64_t g_1499f7250;

uint64_t sub_140a0e200(void *a1, uint64_t a2, uint32_t a3, struct class_1465a8b50 *a4);
uint64_t sub_140a0e370(struct s_140a0e370_0 *a1, uint64_t a2, struct s_140a0e370_2 *a3);
void sub_140a0e3d0(struct s_140a0e3d0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
