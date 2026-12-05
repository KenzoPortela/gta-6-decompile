#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a3660_32 s_1401f5d90_0
#define s_1402a36e0_0 s_140015390_0
#define s_1402a3780_0 s_1402a36e0_0
#define s_1402a3780_32 s_140015430_32
#define s_1402a3780_33 s_140001830_35
#define s_144dc9cb0_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_1402a3660_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a3660_1) == 88, "");
struct s_1402a36a0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a36a0_1) == 88, "");
struct s_1402a36a0_32 {
    uint8_t _pad_0x0[404];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a36a0_32) == 408, "");

struct s_1402a3660_1;
struct s_1402a36a0_1;
struct s_140015390_0;
struct s_140015390_0;
struct s_140015390_0;

int8_t sub_1402a3650(struct s_1402a36e0_0 *a1, uint32_t a2, uint32_t a3, void *a4);
void sub_1402a3660(struct s_144dc9cb0_0 *a1, struct s_1402a3660_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_1402a36a0(struct s_144dc9cb0_0 *a1, struct s_1402a36a0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int8_t sub_1402a36e0(struct s_1402a36e0_0 *a1, uint64_t a2, uint64_t a3, void *a4);
int8_t sub_1402a3780(struct s_1402a3780_0 *a1, uint32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
