#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c79e00_33 s_14001b020_1
#define s_140c79e00_34 s_1405773a0_32
#define s_140c79f30_0 s_14004cb50_0
#define s_140c79f90_33 s_14004cba0_33
#define s_140c79f90_34 s_14001b020_1
#define s_140c79fe0_32 s_140057c80_38
#define s_140c7a060_33 s_140040480_32
#define s_140c7a0c0_32 s_140082b10_32
#define s_140c7a0c0_33 s_140060340_1
#define s_140c7a1d0_32 s_140001550_32
#define s_140c7a1d0_33 s_140003a10_33
#define s_140c7a1d0_34 s_140003fc0_33
#define s_140c7a1d0_35 s_140003a10_33

struct s_140c79f90_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c79f90_0) == 16, "");
struct s_140c79f90_32 {
    uint8_t _pad_0x0[1096];
    uint64_t f0x448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c79f90_32) == 1104, "");
struct s_140c7a060_32 {
    uint8_t _pad_0x0[5480];
    uint64_t f0x1568_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7a060_32) == 5488, "");
struct s_140c7a0f0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7a0f0_32) == 1096, "");
struct s_140c7a0f0_33 {
    uint8_t _pad_0x0[1304];
    uint64_t f0x518_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7a0f0_33) == 1312, "");
#define s_140c79f30_2 class_146303670
#define s_140c79fe0_0 class_146303670
#define s_140c7a0f0_0 class_146303670
#define s_140c79e00_32 class_146628a10

struct class_146303670;
struct s_14004cb50_0;
#define s_140c79f30_2 class_146303670
struct class_146303670;
struct s_140c79f90_0;
#define s_140c7a0f0_0 class_146303670
struct class_146303670;
#define s_140d2fc30_0 class_146393b60
struct class_146393b60;

extern const uint8_t g_146303670[];
extern const uint8_t g_1463058e0[];

uint64_t sub_140c79e00(void *a1, uint64_t a2, uint32_t a3, struct class_146303670 *a4);
uint64_t sub_140c79f30(struct s_140c79f30_0 *a1, uint64_t a2, struct s_140c79f30_2 *a3);
void sub_140c79f90(struct s_140c79f90_0 *a1, uint64_t a2);
void sub_140c7a040(void *a1, uint16_t a2);
void *sub_140c7a060(uint32_t a1);
uint64_t sub_140c7a0c0(uint32_t a1);
void sub_140c7a0f0(struct s_140c7a0f0_0 *a1, struct s_140d2fc30_0 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
