#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b34df0_32 s_1456a9680_32
#define s_145b34cf0_0 s_140151590_0
#define s_145b34d80_0 s_1401516f0_0
#define s_145b34df0_33 s_14001b020_1

struct s_145b34dd0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b34dd0_0) == 16, "");
struct s_145b34df0_1 {
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b34df0_1) == 928, "");
struct s_145b34e90_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[416];
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[8];
    uint64_t f0x1f8_64;
    uint8_t _pad_0x200[40];
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b34e90_0) == 560, "");
#define s_145b34d80_1 class_14651ef70
#define s_145b34e30_32 class_146628a10

struct s_140151590_0;
struct s_1401516f0_0;
#define s_145b34d80_1 class_14651ef70
struct class_14651ef70;
struct s_145b34dd0_0;
struct s_145b34df0_1;
struct s_145b34e90_0;

uint64_t sub_145b34cf0(struct s_145b34cf0_0 *a1, uint32_t a2, struct s_145b34e90_0 *a3);
uint64_t sub_145b34d80(struct s_145b34d80_0 *a1, struct s_145b34d80_1 *a2);
void sub_145b34dd0(struct s_145b34dd0_0 *a1, uint64_t a2);
void sub_145b34df0(int32_t a1, struct s_145b34df0_1 *a2, uint64_t a3);
uint64_t sub_145b34e30(struct s_145b34e90_0 *a1);
void sub_145b34e90(struct s_145b34e90_0 *a1);

#ifdef __cplusplus
}
#endif
