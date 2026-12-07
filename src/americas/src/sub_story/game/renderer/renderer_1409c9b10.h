#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409c9c30_0 s_14030c320_0
#define s_1409c9c90_0 s_14030c320_0
#define s_1409c9b10_0 s_140439100_0
#define s_1409c9c90_32 s_1400778c0_32
#define s_140a38360_0 s_14030c2b0_0
#define s_140a389e0_0 s_14030c2b0_0
#define s_142eb0790_0 s_1400016d0_33

struct s_1409c9b10_32 {
    uint8_t _pad_0x0[7304];
    uint32_t f0x1c88_32;
    uint8_t _pad_0x1c8c[12];
    uint32_t f0x1c98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c9b10_32) == 7324, "");

struct class_14665a4f0;
struct s_14030c320_0;
struct s_14030c320_0;
struct s_14030c2b0_0;
struct s_14030c2b0_0;
struct s_1400016d0_33;

extern uint32_t g_149e407d4;
extern uint32_t g_149e407d8;
extern uint32_t g_14a950b68;

void sub_1409c9b10(struct class_14665a4f0 *a1, struct s_140a38360_0 *a2);
int8_t sub_1409c9c20(uint32_t a1);
void sub_1409c9c30(struct s_1409c9c30_0 *a1, void *a2, struct s_140a389e0_0 *a3);
int32_t sub_1409c9c90(struct s_1409c9c90_0 *a1, struct s_140a38360_0 *a2, struct s_142eb0790_0 *a3);

#ifdef __cplusplus
}
#endif
