#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cb1900_1 s_1400525e0_35
#define s_140cb1870_32 s_14016dc20_32
#define s_144e4e010_0 s_14003bdc0_0

struct s_140cb1900_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[4];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb1900_32) == 144, "");

struct s_1400525e0_35;
struct s_14003bdc0_0;
#define s_144e4e300_3 class_14667eb80
struct class_14667eb80;

uint64_t sub_140cb1870(void *a1, struct s_144e4e010_0 *a2, uint32_t a3);
void sub_140cb1900(struct s_144e4e010_0 *a1, struct s_140cb1900_1 *a2, uint32_t a3, struct s_144e4e300_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
