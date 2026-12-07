#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f96bc0_0 s_1400016d0_33
#define s_140f96bc0_1 s_140f96910_1
#define s_140f96a30_32 s_14001a900_38
#define s_140f96bc0_32 s_140007210_32
#define s_140f96bc0_33 s_140001440_32
#define s_140f96bc0_35 s_140423560_37

struct s_140f96910_1 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[9];
    uint8_t f0x42_8;
    uint8_t f0x43_8;
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t f0x46_8;
    uint8_t f0x47_8;
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
    uint8_t _pad_0x4b[1];
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t f0x4e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f96910_1) == 79, "");
struct s_140f96a30_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f96a30_1) == 56, "");
struct s_140f96bc0_34 {
    uint8_t _pad_0x0[260];
    uint16_t f0x104_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f96bc0_34) == 262, "");

struct class_1462e6510;
struct s_140f96910_1;
struct s_140f96a30_1;
struct s_140f96910_1;

extern const uint8_t g_14674fff0[];

void sub_140f96910(struct class_1462e6510 *a1, struct s_140f96910_1 *a2);
uint64_t sub_140f96a30(void *a1, struct s_140f96a30_1 *a2);
void sub_140f96b40(struct class_1462e6510 *a1, struct s_140f96bc0_1 *a2);
uint64_t sub_140f96b70(void *a1);
uint64_t sub_140f96bc0(struct class_1462e6510 *a1, struct s_140f96bc0_1 *a2);
uint64_t sub_140f96eb0(void *a1);

#ifdef __cplusplus
}
#endif
