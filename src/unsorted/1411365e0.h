#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411365e0_34 s_14002cb00_35
#define s_141136a90_32 s_14002cb00_35
#define s_1411365e0_0 s_1405f0840_0
#define s_1411369f0_0 s_1405f0840_0
#define s_1411365e0_32 s_140aff260_32
#define s_1411369f0_1 s_140aff260_32
#define s_141136a90_0 s_140aff260_32
#define s_1411365e0_33 s_140eebe30_36
#define s_1411369f0_32 s_140eebe30_36
#define s_141136860_0 s_14007c4d0_32

struct s_141136de0_0 {
    uint8_t _pad_0x0[4432];
    uint8_t f0x1150_8;
    uint8_t _pad_0x1151[63];
    uint64_t f0x1190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141136de0_0) == 4504, "");

struct s_1405f0840_0;
struct s_14007c4d0_32;
struct s_1405f0840_0;
struct s_140aff260_32;
struct s_140aff260_32;
struct s_141136de0_0;

extern const uint8_t g_14615d888[];
extern const uint8_t g_14615d890[];

void sub_1411365e0(struct s_1411365e0_0 *a1, void *a2, float a3, float a4);
void sub_141136860(struct s_141136860_0 *a1, int32_t a2, void *a3);
void sub_1411369f0(struct s_1411369f0_0 *a1, struct s_1411369f0_1 *a2);
void sub_141136a90(struct s_141136a90_0 *a1, int32_t a2, void *a3, void *a4);
void *sub_141136dd0(void *a1, int32_t a2);
void sub_141136de0(struct s_141136de0_0 *a1, int32_t a2, float a3);

#ifdef __cplusplus
}
#endif
