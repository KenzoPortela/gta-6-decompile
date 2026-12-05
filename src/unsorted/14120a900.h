#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14120a9a0_0 s_140006c10_32
#define s_14120a9a0_1 s_1400b87a0_0
#define s_14120a9a0_34 s_14005b6d0_0
#define s_14120a9a0_35 s_1400b87a0_0
#define s_14120a9a0_36 s_1404a9040_32
#define s_14120a9a0_37 s_140003c30_33

struct s_14120a900_0 {
    uint8_t _pad_0x0[785];
    uint8_t f0x311_8;
    uint8_t f0x312_8;
    uint8_t f0x313_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120a900_0) == 788, "");
struct s_14120a9a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120a9a0_32) == 160, "");
struct s_14120a9a0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120a9a0_33) == 160, "");
#define s_14120a900_1 class_146208640

struct s_14120a900_0;
#define s_14120a900_1 class_146208640
struct class_146208640;
struct s_140006c10_32;
struct s_1400b87a0_0;

int32_t sub_14120a900(struct s_14120a900_0 *a1, struct s_14120a900_1 *a2);
int32_t sub_14120a9a0(struct s_14120a9a0_0 *a1, struct s_14120a9a0_1 *a2);

#ifdef __cplusplus
}
#endif
