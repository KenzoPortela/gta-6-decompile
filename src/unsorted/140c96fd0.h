#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c96fd0_1 s_1400016d0_33
#define s_140c97180_0 s_1400016d0_33
#define s_140c96fd0_0 s_140341340_1
#define s_140c96fd0_32 s_140003340_39
#define s_140c96fd0_35 s_140001440_32
#define s_140c96fd0_36 s_140480eb0_39
#define s_140c97140_16 s_140908680_33
#define s_140c97140_32 s_140908680_33
#define s_140c97180_32 s_140423560_37
#define s_140c97180_33 s_140102500_35

struct s_140c96fd0_33 {
    uint8_t _pad_0x0[1180];
    union { uint32_t f0x49c_32; float f0x49c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c96fd0_33) == 1184, "");
struct s_140c96fd0_34 {
    uint8_t _pad_0x0[5296];
    uint64_t f0x14b0_64;
    uint8_t _pad_0x14b8[40];
    uint32_t f0x14e0_32;
    uint8_t _pad_0x14e4[8];
    uint32_t f0x14ec_32;
    union { uint32_t f0x14f0_32; float f0x14f0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c96fd0_34) == 5364, "");
struct s_140c97180_34 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c97180_34) == 4224, "");
struct s_140c97180_35 {
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[56];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c97180_35) == 448, "");
struct s_140c97180_36 {
    uint8_t _pad_0x0[4168];
    uint64_t f0x1048_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c97180_36) == 4176, "");
#define s_140c97180_37 class_1462e6510

struct s_140341340_1;
struct s_1400016d0_33;
struct s_140908680_33;
struct s_1400016d0_33;

void sub_140c96fd0(struct s_140c96fd0_0 *a1, struct s_140c96fd0_1 *a2);
struct s_140c97140_16 *sub_140c97140(uint32_t a1);
int32_t sub_140c97180(struct s_140c97180_0 *a1);

#ifdef __cplusplus
}
#endif
