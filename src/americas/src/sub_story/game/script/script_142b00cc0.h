#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b00cc0_0 s_1400016d0_33
#define s_142b00cc0_1 s_14003d350_38
#define s_142b00cc0_32 s_1413be3e0_2
#define s_142b00cc0_33 s_1400019e0_34
#define s_142b00ec0_0 s_140005a50_0

struct s_142b00cc0_2 {
    uint8_t _pad_0x0[14];
    uint8_t f0xe_8;
    uint8_t _pad_0xf[1];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b00cc0_2) == 20, "");

struct s_1400016d0_33;
struct s_14003d350_38;
struct s_142b00cc0_2;
struct s_140005a50_0;

extern uint8_t g_14ab6c790[];

void sub_142b00cc0(struct s_142b00cc0_0 *a1, struct s_142b00cc0_1 *a2, struct s_142b00cc0_2 *a3);
void *sub_142b00ec0(struct s_142b00ec0_0 *a1);

#ifdef __cplusplus
}
#endif
