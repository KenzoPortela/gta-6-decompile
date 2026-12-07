#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b96340_1 s_140014c20_0
#define s_140b96340_32 s_140014c20_0
#define s_140b96340_33 s_1400dd220_37
#define s_140b96340_34 s_1400095a0_32
#define s_140b96340_35 s_1400095a0_32
#define s_140b96340_36 s_1400044d0_16
#define s_140b96340_37 s_14000bb80_34
#define s_140b96340_38 s_1401774e0_33
#define s_140b96340_39 s_1400044d0_16
#define s_140b96340_41 s_1400095a0_32
#define s_140b96340_42 s_1400095a0_32
#define s_1400d0320_1 s_1400016d0_33

struct s_140b96340_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b96340_2) == 37, "");
struct s_140b96340_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b96340_40) == 24, "");

struct s_1400016d0_33;
struct s_140014c20_0;
struct s_140b96340_2;

int32_t sub_140b96340(void *a1, struct s_140b96340_1 *a2, struct s_140b96340_2 *a3, struct s_1400d0320_1 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10);

#ifdef __cplusplus
}
#endif
