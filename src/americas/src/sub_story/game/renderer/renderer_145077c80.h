#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da64b0_0 s_1400525e0_35

struct s_145077c80_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145077c80_0) == 37, "");

struct s_1400525e0_35;
struct s_145077c80_0;

void sub_145077c80(struct s_145077c80_0 *a1, struct s_144da64b0_0 *a2);
int32_t sub_145077d20(struct s_144da64b0_0 *a1);
void sub_145077d30(struct s_144da64b0_0 *a1, void *a2);
void sub_145077d60(struct s_144da64b0_0 *a1, void *a2);
void *sub_145077d90(void *a1, uint32_t a2, uint32_t a3);
int32_t sub_145077dc0(uint32_t a1, uint32_t a2);
void sub_145077dd0(struct s_144da64b0_0 *a1, void *a2);
int32_t sub_145077e00(struct s_144da64b0_0 *a1);

#ifdef __cplusplus
}
#endif
