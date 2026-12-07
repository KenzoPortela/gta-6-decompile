#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141919710_32 s_1400016d0_33
#define s_141919710_33 s_140049ac0_32
#define s_141919710_34 s_14004a9e0_33
#define s_141919710_36 s_14150c1c0_0
#define s_141919710_37 s_1403d9640_32
#define s_141919a30_32 s_14000e2a0_37
#define s_141919a80_16 s_140001550_33
#define s_141919a80_32 s_140001550_33
#define s_141919aa0_32 s_14002dec0_2
#define s_141919ac0_16 s_140052c00_37
#define s_141919ac0_32 s_140052c00_37
#define s_141919ae0_16 s_140068c00_35
#define s_141919ae0_32 s_140068c00_35
#define s_141919b00_32 s_140003730_35
#define s_141919b20_32 s_140057c80_38

struct s_141919710_35 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141919710_35) == 76, "");
#define s_141919710_0 class_1461f8040

#define s_141919710_0 class_1461f8040
struct class_1461f8040;

void sub_141919710(struct s_141919710_0 *a1);
int8_t sub_141919a30(void *a1);
void *sub_141919a50(void *a1);
void sub_141919a80(uint64_t a1, int16_t a2, uint32_t a3);
int8_t sub_141919aa0(void *a1);
void sub_141919ac0(void *a1);
void sub_141919ae0(void *a1);
int8_t sub_141919b00(void *a1);
void sub_141919b20(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
