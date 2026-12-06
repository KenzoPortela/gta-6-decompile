#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411fd510_2 s_1400016d0_33
#define s_1411fd510_0 s_1411fd380_0
#define s_1411fd510_32 s_1400095a0_32
#define s_1411fd510_34 s_140001830_35
#define s_1411fd510_35 s_140005a50_0
#define s_1411fd510_36 s_1400095a0_32
#define s_1411fd510_37 s_1400019e0_34
#define s_1411fd510_38 s_140001440_34
#define s_1411fd510_40 s_140003c30_33

struct s_1411fd510_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd510_33) == 16, "");
struct s_1411fd510_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd510_39) == 40, "");
struct s_1411fd510_41 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[26];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd510_41) == 156, "");

struct s_1411fd380_0;
struct s_1400016d0_33;

int16_t sub_1411fd510(struct s_1411fd510_0 *a1, void *a2, struct s_1411fd510_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12);

#ifdef __cplusplus
}
#endif
