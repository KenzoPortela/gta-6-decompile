#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fe3690_32 s_1400016d0_33
#define s_140fe3800_32 s_1400016d0_33
#define s_140fe39c0_32 s_1400016d0_33
#define s_140fe3350_0 s_1409e66c0_0
#define s_140fe3620_0 s_1409e66c0_0
#define s_140fe3690_0 s_1409e66c0_0
#define s_140fe3800_0 s_1409e66c0_0
#define s_140fe39c0_0 s_1409e66c0_0
#define s_140fe3690_33 s_1401a5f20_37
#define s_140fe3800_33 s_1401f7500_67
#define s_140fe3800_34 s_1402772f0_35
#define s_140fe39c0_33 s_1406da3f0_45
#define s_140fe39c0_34 s_140aa7f60_35

struct s_140fe35f0_0 {
    uint8_t _pad_0x0[2848];
    uint32_t f0xb20_32;
    uint32_t f0xb24_32;
    uint32_t f0xb28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe35f0_0) == 2860, "");
struct s_140fe3800_35 {
    uint8_t _pad_0x0[2147];
    uint8_t f0x863_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3800_35) == 2148, "");

struct s_1409e66c0_0;
struct s_140fe35f0_0;
struct s_1409e66c0_0;
struct s_1409e66c0_0;
struct s_1409e66c0_0;
struct s_1409e66c0_0;

extern const uint8_t g_146178368[];

__regs_t sub_140fe3350(struct s_140fe3350_0 *a1);
void sub_140fe35f0(struct s_140fe35f0_0 *a1);
int8_t sub_140fe3620(struct s_140fe3620_0 *a1);
uint64_t sub_140fe3690(struct s_140fe3690_0 *a1, uint8_t a2, void *a3, uint8_t a4);
int32_t sub_140fe3800(struct s_140fe3800_0 *a1);
int8_t sub_140fe39c0(struct s_140fe39c0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
