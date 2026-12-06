#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fa1440_0 s_1407c6c60_1
#define s_140fa1680_0 s_1407c6c60_1
#define s_140fa1440_2 s_140003fc0_0
#define s_140fa1680_3 s_140003fc0_0
#define s_140fa1680_33 s_1401808c0_33
#define s_140fa1680_35 s_1401808c0_33
#define s_140fa1680_36 s_140036d30_32
#define s_140fa1680_38 s_1401808c0_33
#define s_140fa1680_39 s_1400dd220_36
#define s_140fa1680_40 s_1400095e0_32
#define s_140fa1b30_0 s_1400095e0_32
#define s_140fa1b30_1 s_1400095e0_32
#define s_140fa1b30_2 s_1400095e0_32
#define s_140fa1b30_3 s_1400095e0_32
#define s_140fa1b30_32 s_1400682f0_33
#define s_140fa1b30_34 s_140fa1b30_33

struct s_140fa1680_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa1680_32) == 26, "");
struct s_140fa1680_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa1680_34) == 58, "");
struct s_140fa1680_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[164];
    uint64_t f0xa8_64;
    uint16_t f0xb0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa1680_37) == 178, "");
struct s_140fa1b30_33 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa1b30_33) == 81, "");

struct s_1407c6c60_1;
struct s_140003fc0_0;
struct s_1407c6c60_1;
struct s_140003fc0_0;
struct s_1400095e0_32;
struct s_1400095e0_32;
struct s_1400095e0_32;
struct s_1400095e0_32;

void sub_140fa1350(void *a1, struct s_140fa1440_0 *a2);
int32_t sub_140fa1440(struct s_140fa1440_0 *a1, uint32_t a2, struct s_140fa1440_2 *a3);
void sub_140fa1680(struct s_140fa1680_0 *a1, uint32_t a2, uint8_t a3, struct s_140fa1680_3 *a4);
void sub_140fa1b30(struct s_140fa1b30_0 *a1, struct s_140fa1b30_1 *a2, struct s_140fa1b30_2 *a3, struct s_140fa1b30_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
