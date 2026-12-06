#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140eca590_33 s_140275400_2
#define s_140eca610_32 s_14002cb00_32

struct s_140eca590_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eca590_1) == 48, "");
struct s_140eca590_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eca590_32) == 16, "");
#define s_140eca610_0 class_1465006b0

struct class_1465006b0;
struct s_140eca590_1;
#define s_140eca610_0 class_1465006b0
struct class_1465006b0;

extern const uint8_t g_1465006b0[];

struct class_1465006b0 *sub_140eca550(struct s_140eca590_1 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
void *sub_140eca610(struct s_140eca610_0 *a1);

#ifdef __cplusplus
}
#endif
