#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410038b0_33 s_14001b020_1
#define s_1410038b0_34 s_1401432d0_34
#define s_1410039e0_0 s_14004cb50_0
#define s_141003a30_33 s_14004cba0_33
#define s_141003a30_34 s_14001b020_1

struct s_141003a30_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003a30_0) == 16, "");
struct s_141003a30_32 {
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003a30_32) == 672, "");
struct s_141003af0_32 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[60];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003af0_32) == 140, "");
#define s_1410039e0_2 class_146528dd0
#define s_1410038b0_32 class_146628a10

struct class_146528dd0;
struct s_14004cb50_0;
#define s_1410039e0_2 class_146528dd0
struct class_146528dd0;
struct s_141003a30_0;

extern const uint8_t g_146528dd0[];

uint64_t sub_1410038b0(void *a1, uint64_t a2, uint32_t a3, struct class_146528dd0 *a4);
uint64_t sub_1410039e0(struct s_1410039e0_0 *a1, uint64_t a2, struct s_1410039e0_2 *a3);
void sub_141003a30(struct s_141003a30_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
