#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450caf90_0 s_1400016d0_33

struct s_14574b8f0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574b8f0_32) == 184, "");
struct s_14574ba00_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574ba00_32) == 184, "");
#define s_14574b9c0_0 class_1465b7af0

struct class_1465b7af0;
struct s_140755c60_0;
#define s_140757140_0 class_1465b8340
struct class_1465b8340;
struct s_1400016d0_33;

void sub_14574b8e0(struct s_1450caf90_0 *a1, uint32_t a2);
void sub_14574b8f0(struct s_1450caf90_0 *a1, uint32_t a2);
int8_t sub_14574b940(void);
void sub_14574b960(struct s_140757140_0 *a1, struct s_140757140_0 *a2, struct s_1450caf90_0 *a3, uint32_t a4);
void sub_14574b9f0(uint32_t a1);
void sub_14574ba00(uint32_t a1);
void sub_14574ba40(struct s_140755c60_0 *a1, struct s_140755c60_0 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
