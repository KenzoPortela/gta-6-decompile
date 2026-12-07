#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142830220_0 s_1400016d0_33
#define s_1428302c0_0 s_1400016d0_33
#define s_14282ff60_0 s_140879020_33
#define s_14282ff10_32 s_1403f9cf0_33
#define s_14282ffd0_0 s_14003d350_38
#define s_14282ffd0_32 s_1400019e0_34
#define s_142830220_32 s_14003bf10_33
#define s_1428302c0_32 s_140c4abf0_32
#define s_140c24aa0_0 s_1400016d0_33

struct s_14282ff10_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[65];
    uint8_t f0xa9_8;
    uint8_t _pad_0xaa[54];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14282ff10_0) == 228, "");

struct s_1400016d0_33;
struct s_14282ff10_0;
struct s_140879020_33;
struct s_14003d350_38;
struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_14282ff10(struct s_14282ff10_0 *a1);
int32_t sub_14282ff60(struct s_14282ff60_0 *a1, uint64_t a2);
void sub_14282ffd0(struct s_14282ffd0_0 *a1, uint8_t a2);
void sub_142830220(struct s_142830220_0 *a1, uint32_t a2, uint32_t a3);
void sub_142830290(struct s_142830220_0 *a1);
void sub_1428302c0(struct s_1428302c0_0 *a1);
int32_t sub_142830320(struct s_140c24aa0_0 *a1);

#ifdef __cplusplus
}
#endif
