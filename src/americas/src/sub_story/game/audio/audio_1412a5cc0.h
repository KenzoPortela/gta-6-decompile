#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412a5cc0_33 s_14001b020_1
#define s_1412a5e30_0 s_14004cb50_0
#define s_1412a5e80_33 s_14004cba0_33
#define s_1412a5e80_34 s_14001b020_1
#define s_1412a5ec0_32 s_140057c80_38
#define s_1412a5fb0_32 s_140001550_32
#define s_1412a5fb0_33 s_140003a10_33
#define s_1412a5fb0_34 s_140003fc0_33
#define s_1412a5fb0_35 s_140003a10_33
#define s_1412a5fb0_36 s_140003a10_33

struct s_1412a5e80_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a5e80_0) == 16, "");
struct s_1412a5e80_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a5e80_32) == 120, "");
#define s_1412a5e30_2 class_14650f510
#define s_1412a5cc0_32 class_146628a10

struct class_14650f510;
struct s_14004cb50_0;
#define s_1412a5e30_2 class_14650f510
struct class_14650f510;
struct s_1412a5e80_0;

extern const uint8_t g_14650f510[];

uint64_t sub_1412a5cc0(void *a1, uint64_t a2, uint32_t a3, struct class_14650f510 *a4);
uint64_t sub_1412a5e30(struct s_1412a5e30_0 *a1, uint64_t a2, struct s_1412a5e30_2 *a3);
void sub_1412a5e80(struct s_1412a5e80_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
