#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140471330_0 s_14025f410_0
#define s_140471330_32 s_140007de0_32

struct s_140471510_0 {
    uint8_t _pad_0x0[290];
    uint16_t f0x122_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140471510_0) == 292, "");
struct s_140471540_0 {
    uint8_t _pad_0x0[292];
    uint16_t f0x124_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140471540_0) == 294, "");

struct s_14025f410_0;
struct s_140471510_0;
struct s_140471540_0;

void sub_140471330(struct s_140471330_0 *a1, void *a2);
void *sub_1404714f0(uint16_t a1);
int16_t sub_140471510(struct s_140471510_0 *a1, uint8_t a2);
int16_t sub_140471540(struct s_140471540_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
