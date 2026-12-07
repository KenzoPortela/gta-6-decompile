#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405511d0_0 s_1400016d0_33
#define s_1405511d0_1 s_1400016d0_33
#define s_1405511d0_33 s_140245e50_32

struct s_140551150_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[189];
    uint8_t f0xc1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140551150_32) == 194, "");
struct s_1405511d0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405511d0_32) == 144, "");
struct s_1405511d0_34 {
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[44];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405511d0_34) == 348, "");
#define s_1405510d0_0 class_1465ad3a0
#define s_140551130_0 class_1465ad3a0

struct class_1465ad3a0;
#define s_140551130_0 class_1465ad3a0
struct class_1465ad3a0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint64_t g_1499fd220;
extern uint8_t g_1499fd228[];
extern uint64_t g_1499fd230;
extern uint8_t g_1499fd238[];
extern uint64_t g_1499fd240;
extern uint8_t g_1499fd248[];

void sub_1405510d0(struct class_1465ad3a0 *a1, struct s_1405511d0_0 *a2, struct s_1405511d0_1 *a3);
void sub_140551130(struct s_140551130_0 *a1, void *a2);
int8_t sub_140551150(uint32_t a1);
int8_t sub_1405511d0(struct s_1405511d0_0 *a1, struct s_1405511d0_1 *a2);

#ifdef __cplusplus
}
#endif
