#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f41fc0_2 s_14078c060_32
#define s_140f42340_0 s_140003fc0_0
#define s_140f42c80_0 s_140f42340_0
#define s_140f42340_1 s_1400095e0_32
#define s_140f42340_2 s_1400095e0_32
#define s_140f42340_32 s_140026830_32
#define s_140f42c80_3 s_1400095e0_32
#define s_140f42c80_32 s_140026830_32
#define s_140f42c80_33 s_140f42340_33

struct s_140f422b0_0 {
    uint8_t _pad_0x0[328];
    uint8_t f0x148_8;
    uint8_t _pad_0x149[11];
    uint32_t f0x154_32;
    uint64_t f0x158_64;
    uint8_t _pad_0x160[16];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f422b0_0) == 384, "");
struct s_140f42340_33 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[192];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f42340_33) == 284, "");
struct s_140f42690_0 {
    uint8_t _pad_0x0[328];
    uint8_t f0x148_8;
    uint8_t _pad_0x149[7];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint64_t f0x158_64;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f42690_0) == 368, "");
#define s_140f41fc0_0 class_1465457f0

#define s_140f41fc0_0 class_1465457f0
struct class_1465457f0;
struct s_14078c060_32;
struct s_140f422b0_0;
struct s_140003fc0_0;
struct s_1400095e0_32;
struct s_1400095e0_32;
struct s_140f42690_0;
struct s_140003fc0_0;
struct s_1400095e0_32;

void sub_140f41fc0(struct s_140f41fc0_0 *a1, uint32_t a2, struct s_140f41fc0_2 *a3);
void sub_140f422b0(struct s_140f422b0_0 *a1);
uint64_t sub_140f42340(struct s_140f42340_0 *a1, struct s_140f42340_1 *a2, struct s_140f42340_2 *a3);
uint64_t sub_140f42690(struct s_140f42690_0 *a1);
void sub_140f42c80(struct s_140f42c80_0 *a1, int32_t a2, void *a3, struct s_140f42c80_3 *a4);

#ifdef __cplusplus
}
#endif
