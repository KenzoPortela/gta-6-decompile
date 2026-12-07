#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14320c670_1 s_140095710_0
#define s_14320c670_2 s_1400cb5a0_34
#define s_14320c670_16 s_1400d0610_32
#define s_14320c670_33 s_1400d2070_32
#define s_14320b4f0_0 s_1406f6d80_0
#define s_14320b6e0_0 s_1406f6d80_0
#define s_14320bce0_0 s_1406f6d80_0
#define s_14320c670_0 s_1406f6d80_0
#define s_14320c810_0 s_1406f6d80_0
#define s_14320c930_0 s_1406f6d80_0
#define s_14320b4f0_32 s_1406f6d80_32
#define s_14320b6e0_32 s_1406f6d80_32
#define s_14320c670_32 s_1406f6d80_32
#define s_14320c810_32 s_1406f6d80_32
#define s_14320b4f0_34 s_1400eedf0_33
#define s_14320b6e0_33 s_1400095e0_35
#define s_14320b6e0_34 s_1400095a0_32
#define s_14320b6e0_37 s_140003c30_33
#define s_14320b6e0_38 s_14048b700_65
#define s_14320b6e0_39 s_14000bb80_34
#define s_14320c120_0 s_1400763f0_34
#define s_14320c120_1 s_140005030_32
#define s_14320c240_0 s_140040580_32
#define s_14320c240_1 s_14029b340_32
#define s_14320c240_2 s_140001550_33
#define s_14320c670_34 s_1400dd220_37

struct s_14320b4f0_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14320b4f0_33) == 4592, "");
struct s_14320b6e0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14320b6e0_35) == 16, "");
struct s_14320b6e0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14320b6e0_36) == 40, "");

struct s_1406f6d80_0;
struct s_1406f6d80_0;
struct s_1406f6d80_0;
struct s_1400763f0_34;
struct s_140005030_32;
struct s_140040580_32;
struct s_14029b340_32;
struct s_140001550_33;
struct s_1406f6d80_0;
struct s_140095710_0;
struct s_1400cb5a0_34;
struct s_1406f6d80_0;
struct s_1406f6d80_0;

extern const uint8_t g_1463d72e0[];

void sub_14320b4f0(struct s_14320b4f0_0 *a1, uint128_t a2, void *a3, uint16_t a4, uint64_t a5);
void sub_14320b6e0(struct s_14320b6e0_0 *a1);
void sub_14320bce0(struct s_14320bce0_0 *a1);
void sub_14320c120(struct s_14320c120_0 *a1, struct s_14320c120_1 *a2, uint16_t a3);
void sub_14320c240(struct s_14320c240_0 *a1, struct s_14320c240_1 *a2, struct s_14320c240_2 *a3);
void sub_14320c670(struct s_14320c670_0 *a1, struct s_14320c670_1 *a2, struct s_14320c670_2 *a3, void *a4);
void sub_14320c810(struct s_14320c810_0 *a1);
void sub_14320c930(struct s_14320c930_0 *a1);

#ifdef __cplusplus
}
#endif
