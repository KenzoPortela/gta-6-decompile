#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ff08e0_0 s_14074c9e0_0
#define s_144ff08e0_2 s_14074c9e0_33
#define s_144ff0900_32 s_140007210_32

struct s_144ff0960_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff0960_0) == 32, "");
#define s_144ff0960_32 class_14659e730

struct class_14659e700;
struct class_14659e8d0;
struct class_14659e940;
struct s_14074c9e0_0;
struct s_14074c9e0_33;
struct s_144ff0960_0;
#define s_144ff0ab0_1 class_14659e730
struct class_14659e730;

extern const uint8_t g_14659e8d0[];
extern const uint8_t g_14659e940[];

struct s_144ff08e0_0 *sub_144ff08e0(struct s_144ff08e0_0 *a1, uint64_t a2, struct s_144ff08e0_2 *a3);
struct s_144ff0960_0 *sub_144ff0960(struct s_144ff0960_0 *a1, struct s_144ff0ab0_1 *a2, struct class_14659e700 *a3);

#ifdef __cplusplus
}
#endif
