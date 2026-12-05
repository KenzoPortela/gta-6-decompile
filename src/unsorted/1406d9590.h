#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406d9590_33 s_14002ca80_1
#define s_1406d9b80_0 s_14002ca80_1
#define s_1406d9590_37 s_14002eb40_35
#define s_1406d9b80_34 s_14002eb40_35
#define s_1406d9590_32 s_1401bd830_32
#define s_1406d9590_35 s_140295220_33
#define s_1406d9590_36 s_14013b300_32
#define s_1406d9590_38 s_1402f9920_41
#define s_1406d9590_40 s_140064f50_34
#define s_1406d9590_41 s_140026960_0
#define s_1406d9b80_32 s_140001550_32
#define s_1406d9b80_35 s_140003a10_33
#define s_1406d9b80_36 s_140003fc0_33
#define s_1406d9b80_37 s_140003a10_33

struct s_1406d9590_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[249];
    uint8_t f0xfd_8;
    uint8_t f0xfe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d9590_2) == 255, "");
struct s_1406d9590_34 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[95];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[164];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d9590_34) == 280, "");
struct s_1406d9590_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d9590_39) == 40, "");
#define s_1406d9590_0 class_1463e5de0
#define s_1406d9590_1 class_146622850
#define s_1406d9b80_33 class_146622850

struct class_146501de0;
struct class_14667b360;
#define s_1406d9590_1 class_146622850
struct class_146622850;
struct s_1406d9590_2;
struct s_14002ca80_1;

extern uint32_t g_1499a6a74;

uint64_t sub_1406d9590(struct class_146501de0 *a1, struct s_1406d9590_1 *a2, struct s_1406d9590_2 *a3);
int8_t sub_1406d9ab0(struct class_146501de0 *a1, void *a2);
uint64_t sub_1406d9b80(struct s_1406d9b80_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
