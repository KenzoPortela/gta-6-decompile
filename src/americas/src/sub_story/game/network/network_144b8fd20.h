#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b8fd20_38 s_1400016d0_33
#define s_144b8ffb0_34 s_1400016d0_33
#define s_144b90200_34 s_1400016d0_33
#define s_144b903c0_0 s_1400016d0_33
#define s_144b8fd20_0 s_14002cd70_0
#define s_144b8ffb0_0 s_14002cd70_0
#define s_144b90200_0 s_14002cd70_0
#define s_144b903c0_33 s_144234cf0_32
#define s_144b8fd20_32 s_140001550_32
#define s_144b8fd20_33 s_1400095a0_32
#define s_144b8fd20_36 s_14012c1f0_35
#define s_144b8fd20_37 s_140054df0_33
#define s_144b8ffb0_32 s_140001550_32
#define s_144b8ffb0_33 s_140054df0_33
#define s_144b90200_32 s_140001550_32
#define s_144b90200_33 s_140054df0_33
#define s_144b903f0_0 s_1401004e0_35
#define s_144b90420_1 s_1400095e0_32

struct s_144b8fd20_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b8fd20_34) == 16, "");
struct s_144b8fd20_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b8fd20_35) == 40, "");
#define s_144b903c0_32 class_1463e5de0

struct s_14002cd70_0;
struct s_14002cd70_0;
struct s_14002cd70_0;
struct s_1400016d0_33;
struct s_1401004e0_35;
struct s_1400095e0_32;

int32_t sub_144b8fd20(struct s_144b8fd20_0 *a1);
int32_t sub_144b8ffb0(struct s_144b8ffb0_0 *a1);
int32_t sub_144b90200(struct s_144b90200_0 *a1);
int8_t sub_144b903c0(struct s_144b903c0_0 *a1);
int8_t sub_144b903f0(struct s_144b903f0_0 *a1, float a2);
int8_t sub_144b90420(void *a1, struct s_144b90420_1 *a2);

#ifdef __cplusplus
}
#endif
