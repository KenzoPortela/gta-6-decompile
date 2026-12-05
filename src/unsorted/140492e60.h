#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140492e80_32 s_140001550_32
#define s_140492e80_33 s_140003a10_33
#define s_140492e80_35 s_140003a10_33
#define s_140492e80_36 s_140003a10_33
#define s_140492e80_38 s_14023b840_38
#define s_140492e80_39 s_140003a10_33
#define s_140492e80_40 s_140003a10_33
#define s_140492e80_41 s_140003a10_33
#define s_140492e80_42 s_140038110_0
#define s_140492e80_43 s_140003a10_33
#define s_140492e80_44 s_140003a10_33
#define s_140492e80_45 s_140003a10_33
#define s_140492e80_46 s_140003a10_33
#define s_140492e80_47 s_1400095e0_35
#define s_140492e80_48 s_140003a10_33
#define s_140492e80_49 s_140003a10_33
#define s_140492e80_50 s_140003a10_33
#define s_140492e80_51 s_140003a10_33

struct s_140492e80_0 {
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140492e80_0) == 296, "");
struct s_140492e80_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[10];
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[25];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140492e80_1) == 64, "");
struct s_140492e80_34 {
    uint8_t _pad_0x0[4842];
    uint16_t f0x12ea_16;
    uint8_t _pad_0x12ec[132];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[198];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
    uint8_t _pad_0x1441[7];
    uint64_t f0x1448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140492e80_34) == 5200, "");
struct s_140492e80_37 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140492e80_37) == 176, "");

struct s_140492e80_0;
struct s_140492e80_1;

void sub_140492e60(struct s_140492e80_1 *a1, void *a2);
void sub_140492e80(struct s_140492e80_0 *a1, struct s_140492e80_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
