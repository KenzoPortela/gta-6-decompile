#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140472e90_1 s_140204a20_1
#define s_140472e90_32 s_140204a20_32
#define s_140472e90_0 s_14014bac0_33
#define s_140472e90_16 s_140003a10_33
#define s_144edefa0_0 s_140062d40_0

struct s_140473000_2 {
    uint8_t _pad_0x0[1608];
    uint32_t f0x648_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140473000_2) == 1612, "");

struct class_146675620;
struct class_146676c40;
struct s_14014bac0_33;
struct s_140204a20_1;
struct s_140003a10_33;
struct s_140473000_2;
#define s_144789230_0 class_146676680
struct class_146676680;
struct s_140062d40_0;

extern const uint8_t g_146675620[];

uint64_t sub_140472e80(struct s_140472e90_0 *a1, struct s_140472e90_1 *a2);
struct s_140472e90_16 *sub_140472e90(struct s_140472e90_0 *a1, struct s_140472e90_1 *a2);
uint64_t sub_140472f80(struct s_144edefa0_0 *a1);
void sub_140473000(struct s_144789230_0 *a1, uint64_t a2, struct s_140473000_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10);

#ifdef __cplusplus
}
#endif
