#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141043a50_32 s_14001a900_38
#define s_141043a50_34 s_14001a900_38
#define s_141043a50_35 s_140026830_32
#define s_141043a50_37 s_14001a900_38

struct s_141043a50_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[640];
    uint64_t f0x290_64;
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141043a50_0) == 672, "");
struct s_141043a50_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141043a50_33) == 16, "");
struct s_141043a50_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141043a50_36) == 16, "");

struct s_141043a50_0;
#define s_145061010_0 class_14669af08
struct class_14669af08;

void sub_141043a50(struct s_141043a50_0 *a1, struct s_145061010_0 *a2);
uint64_t sub_141043d20(uint64_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
