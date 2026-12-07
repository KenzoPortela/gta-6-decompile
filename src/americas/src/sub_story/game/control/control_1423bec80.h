#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1423bece0_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[664];
    uint64_t f0x310_64;
    uint8_t _pad_0x318[304];
    uint64_t f0x448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423bece0_0) == 1104, "");
struct s_1423bed40_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[28];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423bed40_0) == 80, "");
#define s_1423bec80_0 class_1461c5770

#define s_1423bec80_0 class_1461c5770
struct class_1461c5770;
struct s_1423bece0_0;
struct s_1423bed40_0;

void sub_1423bec80(struct s_1423bec80_0 *a1);
void sub_1423bece0(struct s_1423bece0_0 *a1);
void sub_1423bed40(struct s_1423bed40_0 *a1);

#ifdef __cplusplus
}
#endif
