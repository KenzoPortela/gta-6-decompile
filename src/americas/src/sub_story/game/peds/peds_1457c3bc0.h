#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457c3bc0_1 s_1400016d0_33
#define s_1457c3bc0_2 s_1401013c0_1
#define s_1457c3bc0_0 s_140afd4b0_33
#define s_1457c3bc0_32 s_140007210_32
#define s_1457c3bc0_33 s_140001000_32
#define s_1457c3d00_33 s_1400b3550_70
#define s_141b852c0_0 s_1411b4a70_33

struct s_1457c3d00_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c3d00_32) == 24, "");

#define s_1417db1f0_0 class_1462e6510
struct class_1462e6510;
struct s_1411b4a70_33;
struct s_140afd4b0_33;
struct s_1400016d0_33;
struct s_1401013c0_1;

extern const uint8_t g_1466ceb2c[];
extern const uint8_t g_1466ceb30[];

void sub_1457c3bc0(struct s_1457c3bc0_0 *a1, struct s_1457c3bc0_1 *a2, struct s_1457c3bc0_2 *a3, uint8_t a4);
int8_t sub_1457c3d00(uint64_t a1);
void sub_1457c3d40(struct s_141b852c0_0 *a1, struct s_1417db1f0_0 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
