#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c0df10_1 s_140001550_33
#define s_140c0df10_32 s_140007b80_0
#define s_140c0df10_33 s_140637d20_32
#define s_140c0df10_34 s_140003c30_33
#define s_140c0e040_1 s_140014c20_0
#define s_140c0e040_2 s_140003730_35
#define s_140c0e050_1 s_140001550_33

struct s_140c0e050_32 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[7];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0e050_32) == 16, "");

struct s_140001550_33;
struct s_140014c20_0;
struct s_140003730_35;
struct s_140001550_33;

extern uint64_t g_14ab2bb70;

void sub_140c0df10(void *a1, struct s_140c0df10_1 *a2, void *a3, int32_t a4, uint8_t a5, uint64_t a6);
int8_t sub_140c0e040(uint64_t a1, struct s_140c0e040_1 *a2, struct s_140c0e040_2 *a3);
void sub_140c0e050(uint32_t a1, struct s_140c0e050_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
