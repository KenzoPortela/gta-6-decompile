#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14599b600_0 s_1419cd540_0
#define s_14599b600_32 s_140007210_32
#define s_14599b7b0_0 s_1404be590_32
#define s_14599b800_0 s_14599b7b0_0
#define s_14599b830_0 s_143af2a40_0
#define s_14599b890_32 s_1400ca9a0_35
#define s_14599b890_34 s_1400ca9a0_35

struct s_14599b890_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14599b890_33) == 34, "");

struct s_1419cd540_0;
struct s_1404be590_32;
struct s_1404be590_32;
struct s_143af2a40_0;

void sub_14599b600(struct s_14599b600_0 *a1);
uint64_t sub_14599b770(uint32_t a1, void *a2);
int8_t sub_14599b790(struct s_14599b7b0_0 *a1, uint64_t a2);
int32_t sub_14599b7b0(struct s_14599b7b0_0 *a1, uint64_t a2);
int8_t sub_14599b800(struct s_14599b800_0 *a1, uint64_t a2);
int16_t sub_14599b830(struct s_14599b830_0 *a1, uint64_t a2);
int8_t sub_14599b890(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
