#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e9cf90_32 s_140001550_32
#define s_140e9cf90_34 s_140003a10_33

struct s_140e9cf90_2 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[24];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9cf90_2) == 37, "");
struct s_140e9cf90_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[84];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9cf90_33) == 120, "");
#define s_140e9cf90_0 class_14651f8c0

struct s_140bb2c30_1;
#define s_140e9cf90_0 class_14651f8c0
struct class_14651f8c0;
struct s_140e9cf90_2;

extern uint32_t g_149099758;

int32_t sub_140e9cf90(struct s_140e9cf90_0 *a1, void *a2, struct s_140e9cf90_2 *a3, uint8_t a4);
void sub_140e9d1b0(void *a1);
int32_t sub_140e9d1d0(void *a1, struct s_140bb2c30_1 *a2, uint32_t a3);
void sub_140e9d230(void *a1, uint8_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
