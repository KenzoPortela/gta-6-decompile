#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d3e910_32 s_140003730_35
#define s_144d3e990_32 s_140003730_35
#define s_144d3ea10_32 s_140055dd0_32
#define s_144d32c80_3 s_140242ce0_33

struct s_144d3ea10_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d3ea10_2) == 24, "");

#define s_140d3da50_0 class_146634c98
struct class_146634c98;
struct s_140242ce0_33;
struct s_144d3ea10_2;

int32_t sub_144d3e8e0(uint64_t a1, struct s_144d32c80_3 *a2);
void sub_144d3e910(struct s_140d3da50_0 *a1, void *a2, uint64_t a3);
void sub_144d3e990(struct s_140d3da50_0 *a1, void *a2, uint32_t a3);
int32_t sub_144d3ea10(uint64_t a1, uint64_t a2, struct s_144d3ea10_2 *a3, struct s_144d32c80_3 *a4);

#ifdef __cplusplus
}
#endif
