#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f94830_39 s_1400016d0_33
#define s_140f94c20_1 s_1400016d0_33
#define s_140f94830_35 s_1407d33b0_0
#define s_140f94830_36 s_1407d33b0_0
#define s_140f94c20_32 s_1407d33b0_0
#define s_140f94830_32 s_140001440_34
#define s_140f94830_33 s_1400262f0_0
#define s_140f94830_37 s_1400262f0_0
#define s_140f94830_38 s_1400bf940_32
#define s_140f94b40_0 s_1406fccd0_0
#define s_140f94b80_32 s_14003cf60_32
#define s_140f94bd0_2 s_14012e780_1
#define s_140f94cc0_32 s_1406fd100_32
#define s_140f94cc0_33 s_14012e0f0_35
#define s_140d88690_0 s_1400016d0_33
#define s_144153090_0 s_1400016d0_33
#define s_144153090_1 s_1407d33b0_0
#define s_144f92fb0_0 s_140d885d0_0

struct s_140f94830_1 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f94830_1) == 92, "");
struct s_140f94830_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[3];
    uint8_t f0x57_8;
    uint8_t _pad_0x58[7];
    uint8_t f0x5f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f94830_34) == 96, "");

struct s_1400016d0_33;
struct s_140f94830_1;
struct s_1406fccd0_0;
struct s_14012e780_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1407d33b0_0;
struct s_140d885d0_0;

void sub_140f94830(struct s_140d88690_0 *a1, struct s_140f94830_1 *a2);
void sub_140f94b30(struct s_144153090_1 *a1, struct s_144153090_0 *a2);
struct s_140f94b40_0 *sub_140f94b40(struct s_140f94b40_0 *a1, void *a2);
int8_t sub_140f94b80(uint32_t a1, uint32_t a2);
void sub_140f94bd0(uint64_t a1, struct s_140d88690_0 *a2, struct s_140f94bd0_2 *a3);
void sub_140f94c20(uint64_t a1, struct s_140f94c20_1 *a2);
void sub_140f94cc0(struct s_144f92fb0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
